#include "PluginProcessor.h"

namespace
{
    class MurmurEditor : public juce::AudioProcessorEditor
    {
    public:
        explicit MurmurEditor (juce::AudioProcessor& p) : AudioProcessorEditor (p)
        {
            setResizable (true, true);
            setResizeLimits (400, 300, 1600, 1200);
            setSize (700, 500);
        }

        void paint (juce::Graphics& g) override
        {
            g.fillAll (juce::Colour (0xff0b0d12));
            g.setColour (juce::Colours::white);
            g.setFont (juce::FontOptions (24.0f));
            g.drawText ("Murmur - stage 1 (silent)", getLocalBounds(), juce::Justification::centred);
        }
    };
}

bool MurmurProcessor::isBusesLayoutSupported (const BusesLayout& layouts) const
{
    return layouts.getMainOutputChannelSet() == juce::AudioChannelSet::stereo();
}

void MurmurProcessor::processBlock (juce::AudioBuffer<float>& buffer, juce::MidiBuffer&)
{
    buffer.clear();
}

juce::AudioProcessorEditor* MurmurProcessor::createEditor()  { return new MurmurEditor (*this); }

juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter()     { return new MurmurProcessor(); }
