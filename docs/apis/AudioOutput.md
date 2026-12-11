<!-- Generated automatically, DO NOT EDIT! -->
<a id="AudioOutput_Module"></a>
# AudioOutput Module

**Version: [1.0.0](https://github.com/rdkcentral/entservices-apis/tree/main/apis/AudioOutput/IAudioOutput.h)**

A AudioOutput module for Thunder framework.

### Table of Contents

- [Abbreviation, Acronyms and Terms](#abbreviation-acronyms-and-terms)
- [Description](#Description)
- [Configuration](#Configuration)
- [Interfaces](#Interfaces)
  - [IAudioOutput](#IAudioOutput)
    - [Methods](#IAudioOutput-Methods)
    - [Notifications](#IAudioOutput-Notifications)

<a id="abbreviation-acronyms-and-terms"></a>
# Abbreviation, Acronyms and Terms

[[Refer to this link](overview/aat.md)]

<a id="Description"></a>
# Description

The `AudioOutput` module provides the following interface(s):

- IAudioOutput

> **Note:** The audio configuration methods and notifications listed below (for example `setBassEnhancer`, `setSoundMode`, `audioFormatChanged`) were migrated from the `org.rdk.DisplaySettings` plugin, which is planned for deprecation. Their JSON-RPC contract is unchanged; only the callsign changes to `org.rdk.AudioOutput`.

The module is designed to be loaded and executed within the Thunder framework. For more information about the framework refer to [[Thunder](https://rdkcentral.github.io/Thunder/)].

<a id="Configuration"></a>
# Configuration

The table below lists configuration options of the plugin.

| Name | Type | Description |
| :-------- | :-------- | :-------- |
| callsign | string | Plugin instance name (default: org.rdk.AudioOutput) |
| classname | string | Class name: *AudioOutput* |
| locator | string | Library name: *libWPEFrameworkAudioOutput.so* |
| autostart | boolean | Determines if the plugin shall be started automatically along with the framework |

<a id="Interfaces"></a>
# Interfaces

<a id="IAudioOutput"></a>
## IAudioOutput Interface

<a id="IAudioOutput-Methods"></a>
### Methods

The following methods are provided by the IAudioOutput Interface:

| Method | Description |
| :-------- | :-------- |
| [dolbyAtmosExperience](#dolbyAtmosExperience) | Returns whether Dolby Atmos Experience is currently enabled |
| [enableSurroundDecoder](#enableSurroundDecoder) | Enables or disables Surround Decoder capability |
| [getAssociatedAudioMixing](#getAssociatedAudioMixing) | Returns the Associated Audio Mixing status |
| [getAudioDelay](#getAudioDelay) | Returns the audio delay (in ms) on the selected audio port |
| [getAudioEncoding](#getAudioEncoding) | Returns audio encoding configured for the selected audio port |
| [getAudioFormat](#getAudioFormat) | Returns the currently set audio format |
| [getBassEnhancer](#getBassEnhancer) | Returns the current status of the Bass Enhancer settings |
| [getConnectedAudioPorts](#getConnectedAudioPorts) | Returns connected audio output ports (a subset of the ports supported on the device) |
| [getDialogEnhancement](#getDialogEnhancement) | Returns the current Dialog Enhancer level (port HDMI0) |
| [getDolbyVolumeMode](#getDolbyVolumeMode) | Returns whether Dolby Volume mode is enabled or disabled (audio output port HDMI0) |
| [getDRCMode](#getDRCMode) | Returns the current Dynamic Range Control mode |
| [getEnableAudioPort](#getEnableAudioPort) |  Returns the current status of the specified input audio port |
| [getFaderControl](#getFaderControl) | Returns the mixerbalance betweeen main and associated audio |
| [getGain](#getGain) | Returns the current gain value |
| [getGraphicEqualizerMode](#getGraphicEqualizerMode) | Returns the current Graphic Equalizer Mode setting (port HDMI0) |
| [getIntelligentEqualizerMode](#getIntelligentEqualizerMode) | Returns the current Intelligent Equalizer Mode setting (port HDMI0) |
| [getMISteering](#getMISteering) | Returns the current status of Media Intelligence Steering settings |
| [getMS12AudioCompression](#getMS12AudioCompression) | Returns the current audio compression settings |
| [getMS12AudioProfile](#getMS12AudioProfile) | Returns the current MS12 audio profile settings |
| [getMuted](#getMuted) | Returns the current mute status for the given audio port |
| [getPrimaryLanguage](#getPrimaryLanguage) | Returns the Primary language |
| [getSecondaryLanguage](#getSecondaryLanguage) | Returns the Secondary language |
| [getSettopAudioCapabilities](#getSettopAudioCapabilities) | Returns the set-top audio capabilities for the specified audio port |
| [getSettopMS12Capabilities](#getSettopMS12Capabilities) | Returns the set-top MS12 audio capabilities for the specified audio port |
| [getSinkAtmosCapability](#getSinkAtmosCapability) | Returns the ATMOS capability of the sink (HDMI0) |
| [getSoundMode](#getSoundMode) | Returns the sound mode for the incoming video display |
| [getSupportedAudioPorts](#getSupportedAudioPorts) | Returns all audio ports supported on the device (all ports that are physically present) |
| [getSupportedMS12AudioProfiles](#getSupportedMS12AudioProfiles) | Returns list of platform supported MS12 audio profiles for the specified audio port |
| [getSurroundVirtualizer](#getSurroundVirtualizer) | (Version 2) Returns the current surround virtualizer boost settings |
| [getVolumeLevel](#getVolumeLevel) | Gets the volumelevel for given audioport |
| [getVolumeLeveller](#getVolumeLeveller) | (Version 2) Returns the current Volume Leveller setting |
| [isSurroundDecoderEnabled](#isSurroundDecoderEnabled) | Returns the current status of Surround Decoder |
| [resetBassEnhancer](#resetBassEnhancer) | Resets the dialog enhancer level to its default bassboost value |
| [resetDialogEnhancement](#resetDialogEnhancement) | Resets the dialog enhancer level to its default enhancer level |
| [resetSurroundVirtualizer](#resetSurroundVirtualizer) | Resets the surround virtualizer to its default boost value |
| [resetVolumeLeveller](#resetVolumeLeveller) | Resets the Volume Leveller level to default volume value |
| [setAssociatedAudioMixing](#setAssociatedAudioMixing) | Sets the Associated Audio Mixing Enable/Disable |
| [setAudioAtmosOutputMode](#setAudioAtmosOutputMode) | Sets ATMOS audio output mode (on HDMI0) |
| [setAudioDelay](#setAudioDelay) | Sets the audio delay (in ms) on the selected audio port |
| [setAudioDucking](#setAudioDucking) | Sets audio ducking on the selected audio port |
| [setBassEnhancer](#setBassEnhancer) | Sets the Bass Enhancer |
| [setDialogEnhancement](#setDialogEnhancement) | Sets the Dialog Enhancer level |
| [setDolbyVolumeMode](#setDolbyVolumeMode) | Enables or disables Dolby Volume mode on audio track (audio output port HDMI0) |
| [setDRCMode](#setDRCMode) | Sets the Dynamic Range Control (DRC) setting |
| [setEnableAudioPort](#setEnableAudioPort) | Enable or disable the specified audio port based on the input audio port name |
| [setFaderControl](#setFaderControl) | Sets the set the mixerbalance betweeen main and associated audio |
| [setGain](#setGain) | Adjusts the gain on a specific port |
| [setGraphicEqualizerMode](#setGraphicEqualizerMode) | Sets the Graphic Equalizer Mode |
| [setIntelligentEqualizerMode](#setIntelligentEqualizerMode) | Sets the Intelligent Equalizer Mode (port HDMI0) |
| [setMISteering](#setMISteering) | Enables or Disables Media Intelligent Steering |
| [setMS12AudioCompression](#setMS12AudioCompression) | Sets the audio dynamic range compression level (port HDMI0) |
| [setMS12AudioProfile](#setMS12AudioProfile) | Sets the selected MS12 audio profile |
| [setMS12ProfileSettingsOverride](#setMS12ProfileSettingsOverride) | Overrides individual MS12 audio settings in order to optimize the customer experience (for example, enabling dialog enhancement in sports mode) |
| [setMuted](#setMuted) | Mutes/Unmutes the volume for given audioport |
| [setPrimaryLanguage](#setPrimaryLanguage) | Sets the Primary language |
| [setSecondaryLanguage](#setSecondaryLanguage) | Sets the secondary language |
| [setSoundMode](#setSoundMode) | Sets the current sound mode for the corresponding video display |
| [setSurroundVirtualizer](#setSurroundVirtualizer) | (Version 2) Sets the Surround Virtualizer boost |
| [setVolumeLevel](#setVolumeLevel) | Sets the volumelevel for given audioport |
| [setVolumeLeveller](#setVolumeLeveller) | (Version 2) Sets the Volume Leveller level |

<a id="dolbyAtmosExperience"></a>
## *dolbyAtmosExperience*

Combines AtmosMetadata capability (must be ATMOS_METADATA) and current sound mode (must be PASSTHRU, DOLBYDIGITALPLUS, or SOUNDMODE_AUTO) to determine the Dolby Atmos Experience state.

### Events Triggered
None
### Parameters
This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.enabled | bool | true if Dolby Atmos Experience is enabled, false otherwise |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 0,
    "method": "org.rdk.AudioOutput.dolbyAtmosExperience"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 0, "method": "org.rdk.AudioOutput.dolbyAtmosExperience"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 0,
    "result": {
        "enabled": true
    }
}
```

<a id="enableSurroundDecoder"></a>
## *enableSurroundDecoder*

Enables or disables Surround Decoder capability. The Surround Decoder is an upmixer that takes stereo music content, or surround-encoded two-channel movie content, and creates a high-quality multichannel upmix. If the Surround Decoder is enabled, two-channel signals and 5.1-channel signals are upmixed to 5.1.2.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.surroundDecoderEnable | boolean | Whether Surround Decoder is is enabled (`true`) or disabled (`false`) |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 1,
    "method": "org.rdk.AudioOutput.enableSurroundDecoder",
    "params": {
        "audioPort": "SPEAKER0",
        "surroundDecoderEnable": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 1, "method": "org.rdk.AudioOutput.enableSurroundDecoder", "params": {"audioPort": "SPEAKER0", "surroundDecoderEnable": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 1,
    "result": {
        "success": true
    }
}
```

<a id="getAssociatedAudioMixing"></a>
## *getAssociatedAudioMixing*

Returns the Associated Audio Mixing status.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.mixing | boolean | `true` if Associated Audio Mixing enabled for the specified audio port, otherwise `false` |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 2,
    "method": "org.rdk.AudioOutput.getAssociatedAudioMixing",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 2, "method": "org.rdk.AudioOutput.getAssociatedAudioMixing", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 2,
    "result": {
        "mixing": true,
        "success": true
    }
}
```

<a id="getAudioDelay"></a>
## *getAudioDelay*

Returns the audio delay (in ms) on the selected audio port. If the `audioPort` argument is not specified, it will browse all ports (checking HDMI0 first). If there is no display connected, then it defaults to `HDMI0`.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.audioPort | string | Audio port name |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.audioDelay | string | Delay (in ms) on the selected audio port |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 3,
    "method": "org.rdk.AudioOutput.getAudioDelay",
    "params": {
        "audioPort": "HDMI0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 3, "method": "org.rdk.AudioOutput.getAudioDelay", "params": {"audioPort": "HDMI0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 3,
    "result": {
        "audioDelay": "0",
        "success": true
    }
}
```

<a id="getAudioEncoding"></a>
## *getAudioEncoding*

Returns audio encoding configured for the selected audio port.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.audioPort | string | Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| result.encoding | string | Current encoding configured on the selected audio port. (must be one of the following: *NONE*, *DISPLAY*, *PCM*, *AC3*) |
| result.encodingId | integer | Numeric ID of the current encoding |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 4,
    "method": "org.rdk.AudioOutput.getAudioEncoding",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 4, "method": "org.rdk.AudioOutput.getAudioEncoding", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 4,
    "result": {
        "audioPort": "SPEAKER0",
        "encoding": "AC3",
        "encodingId": 3,
        "success": true
    }
}
```

<a id="getAudioFormat"></a>
## *getAudioFormat*

Returns the currently set audio format.

### Events Triggered
None
### Parameters

This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.supportedAudioFormat | array | A list of supported audio formats |
| result.supportedAudioFormat[#] | string |  |
| result.currentAudioFormat | string | The currently set audio format |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 5,
    "method": "org.rdk.AudioOutput.getAudioFormat"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 5, "method": "org.rdk.AudioOutput.getAudioFormat"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 5,
    "result": {
        "supportedAudioFormat": [
            "`NONE`, `PCM`, `DOLBY AC3`, `DOLBY EAC3`, `DOLBY AC4`, `DOLBY MAT', 'DOLBY TRUEHD', 'DOLBY EAC3 ATMOS', 'DOLBY TRUEHD ATMOS', 'DOLBY MAT ATMOS', 'DOLBY AC4 ATMOS'"
        ],
        "currentAudioFormat": "PCM",
        "success": true
    }
}
```

<a id="getBassEnhancer"></a>
## *getBassEnhancer*

Returns the current status of the Bass Enhancer settings.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result?.enable | boolean | <sup>*(optional)*</sup> `true` if Bass Enhancer is enabled, otherwise `false` |
| result?.bassBoost | integer | <sup>*(optional)*</sup> Value between 0 and 100, where 0 means no bass boost (disabled) and 100 means max bass boost |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 6,
    "method": "org.rdk.AudioOutput.getBassEnhancer",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 6, "method": "org.rdk.AudioOutput.getBassEnhancer", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 6,
    "result": {
        "enable": true,
        "bassBoost": 50,
        "success": true
    }
}
```

<a id="getConnectedAudioPorts"></a>
## *getConnectedAudioPorts*

Returns connected audio output ports (a subset of the ports supported on the device). For SPDIF supported platforms, SPDIF port is always considered connected. HDMI port may or may not be connected.

### Events Triggered
None
### Parameters

This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.connectedAudioPorts | array | A string [] of connected audio port names |
| result.connectedAudioPorts[#] | string |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 7,
    "method": "org.rdk.AudioOutput.getConnectedAudioPorts"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 7, "method": "org.rdk.AudioOutput.getConnectedAudioPorts"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 7,
    "result": {
        "connectedAudioPorts": [
            "HDMI0"
        ],
        "success": true
    }
}
```

<a id="getDialogEnhancement"></a>
## *getDialogEnhancement*

Returns the current Dialog Enhancer level (port HDMI0).

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.enable | boolean | `true` if Dialog Enhancer Mode is enabled, otherwise `false` |
| result.enhancerlevel | integer | Value between 0 and 16, where 0 means no enhancement and 16 means maximum enhancement |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 8,
    "method": "org.rdk.AudioOutput.getDialogEnhancement",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 8, "method": "org.rdk.AudioOutput.getDialogEnhancement", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 8,
    "result": {
        "enable": false,
        "enhancerlevel": 0,
        "success": true
    }
}
```

<a id="getDolbyVolumeMode"></a>
## *getDolbyVolumeMode*

Returns whether Dolby Volume mode is enabled or disabled (audio output port HDMI0).

### Events Triggered
None
### Parameters

This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result?.dolbyVolumeMode | boolean | <sup>*(optional)*</sup> Whether Dolby Volume mode is enabled (`true`) or disabled (`false`) |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 9,
    "method": "org.rdk.AudioOutput.getDolbyVolumeMode"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 9, "method": "org.rdk.AudioOutput.getDolbyVolumeMode"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 9,
    "result": {
        "dolbyVolumeMode": true,
        "success": true
    }
}
```

<a id="getDRCMode"></a>
## *getDRCMode*

Returns the current Dynamic Range Control mode.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result?.DRCMode | string | <sup>*(optional)*</sup> The DRC Mode value: either `line` or `RF` |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 10,
    "method": "org.rdk.AudioOutput.getDRCMode",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 10, "method": "org.rdk.AudioOutput.getDRCMode", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 10,
    "result": {
        "DRCMode": "line",
        "success": true
    }
}
```

<a id="getEnableAudioPort"></a>
## *getEnableAudioPort*

 Returns the current status of the specified input audio port.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.enable | boolean | `true` if the audio port is enabled, otherwise `false` |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 11,
    "method": "org.rdk.AudioOutput.getEnableAudioPort",
    "params": {
        "audioPort": "HDMI0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 11, "method": "org.rdk.AudioOutput.getEnableAudioPort", "params": {"audioPort": "HDMI0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 11,
    "result": {
        "enable": true,
        "success": true
    }
}
```

<a id="getFaderControl"></a>
## *getFaderControl*

Returns the mixerbalance betweeen main and associated audio.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.mixerBalance | integer | Value between -32 to +32, where -32 means mute associated and +32 means mute main |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 12,
    "method": "org.rdk.AudioOutput.getFaderControl",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 12, "method": "org.rdk.AudioOutput.getFaderControl", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 12,
    "result": {
        "mixerBalance": 31,
        "success": true
    }
}
```

<a id="getGain"></a>
## *getGain*

Returns the current gain value.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.gain | number | Value between -2080 and 480, where -2080 means negative gain and 480 means maximum gain |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 13,
    "method": "org.rdk.AudioOutput.getGain",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 13, "method": "org.rdk.AudioOutput.getGain", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 13,
    "result": {
        "gain": 10.0,
        "success": true
    }
}
```

<a id="getGraphicEqualizerMode"></a>
## *getGraphicEqualizerMode*

Returns the current Graphic Equalizer Mode setting (port HDMI0).

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.enable | boolean | `true` if Graphic Equalizer Mode is enabled, otherwise `false` |
| result.mode | integer | Graphic Equalizer mode (`0` = mode not set or in case of error, `1` = open, `2` = rich, `3` = focused) |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 14,
    "method": "org.rdk.AudioOutput.getGraphicEqualizerMode",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 14, "method": "org.rdk.AudioOutput.getGraphicEqualizerMode", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 14,
    "result": {
        "enable": true,
        "mode": 2,
        "success": true
    }
}
```

<a id="getIntelligentEqualizerMode"></a>
## *getIntelligentEqualizerMode*

Returns the current Intelligent Equalizer Mode setting (port HDMI0).

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.enable | boolean | `true` if Intelligent Equalizer Mode is enabled, otherwise `false` |
| result.mode | integer | Intelligent Equalizer mode (`0` = off, `1` = open, `2` = rich, `3` = focused) |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 15,
    "method": "org.rdk.AudioOutput.getIntelligentEqualizerMode",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 15, "method": "org.rdk.AudioOutput.getIntelligentEqualizerMode", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 15,
    "result": {
        "enable": true,
        "mode": 2,
        "success": true
    }
}
```

<a id="getMISteering"></a>
## *getMISteering*

Returns the current status of Media Intelligence Steering settings.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result?.MISteeringEnable | boolean | <sup>*(optional)*</sup> Whether Media Intelligence Steering is enabled (`true`) or disabled (`false`) |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 16,
    "method": "org.rdk.AudioOutput.getMISteering",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 16, "method": "org.rdk.AudioOutput.getMISteering", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 16,
    "result": {
        "MISteeringEnable": true,
        "success": true
    }
}
```

<a id="getMS12AudioCompression"></a>
## *getMS12AudioCompression*

Returns the current audio compression settings.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.enable | boolean | `true` if audio compression is enabled, otherwise `false` |
| result.compressionLevel | integer | Value between 0 and 10, where 0 means no compression and 10 means maximum compression |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 17,
    "method": "org.rdk.AudioOutput.getMS12AudioCompression",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 17, "method": "org.rdk.AudioOutput.getMS12AudioCompression", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 17,
    "result": {
        "enable": true,
        "compressionLevel": 5,
        "success": true
    }
}
```

<a id="getMS12AudioProfile"></a>
## *getMS12AudioProfile*

Returns the current MS12 audio profile settings.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.ms12AudioProfile | string | An MS12 audio profile name from `getSupportedMS12AudioProfile` |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 18,
    "method": "org.rdk.AudioOutput.getMS12AudioProfile",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 18, "method": "org.rdk.AudioOutput.getMS12AudioProfile", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 18,
    "result": {
        "ms12AudioProfile": "Game",
        "success": true
    }
}
```

<a id="getMuted"></a>
## *getMuted*

Returns the current mute status for the given audio port

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.audioPort | string | Any available audio port |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.affectedAudioPort | string | The current port the muted status is fetched for |
| result.muted | bool | true if the selected audiport is muted, false otherwise |
| result.success | bool | if the request succeeds returns true |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 19,
    "method": "org.rdk.AudioOutput.getMuted",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 19, "method": "org.rdk.AudioOutput.getMuted", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 19,
    "result": {
        "affectedAudioPort": "SPEAKER0",
        "muted": true,
        "success": true
    }
}
```

<a id="getPrimaryLanguage"></a>
## *getPrimaryLanguage*

Returns the Primary language.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.lang | string | 3 letter lang code should be used as per ISO 639 |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 20,
    "method": "org.rdk.AudioOutput.getPrimaryLanguage",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 20, "method": "org.rdk.AudioOutput.getPrimaryLanguage", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 20,
    "result": {
        "lang": "eng",
        "success": true
    }
}
```

<a id="getSecondaryLanguage"></a>
## *getSecondaryLanguage*

Returns the Secondary language.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.lang | string | 3 letter lang code should be used as per ISO 639 |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 21,
    "method": "org.rdk.AudioOutput.getSecondaryLanguage",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 21, "method": "org.rdk.AudioOutput.getSecondaryLanguage", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 21,
    "result": {
        "lang": "eng",
        "success": true
    }
}
```

<a id="getSettopAudioCapabilities"></a>
## *getSettopAudioCapabilities*

Returns the set-top audio capabilities for the specified audio port.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result?.AudioCapabilities | array | <sup>*(optional)*</sup> An array of audio capabilities supported by STB |
| result?.AudioCapabilities[#] | string | <sup>*(optional)*</sup> Audio capability name (None in case of no audio capability support)  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 22,
    "method": "org.rdk.AudioOutput.getSettopAudioCapabilities",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 22, "method": "org.rdk.AudioOutput.getSettopAudioCapabilities", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 22,
    "result": {
        "AudioCapabilities": [
            "None"
        ],
        "success": true
    }
}
```

<a id="getSettopMS12Capabilities"></a>
## *getSettopMS12Capabilities*

Returns the set-top MS12 audio capabilities for the specified audio port.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.ms12Capabilities | array | A string [] of MS12 audio capabilities |
| result.ms12Capabilities[#] | string |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 23,
    "method": "org.rdk.AudioOutput.getSettopMS12Capabilities",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 23, "method": "org.rdk.AudioOutput.getSettopMS12Capabilities", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 23,
    "result": {
        "ms12Capabilities": [
            "Dolby Volume"
        ],
        "success": true
    }
}
```

<a id="getSinkAtmosCapability"></a>
## *getSinkAtmosCapability*

Returns the ATMOS capability of the sink (HDMI0).

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result?.atmos_capability | integer | <sup>*(optional)*</sup> ATMOS Capability (`0` = off, `1` = open, `2` = rich, `3` = focused) |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 24,
    "method": "org.rdk.AudioOutput.getSinkAtmosCapability",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 24, "method": "org.rdk.AudioOutput.getSinkAtmosCapability", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 24,
    "result": {
        "atmos_capability": 2,
        "success": true
    }
}
```

<a id="getSoundMode"></a>
## *getSoundMode*

Returns the sound mode for the incoming video display. If the argument is `Null` or empty (although not recommended), this returns the output mode of all connected ports, whichever is connected, while giving priority to the HDMI port. If the video display is not connected, then it returns `Stereo` as a safe default.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.soundMode | string | Sound mode. Possible values: `AUTO (Dolby Digital Plus)`, `AUTO (Dolby Digital 5.1)`, `AUTO (Stereo)`, `MONO`, `STEREO`, `SURROUND`, PASSTHRU |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 25,
    "method": "org.rdk.AudioOutput.getSoundMode",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 25, "method": "org.rdk.AudioOutput.getSoundMode", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 25,
    "result": {
        "soundMode": "STEREO",
        "success": true
    }
}
```

<a id="getSupportedAudioPorts"></a>
## *getSupportedAudioPorts*

Returns all audio ports supported on the device (all ports that are physically present).

### Events Triggered
None
### Parameters

This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.supportedAudioPorts | array | A string [] of supported audio ports |
| result.supportedAudioPorts[#] | string |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 26,
    "method": "org.rdk.AudioOutput.getSupportedAudioPorts"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 26, "method": "org.rdk.AudioOutput.getSupportedAudioPorts"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 26,
    "result": {
        "supportedAudioPorts": [
            "HDMI0"
        ],
        "success": true
    }
}
```

<a id="getSupportedMS12AudioProfiles"></a>
## *getSupportedMS12AudioProfiles*

Returns list of platform supported MS12 audio profiles for the specified audio port.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.supportedMS12AudioProfiles | array | A string [] of MS12 audio profiles |
| result.supportedMS12AudioProfiles[#] | string |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 27,
    "method": "org.rdk.AudioOutput.getSupportedMS12AudioProfiles",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 27, "method": "org.rdk.AudioOutput.getSupportedMS12AudioProfiles", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 27,
    "result": {
        "supportedMS12AudioProfiles": [
            "Movie"
        ],
        "success": true
    }
}
```

<a id="getSurroundVirtualizer"></a>
## *getSurroundVirtualizer*

(Version 2) Returns the current surround virtualizer boost settings.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.mode | integer | Enables or disables volume leveling (`0` = off, `1` = on, `2` = auto) |
| result.boost | integer | Value between 0 and 96, where 0 means no boost and 96 means maximum boost |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 28,
    "method": "org.rdk.AudioOutput.getSurroundVirtualizer",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 28, "method": "org.rdk.AudioOutput.getSurroundVirtualizer", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 28,
    "result": {
        "mode": 1,
        "boost": 90,
        "success": true
    }
}
```

<a id="getVolumeLevel"></a>
## *getVolumeLevel*

Gets the volumelevel for given audioport

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.audioPort | string | Any available audio port |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.affectedAudioPort | string | The current port the volume level is fetched for |
| result.volumeLevel | int | current volume level of the audioport |
| result.success | bool | if the request succeeds returns true |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 29,
    "method": "org.rdk.AudioOutput.getVolumeLevel",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 29, "method": "org.rdk.AudioOutput.getVolumeLevel", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 29,
    "result": {
        "affectedAudioPort": "SPEAKER0",
        "volumeLevel": 50,
        "success": true
    }
}
```

<a id="getVolumeLeveller"></a>
## *getVolumeLeveller*

(Version 2) Returns the current Volume Leveller setting.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.mode | integer | Enables or disables volume leveling (`0` = off, `1` = on, `2` = auto) |
| result.level | integer | Value between 0 and 10, where 0 means no level and 10 means maximum level |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 30,
    "method": "org.rdk.AudioOutput.getVolumeLeveller",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 30, "method": "org.rdk.AudioOutput.getVolumeLeveller", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 30,
    "result": {
        "mode": 1,
        "level": 9,
        "success": true
    }
}
```

<a id="isSurroundDecoderEnabled"></a>
## *isSurroundDecoderEnabled*

Returns the current status of Surround Decoder.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result?.surroundDecoderEnable | boolean | <sup>*(optional)*</sup> Whether Surround Decoder is is enabled (`true`) or disabled (`false`) |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 31,
    "method": "org.rdk.AudioOutput.isSurroundDecoderEnabled",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 31, "method": "org.rdk.AudioOutput.isSurroundDecoderEnabled", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 31,
    "result": {
        "surroundDecoderEnable": true,
        "success": true
    }
}
```

<a id="resetBassEnhancer"></a>
## *resetBassEnhancer*

Resets the dialog enhancer level to its default bassboost value.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 32,
    "method": "org.rdk.AudioOutput.resetBassEnhancer",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 32, "method": "org.rdk.AudioOutput.resetBassEnhancer", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 32,
    "result": {
        "success": true
    }
}
```

<a id="resetDialogEnhancement"></a>
## *resetDialogEnhancement*

Resets the dialog enhancer level to its default enhancer level.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 33,
    "method": "org.rdk.AudioOutput.resetDialogEnhancement",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 33, "method": "org.rdk.AudioOutput.resetDialogEnhancement", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 33,
    "result": {
        "success": true
    }
}
```

<a id="resetSurroundVirtualizer"></a>
## *resetSurroundVirtualizer*

Resets the surround virtualizer to its default boost value.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 34,
    "method": "org.rdk.AudioOutput.resetSurroundVirtualizer",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 34, "method": "org.rdk.AudioOutput.resetSurroundVirtualizer", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 34,
    "result": {
        "success": true
    }
}
```

<a id="resetVolumeLeveller"></a>
## *resetVolumeLeveller*

Resets the Volume Leveller level to default volume value.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 35,
    "method": "org.rdk.AudioOutput.resetVolumeLeveller",
    "params": {
        "audioPort": "SPEAKER0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 35, "method": "org.rdk.AudioOutput.resetVolumeLeveller", "params": {"audioPort": "SPEAKER0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 35,
    "result": {
        "success": true
    }
}
```

<a id="setAssociatedAudioMixing"></a>
## *setAssociatedAudioMixing*

Sets the Associated Audio Mixing Enable/Disable.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.mixing | boolean | `true` enables the Associated Audio Mixing for specified audio port. `false` to disables |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 36,
    "method": "org.rdk.AudioOutput.setAssociatedAudioMixing",
    "params": {
        "audioPort": "SPEAKER0",
        "mixing": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 36, "method": "org.rdk.AudioOutput.setAssociatedAudioMixing", "params": {"audioPort": "SPEAKER0", "mixing": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 36,
    "result": {
        "success": true
    }
}
```

<a id="setAudioAtmosOutputMode"></a>
## *setAudioAtmosOutputMode*

Sets ATMOS audio output mode (on HDMI0).

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.enable | boolean | enable or disable ATMOS audio output mode |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 37,
    "method": "org.rdk.AudioOutput.setAudioAtmosOutputMode",
    "params": {
        "enable": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 37, "method": "org.rdk.AudioOutput.setAudioAtmosOutputMode", "params": {"enable": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 37,
    "result": {
        "success": true
    }
}
```

<a id="setAudioDelay"></a>
## *setAudioDelay*

Sets the audio delay (in ms) on the selected audio port. If the `audioPort` argument is not specified, it will browse all ports (checking HDMI0 first). If there is no display connected, then it defaults to `HDMI0`.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.audioPort | string | Audio port name |
| params.audioDelay | string | Delay (in ms) on the selected audio port |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 38,
    "method": "org.rdk.AudioOutput.setAudioDelay",
    "params": {
        "audioPort": "HDMI0",
        "audioDelay": "0"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 38, "method": "org.rdk.AudioOutput.setAudioDelay", "params": {"audioPort": "HDMI0", "audioDelay": "0"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 38,
    "result": {
        "success": true
    }
}
```

<a id="setAudioDucking"></a>
## *setAudioDucking*

Sets audio ducking on the selected audio port.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.mode | string | Ducking operation mode. (must be one of the following: *mute*, *attenuate*, *raw*) |
| params?.mute | boolean | <sup>*(optional)*</sup> Used with mode=mute. true starts mute ducking, false stops it |
| params?.enable | boolean | <sup>*(optional)*</sup> Used with mode=attenuate. true starts ducking, false stops ducking |
| params?.relative | boolean | <sup>*(optional)*</sup> Used with mode=attenuate. true applies relative ducking, false applies absolute ducking |
| params?.volume | number | <sup>*(optional)*</sup> Used with mode=attenuate. Ducking level ratio from 0.0 to 1.0 |
| params?.action | string | <sup>*(optional)*</sup> Used with mode=raw. start begins ducking and stop ends ducking. (must be one of the following: *start*, *stop*) |
| params?.duckingType | string | <sup>*(optional)*</sup> Used with mode=raw. Ducking type. (must be one of the following: *absolute*, *relative*) |
| params?.level | integer | <sup>*(optional)*</sup> Used with mode=raw. Ducking level percentage from 0 to 100 |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 39,
    "method": "org.rdk.AudioOutput.setAudioDucking",
    "params": {
        "audioPort": "SPEAKER0",
        "mode": "mute",
        "mute": true,
        "enable": true,
        "relative": false,
        "volume": 0.5,
        "action": "start",
        "duckingType": "absolute",
        "level": 25
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 39, "method": "org.rdk.AudioOutput.setAudioDucking", "params": {"audioPort": "SPEAKER0", "mode": "mute", "mute": true, "enable": true, "relative": false, "volume": 0.5, "action": "start", "duckingType": "absolute", "level": 25}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 39,
    "result": {
        "success": true
    }
}
```

<a id="setBassEnhancer"></a>
## *setBassEnhancer*

Sets the Bass Enhancer. Bass Enhancer provides the consumer a single control to apply a fixed bass boost to correct for a lack of bass reproduction in the playback system.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.bassBoost | integer | Value between 0 and 100, where 0 means no bass boost (disabled) and 100 means max bass boost |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 40,
    "method": "org.rdk.AudioOutput.setBassEnhancer",
    "params": {
        "audioPort": "SPEAKER0",
        "bassBoost": 50
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 40, "method": "org.rdk.AudioOutput.setBassEnhancer", "params": {"audioPort": "SPEAKER0", "bassBoost": 50}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 40,
    "result": {
        "success": true
    }
}
```

<a id="setDialogEnhancement"></a>
## *setDialogEnhancement*

Sets the Dialog Enhancer level.A dialog enhancer boosts the speech audio separately from other background content, without increasing the loudness.The method fails if no value is set.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.enhancerlevel | integer | Value between 0 and 16, where 0 means no enhancement and 16 means maximum enhancement |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 41,
    "method": "org.rdk.AudioOutput.setDialogEnhancement",
    "params": {
        "audioPort": "SPEAKER0",
        "enhancerlevel": 0
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 41, "method": "org.rdk.AudioOutput.setDialogEnhancement", "params": {"audioPort": "SPEAKER0", "enhancerlevel": 0}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 41,
    "result": {
        "success": true
    }
}
```

<a id="setDolbyVolumeMode"></a>
## *setDolbyVolumeMode*

Enables or disables Dolby Volume mode on audio track (audio output port HDMI0).

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.dolbyVolumeMode | boolean | Whether Dolby Volume mode is enabled (`true`) or disabled (`false`) |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 42,
    "method": "org.rdk.AudioOutput.setDolbyVolumeMode",
    "params": {
        "dolbyVolumeMode": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 42, "method": "org.rdk.AudioOutput.setDolbyVolumeMode", "params": {"dolbyVolumeMode": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 42,
    "result": {
        "success": true
    }
}
```

<a id="setDRCMode"></a>
## *setDRCMode*

Sets the Dynamic Range Control (DRC) setting. DRC is a compression control applied to audio to limit the dynamic range to suit a specific listening situation. For default settings, RF mode is preferred for two-channel outputs (television speaker or headphone) and Line mode for multichannel outputs.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.DRCMode | integer | Value of 0 or 1, where 0 is Line mode and 1 is RF mode |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 43,
    "method": "org.rdk.AudioOutput.setDRCMode",
    "params": {
        "audioPort": "SPEAKER0",
        "DRCMode": 1
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 43, "method": "org.rdk.AudioOutput.setDRCMode", "params": {"audioPort": "SPEAKER0", "DRCMode": 1}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 43,
    "result": {
        "success": true
    }
}
```

<a id="setEnableAudioPort"></a>
## *setEnableAudioPort*

Enable or disable the specified audio port based on the input audio port name. This feature provides the consumer with a single user control to enable or disable the specified audio port.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.audioPort | string | Audio port name |
| params.enable | boolean | `true` enables the specified audio port. `false` disables the specified audio port |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 44,
    "method": "org.rdk.AudioOutput.setEnableAudioPort",
    "params": {
        "audioPort": "HDMI0",
        "enable": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 44, "method": "org.rdk.AudioOutput.setEnableAudioPort", "params": {"audioPort": "HDMI0", "enable": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 44,
    "result": {
        "success": true
    }
}
```

<a id="setFaderControl"></a>
## *setFaderControl*

Sets the set the mixerbalance betweeen main and associated audio.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.mixerBalance | integer | Value between -32 to +32, where -32 means mute associated and +32 means mute main |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 45,
    "method": "org.rdk.AudioOutput.setFaderControl",
    "params": {
        "audioPort": "SPEAKER0",
        "mixerBalance": 31
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 45, "method": "org.rdk.AudioOutput.setFaderControl", "params": {"audioPort": "SPEAKER0", "mixerBalance": 31}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 45,
    "result": {
        "success": true
    }
}
```

<a id="setGain"></a>
## *setGain*

Adjusts the gain on a specific port.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.gain | number | Value between -2080 and 480, where -2080 means negative gain and 480 means maximum gain |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 46,
    "method": "org.rdk.AudioOutput.setGain",
    "params": {
        "audioPort": "SPEAKER0",
        "gain": 10.0
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 46, "method": "org.rdk.AudioOutput.setGain", "params": {"audioPort": "SPEAKER0", "gain": 10.0}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 46,
    "result": {
        "success": true
    }
}
```

<a id="setGraphicEqualizerMode"></a>
## *setGraphicEqualizerMode*

Sets the Graphic Equalizer Mode. The Graphic Equalizer is a multi-band equalizer that allows the end user to customize the sonic qualities of the system.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.graphicEqualizerMode | integer | Graphic Equalizer mode (`0` = off, `1` = open, `2` = rich, `3` = focused) |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 47,
    "method": "org.rdk.AudioOutput.setGraphicEqualizerMode",
    "params": {
        "audioPort": "SPEAKER0",
        "graphicEqualizerMode": 2
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 47, "method": "org.rdk.AudioOutput.setGraphicEqualizerMode", "params": {"audioPort": "SPEAKER0", "graphicEqualizerMode": 2}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 47,
    "result": {
        "success": true
    }
}
```

<a id="setIntelligentEqualizerMode"></a>
## *setIntelligentEqualizerMode*

Sets the Intelligent Equalizer Mode (port HDMI0). An Intelligent Equalizer continuously monitors the audio spectrum and adjusts its equalization filter to transform the original audio tone into desired tone.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.intelligentEqualizerMode | integer | Intelligent Equalizer mode (`0` = unset, `1` = open, `2` = rich, `3` = focused) |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 48,
    "method": "org.rdk.AudioOutput.setIntelligentEqualizerMode",
    "params": {
        "audioPort": "SPEAKER0",
        "intelligentEqualizerMode": 2
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 48, "method": "org.rdk.AudioOutput.setIntelligentEqualizerMode", "params": {"audioPort": "SPEAKER0", "intelligentEqualizerMode": 2}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 48,
    "result": {
        "success": true
    }
}
```

<a id="setMISteering"></a>
## *setMISteering*

Enables or Disables Media Intelligent Steering. Media Intelligence analyzes audio content and steers the Volume Leveler, the Dialogue Enhancer, the Intelligent Equalizer, and the Speaker Virtualizer, based on the type of audio content.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.MISteeringEnable | boolean | Whether Media Intelligence Steering is enabled (`true`) or disabled (`false`) |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 49,
    "method": "org.rdk.AudioOutput.setMISteering",
    "params": {
        "audioPort": "SPEAKER0",
        "MISteeringEnable": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 49, "method": "org.rdk.AudioOutput.setMISteering", "params": {"audioPort": "SPEAKER0", "MISteeringEnable": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 49,
    "result": {
        "success": true
    }
}
```

<a id="setMS12AudioCompression"></a>
## *setMS12AudioCompression*

Sets the audio dynamic range compression level (port HDMI0).

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.compresionLevel | integer | Value between 0 and 10, where 0 means no compression and 10 means maximum compression |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 50,
    "method": "org.rdk.AudioOutput.setMS12AudioCompression",
    "params": {
        "audioPort": "SPEAKER0",
        "compresionLevel": 5
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 50, "method": "org.rdk.AudioOutput.setMS12AudioCompression", "params": {"audioPort": "SPEAKER0", "compresionLevel": 5}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 50,
    "result": {
        "success": true
    }
}
```

<a id="setMS12AudioProfile"></a>
## *setMS12AudioProfile*

Sets the selected MS12 audio profile.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.ms12AudioProfile | string | An MS12 audio profile name from `getSupportedMS12AudioProfile` |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 51,
    "method": "org.rdk.AudioOutput.setMS12AudioProfile",
    "params": {
        "audioPort": "SPEAKER0",
        "ms12AudioProfile": "Game"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 51, "method": "org.rdk.AudioOutput.setMS12AudioProfile", "params": {"audioPort": "SPEAKER0", "ms12AudioProfile": "Game"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 51,
    "result": {
        "success": true
    }
}
```

<a id="setMS12ProfileSettingsOverride"></a>
## *setMS12ProfileSettingsOverride*

Overrides individual MS12 audio settings in order to optimize the customer experience (for example, enabling dialog enhancement in sports mode).

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.audioPort | string | Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.operation | string | The audio profile state |
| params.profileName | string | An MS12 audio profile name from `getSupportedMS12AudioProfile` |
| params.ms12SettingsName | string | An ms12 setting name |
| params.ms12SettingsValue | string | The value to set |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 52,
    "method": "org.rdk.AudioOutput.setMS12ProfileSettingsOverride",
    "params": {
        "audioPort": "SPEAKER0",
        "operation": "...",
        "profileName": "Sports",
        "ms12SettingsName": "Dialog Enhance",
        "ms12SettingsValue": "On"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 52, "method": "org.rdk.AudioOutput.setMS12ProfileSettingsOverride", "params": {"audioPort": "SPEAKER0", "operation": "...", "profileName": "Sports", "ms12SettingsName": "Dialog Enhance", "ms12SettingsValue": "On"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 52,
    "result": {
        "success": true
    }
}
```

<a id="setMuted"></a>
## *setMuted*

Mutes/Unmutes the volume for given audioport

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.audioPort | string | Any available audio port |
| params.muted | bool | true if required to mutes the audiport, false to unmute |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | bool | if the request succeeds returns true |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 53,
    "method": "org.rdk.AudioOutput.setMuted",
    "params": {
        "audioPort": "SPEAKER0",
        "muted": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 53, "method": "org.rdk.AudioOutput.setMuted", "params": {"audioPort": "SPEAKER0", "muted": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 53,
    "result": {
        "success": true
    }
}
```

<a id="setPrimaryLanguage"></a>
## *setPrimaryLanguage*

Sets the Primary language.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.lang | string | 3 letter lang code should be used as per ISO 639 |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 54,
    "method": "org.rdk.AudioOutput.setPrimaryLanguage",
    "params": {
        "audioPort": "SPEAKER0",
        "lang": "eng"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 54, "method": "org.rdk.AudioOutput.setPrimaryLanguage", "params": {"audioPort": "SPEAKER0", "lang": "eng"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 54,
    "result": {
        "success": true
    }
}
```

<a id="setSecondaryLanguage"></a>
## *setSecondaryLanguage*

Sets the secondary language.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.lang | string | 3 letter lang code should be used as per ISO 639 |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 55,
    "method": "org.rdk.AudioOutput.setSecondaryLanguage",
    "params": {
        "audioPort": "SPEAKER0",
        "lang": "eng"
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 55, "method": "org.rdk.AudioOutput.setSecondaryLanguage", "params": {"audioPort": "SPEAKER0", "lang": "eng"}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 55,
    "result": {
        "success": true
    }
}
```

<a id="setSoundMode"></a>
## *setSoundMode*

Sets the current sound mode for the corresponding video display. If the `audioPort` argument value is missing or empty all ports are set.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.audioPort | string | Audio port name |
| params.soundMode | string | Sound mode. Possible values: `AUTO (Dolby Digital Plus)`, `AUTO (Dolby Digital 5.1)`, `AUTO (Stereo)`, `MONO`, `STEREO`, `SURROUND`, PASSTHRU |
| params?.persist | boolean | <sup>*(optional)*</sup> persists the sound mode |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 56,
    "method": "org.rdk.AudioOutput.setSoundMode",
    "params": {
        "audioPort": "HDMI0",
        "soundMode": "STEREO",
        "persist": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 56, "method": "org.rdk.AudioOutput.setSoundMode", "params": {"audioPort": "HDMI0", "soundMode": "STEREO", "persist": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 56,
    "result": {
        "success": true
    }
}
```

<a id="setSurroundVirtualizer"></a>
## *setSurroundVirtualizer*

(Version 2) Sets the Surround Virtualizer boost. The Speaker/Surround Virtualizer enables a surround sound signal (including one generated by the Surround Decoder) to be rendered over a device with built-in speakers or headphones.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.mode | integer | Enables or disables volume leveling (`0` = off, `1` = on, `2` = auto) |
| params.boost | integer | Value between 0 and 96, where 0 means no boost and 96 means maximum boost |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 57,
    "method": "org.rdk.AudioOutput.setSurroundVirtualizer",
    "params": {
        "audioPort": "SPEAKER0",
        "mode": 1,
        "boost": 90
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 57, "method": "org.rdk.AudioOutput.setSurroundVirtualizer", "params": {"audioPort": "SPEAKER0", "mode": 1, "boost": 90}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 57,
    "result": {
        "success": true
    }
}
```

<a id="setVolumeLevel"></a>
## *setVolumeLevel*

Sets the volumelevel for given audioport

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.audioPort | string | Any available audio port |
| params.volumeLevel | integer | Audio input volume level |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | bool | if the request succeeds returns true |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 58,
    "method": "org.rdk.AudioOutput.setVolumeLevel",
    "params": {
        "audioPort": "SPEAKER0",
        "volumeLevel": 50
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 58, "method": "org.rdk.AudioOutput.setVolumeLevel", "params": {"audioPort": "SPEAKER0", "volumeLevel": 50}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 58,
    "result": {
        "success": true
    }
}
```

<a id="setVolumeLeveller"></a>
## *setVolumeLeveller*

(Version 2) Sets the Volume Leveller level. Volume Leveller is an advanced volume-control solution that maintains consistent playback levels for content from different sources.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.audioPort | string | <sup>*(optional)*</sup> Audio port name (`HDMI0`, `SPEAKER0`, `SPDIF0`, and so on). The default port is `HDMI0` if no port is specified |
| params.mode | integer | Enables or disables volume leveling (`0` = off, `1` = on, `2` = auto) |
| params.level | integer | Value between 0 and 10, where 0 means no level and 10 means maximum level |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.success | boolean | Whether the request succeeded |
### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 59,
    "method": "org.rdk.AudioOutput.setVolumeLeveller",
    "params": {
        "audioPort": "SPEAKER0",
        "mode": 1,
        "level": 9
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 59, "method": "org.rdk.AudioOutput.setVolumeLeveller", "params": {"audioPort": "SPEAKER0", "mode": 1, "level": 9}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 59,
    "result": {
        "success": true
    }
}
```

<a id="IAudioOutput-Notifications"></a>
### Notifications

Notifications are autonomous events, triggered by the internals of the implementation, and broadcasted via JSON-RPC to all registered observers. Refer to [[Thunder](https://rdkcentral.github.io/Thunder/)] for information on how to register for a notification.

The following events are provided by the IAudioOutput Interface:

| Event | Description |
| :-------- | :-------- |
| [AtmosCapabilityChanged](#AtmosCapabilityChanged) | Triggered when the audio sink device Atmos capability is changed |
| [audioFormatChanged](#audioFormatChanged) | Triggered when the configured audio format changes |
| [connectedAudioPortUpdated](#connectedAudioPortUpdated) | Triggered when the connected audio port is updated |
| [onDolbyAtmosExperienceChanged](#onDolbyAtmosExperienceChanged) | Notifies subscribers when the Dolby Atmos Experience state changes |
| [onMuteStatusChanged](#onMuteStatusChanged) | Notifies subscribers when the Mute status changes |
| [onVolumeLevelChanged](#onVolumeLevelChanged) | Notifies subscribers when the Volume Level changes |

<a id="AtmosCapabilityChanged"></a>
## *AtmosCapabilityChanged*

Triggered when the audio sink device Atmos capability is changed.

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.currentAtmosCapability | string | Atmos capability of the connected device, ATMOS_SUPPORTED, ATMOS_NOT_SUPPORTED |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 60,
    "method": "org.rdk.AudioOutput.AtmosCapabilityChanged",
    "params": {
        "currentAtmosCapability": "ATMOS_SUPPORTED"
    }
}
```

<a id="audioFormatChanged"></a>
## *audioFormatChanged*

Triggered when the configured audio format changes.

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.supportedAudioFormat | array | A list of supported audio formats |
| params.supportedAudioFormat[#] | string |  |
| params.currentAudioFormat | string | The currently set audio format |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 61,
    "method": "org.rdk.AudioOutput.audioFormatChanged",
    "params": {
        "supportedAudioFormat": [
            "`NONE`, `PCM`, `DOLBY AC3`, `DOLBY EAC3`, `DOLBY AC4`, `DOLBY MAT', 'DOLBY TRUEHD', 'DOLBY EAC3 ATMOS', 'DOLBY TRUEHD ATMOS', 'DOLBY MAT ATMOS', 'DOLBY AC4 ATMOS'"
        ],
        "currentAudioFormat": "PCM"
    }
}
```

<a id="connectedAudioPortUpdated"></a>
## *connectedAudioPortUpdated*

Triggered when the connected audio port is updated.

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params?.HotpluggedAudioPort | string | <sup>*(optional)*</sup> Audio port ID for which the connection status has changed. Possible audio port IDs are (`HDMI_ARC0`, `HEADPHONE0`,  etc) |
| params.isConnected | string | Current connection status of the audio port (must be one of the following: *connected*, *disconnected*) |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 62,
    "method": "org.rdk.AudioOutput.connectedAudioPortUpdated",
    "params": {
        "HotpluggedAudioPort": "HDMI_ARC0",
        "isConnected": "connected"
    }
}
```

<a id="onDolbyAtmosExperienceChanged"></a>
## *onDolbyAtmosExperienceChanged*

Notifies subscribers when the Dolby Atmos Experience state changes

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.dolbyAtmosExperience | bool | true if Dolby Atmos Experience is now enabled |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 63,
    "method": "org.rdk.AudioOutput.onDolbyAtmosExperienceChanged",
    "params": {
        "dolbyAtmosExperience": true
    }
}
```

<a id="onMuteStatusChanged"></a>
## *onMuteStatusChanged*

Notifies subscribers when the Mute status changes

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.audioPort | string | The audiport which is muted |
| params.muted | bool | true if muted |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 64,
    "method": "org.rdk.AudioOutput.onMuteStatusChanged",
    "params": {
        "audioPort": "SPEAKER0",
        "muted": true
    }
}
```

<a id="onVolumeLevelChanged"></a>
## *onVolumeLevelChanged*

Notifies subscribers when the Volume Level changes

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.audioPort | string | The audiport for which volume is changed |
| params.volumeLevel | integer | The changed volume level |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 65,
    "method": "org.rdk.AudioOutput.onVolumeLevelChanged",
    "params": {
        "audioPort": "SPEAKER0",
        "volumeLevel": 50
    }
}
```
