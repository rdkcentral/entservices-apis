<!-- Generated automatically, DO NOT EDIT! -->
<a id="RDKWindowManager_Module"></a>
# RDKWindowManager Module

**Version: [1.0.0](https://github.com/rdkcentral/entservices-apis/tree/main/apis/RDKWindowManager/IRDKWindowManager.h)**

A RDKWindowManager module for Thunder framework.

### Table of Contents

- [Abbreviation, Acronyms and Terms](#abbreviation-acronyms-and-terms)
- [Description](#Description)
- [Configuration](#Configuration)
- [Interfaces](#Interfaces)
  - [IRDKWindowManager](#IRDKWindowManager)
    - [Methods](#IRDKWindowManager-Methods)
    - [Notifications](#IRDKWindowManager-Notifications)

<a id="abbreviation-acronyms-and-terms"></a>
# Abbreviation, Acronyms and Terms

[[Refer to this link](overview/aat.md)]

<a id="Description"></a>
# Description

The `RDKWindowManager` module provides the following interface(s):

- IRDKWindowManager

The module is designed to be loaded and executed within the Thunder framework. For more information about the framework refer to [[Thunder](https://rdkcentral.github.io/Thunder/)].

<a id="Configuration"></a>
# Configuration

The table below lists configuration options of the plugin.

| Name | Type | Description |
| :-------- | :-------- | :-------- |
| callsign | string | Plugin instance name (default: org.rdk.RDKWindowManager) |
| classname | string | Class name: *RDKWindowManager* |
| locator | string | Library name: *libWPEFrameworkRDKWindowManager.so* |
| autostart | boolean | Determines if the plugin shall be started automatically along with the framework |

<a id="Interfaces"></a>
# Interfaces

<a id="IRDKWindowManager"></a>
## IRDKWindowManager Interface

<a id="IRDKWindowManager-Methods"></a>
### Methods

The following methods are provided by the IRDKWindowManager Interface:

| Method | Description |
| :-------- | :-------- |
| [addKeyIntercept](#addKeyIntercept) | Registers a key intercept for a specific key code and client |
| [addKeyIntercepts](#addKeyIntercepts) | Registers multiple key intercepts in a single operation for a specific client. |
| [addKeyListener](#addKeyListener) | Registers listeners for specific keys. |
| [closeDisplay](#closeDisplay) | Close and remove the display for the specified client or app instance |
| [createDisplay](#createDisplay) | Create the display window |
| [enableInactivityReporting](#enableInactivityReporting) | Enables the inactivity reporting |
| [enableInputEvents](#enableInputEvents) | Enables KeyInputEvents for list of clients specified |
| [enableKeyRepeats](#enableKeyRepeats) | Key repeats are enabled/disabled |
| [generateKey](#generateKey) | Generates a key event for the specified keys and client. |
| [getApps](#getApps) | Get the list of Apps which are currently active and available |
| [getBounds](#getBounds) | Gets the x, y position and width, height dimensions of the given client |
| [getFocused](#getFocused) | Gets the identifier of the currently focused application |
| [getKeyRepeatsEnabled](#getKeyRepeatsEnabled) | Retrieves the flag determining whether keyRepeat true/false |
| [getLastKeyInfo](#getLastKeyInfo) | Retrieves information about the most recent key press event, including the key code, modifier flags, and the timestamp in seconds when the key was pressed. |
| [getScale](#getScale) | Gets the horizontal and vertical scale factors of the given client |
| [getScreenshot](#getScreenshot) | Captures the entire screen buffer as Base64 encoded image data (PNG format). The screenshot is returned asynchronously via the onScreenshotComplete  |
| [getVisibility](#getVisibility) | Gets the visibility of the given client or appInstanceId |
| [getZOrder](#getZOrder) | Gets the zOrder of the given client or appInstanceId |
| [ignoreKeyInputs](#ignoreKeyInputs) | Ignore key inputs |
| [injectKey](#injectKey) | Simulates a key press event with optional modifiers. |
| [keyRepeatConfig](#keyRepeatConfig) | Enables KeyInputEvents for list of clients specified |
| [removeKeyIntercept](#removeKeyIntercept) | Removes a key intercept for a specific key code and client. |
| [removeKeyListener](#removeKeyListener) | Removes listeners for specific keys. |
| [resetInactivityTime](#resetInactivityTime) | Resets inactivity interval if EnableUserInactivity feature is enabled |
| [setAlias](#setAlias) | Sets the alias name for the given client identifier |
| [setBounds](#setBounds) | Sets the x, y position and width, height dimensions of the given client |
| [setFocus](#setFocus) | Sets the focus to the app with the app id |
| [setInactivityInterval](#setInactivityInterval) | Sets inactivity interval if EnableUserInactivity feature is enabled |
| [setScale](#setScale) | Sets the horizontal and vertical scale factors of the given client |
| [setVisible](#setVisible) | Sets the visibility of the given client or appInstanceId |
| [setZOrder](#setZOrder) | Sets the zOrder of the given client or appInstanceId |
| [showSplashScreen](#showSplashScreen) | Shows or hides the splash screen in the window manager |
| [startVncServer](#startVncServer) | Starts the VNC server |
| [stopVncServer](#stopVncServer) | Stops the VNC server |

<a id="addKeyIntercept"></a>
## *addKeyIntercept*

Registers a key intercept for a specific key code and client

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.intercept | string | JSON String format with the client/callSign, keyCode, modifiers |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 0,
    "method": "org.rdk.RDKWindowManager.addKeyIntercept",
    "params": {
        "intercept": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 0, "method": "org.rdk.RDKWindowManager.addKeyIntercept", "params": {"intercept": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 0,
    "result": null
}
```

<a id="addKeyIntercepts"></a>
## *addKeyIntercepts*

Registers multiple key intercepts in a single operation for a specific client.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | The client identifier |
| params.intercepts | string | JSON String format containing the array of key intercepts (keyCode, modifiers, focusOnly, propagate) configuration |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 1,
    "method": "org.rdk.RDKWindowManager.addKeyIntercepts",
    "params": {
        "clientId": "",
        "intercepts": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 1, "method": "org.rdk.RDKWindowManager.addKeyIntercepts", "params": {"clientId": "", "intercepts": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 1,
    "result": null
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 1,
    "error": {
        "code": 1,
        "message": "A general error occurred while registering one or more key intercepts"
    }
}
```

<a id="addKeyListener"></a>
## *addKeyListener*

Registers listeners for specific keys.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.keyListeners | string | JSON String format containing the keylisteneres with keys(keyCode,nativekeyCode,modifiers,activate,propagate) and client/callSign |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 2,
    "method": "org.rdk.RDKWindowManager.addKeyListener",
    "params": {
        "keyListeners": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 2, "method": "org.rdk.RDKWindowManager.addKeyListener", "params": {"keyListeners": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 2,
    "result": null
}
```

<a id="closeDisplay"></a>
## *closeDisplay*

Close and remove the display for the specified client or app instance

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | client name or application instance ID |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 3,
    "method": "org.rdk.RDKWindowManager.closeDisplay",
    "params": {
        "clientId": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 3, "method": "org.rdk.RDKWindowManager.closeDisplay", "params": {"clientId": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 3,
    "result": null
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 3,
    "error": {
        "code": 1,
        "message": "Failed to close the display"
    }
}
```

<a id="createDisplay"></a>
## *createDisplay*

Create the display window

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | Client identifier |
| params.displayName | string | Name of Wayland display |
| params.displayWidth | integer | Optional width of client window |
| params.displayHeight | integer | Optional height of client window |
| params.virtualDisplay | bool | Optional flag indicating whether virtual display is enabled |
| params.virtualWidth | integer | Optional width of display in framebuffer mode |
| params.virtualHeight | integer | Optional height of display in framebuffer mode |
| params.ownerId | integer | Optional UID of owner of Wayland socket |
| params.groupId | integer | Optional group identifier of Wayland socket |
| params.topmost | bool | Optional flag indicating whether client window needs to be topmost |
| params.focus | bool | Optional flag indicating whether the client needs focus |
| params.capabilities | string | Optional JSON string containing the runtime capability tokens for the client |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 4,
    "method": "org.rdk.RDKWindowManager.createDisplay",
    "params": {
        "clientId": "",
        "displayName": "",
        "displayWidth": 0,
        "displayHeight": 0,
        "virtualDisplay": true,
        "virtualWidth": 0,
        "virtualHeight": 0,
        "ownerId": 0,
        "groupId": 0,
        "topmost": true,
        "focus": true,
        "capabilities": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 4, "method": "org.rdk.RDKWindowManager.createDisplay", "params": {"clientId": "", "displayName": "", "displayWidth": 0, "displayHeight": 0, "virtualDisplay": true, "virtualWidth": 0, "virtualHeight": 0, "ownerId": 0, "groupId": 0, "topmost": true, "focus": true, "capabilities": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 4,
    "result": null
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 4,
    "error": {
        "code": 1,
        "message": "Failed to create the display window"
    }
}
```

<a id="enableInactivityReporting"></a>
## *enableInactivityReporting*

Enables the inactivity reporting

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.enable | bool | flag to true/false the feature |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 5,
    "method": "org.rdk.RDKWindowManager.enableInactivityReporting",
    "params": {
        "enable": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 5, "method": "org.rdk.RDKWindowManager.enableInactivityReporting", "params": {"enable": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 5,
    "result": null
}
```

<a id="enableInputEvents"></a>
## *enableInputEvents*

Enables KeyInputEvents for list of clients specified

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clients | string | JSON String format with number of clients, enable:Flag to enable input events |
| params.enable | bool | flag to true/false the feature |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 6,
    "method": "org.rdk.RDKWindowManager.enableInputEvents",
    "params": {
        "clients": "",
        "enable": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 6, "method": "org.rdk.RDKWindowManager.enableInputEvents", "params": {"clients": "", "enable": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 6,
    "result": null
}
```

<a id="enableKeyRepeats"></a>
## *enableKeyRepeats*

Key repeats are enabled/disabled

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.enable | bool | flag to true/false the key repeats |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 7,
    "method": "org.rdk.RDKWindowManager.enableKeyRepeats",
    "params": {
        "enable": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 7, "method": "org.rdk.RDKWindowManager.enableKeyRepeats", "params": {"enable": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 7,
    "result": null
}
```

<a id="generateKey"></a>
## *generateKey*

Generates a key event for the specified keys and client.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.keys | string | JSON String format representing the key(s)(keyCode,modifiers,delay,client/callSign) to generate |
| params.client | string | Name of the client/callSign requesting the key generation. |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 8,
    "method": "org.rdk.RDKWindowManager.generateKey",
    "params": {
        "keys": "",
        "client": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 8, "method": "org.rdk.RDKWindowManager.generateKey", "params": {"keys": "", "client": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 8,
    "result": null
}
```

<a id="getApps"></a>
## *getApps*

Get the list of Apps which are currently active and available

### Events Triggered
None
### Parameters
This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.appsIds | array | Returns the list of active app IDs as a JSON array. |
| result.appsIds[#] | string |  |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 9,
    "method": "org.rdk.RDKWindowManager.getApps"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 9, "method": "org.rdk.RDKWindowManager.getApps"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 9,
    "result": [
        ""
    ]
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 9,
    "error": {
        "code": 1,
        "message": "Failed to retrieve active app IDs"
    }
}
```

<a id="getBounds"></a>
## *getBounds*

Gets the x, y position and width, height dimensions of the given client

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | client name or application instance ID |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.x | integer | x coordinate of the client window |
| result.y | integer | y coordinate of the client window |
| result.width | integer | width of the client window in pixels |
| result.height | integer | height of the client window in pixels |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 10,
    "method": "org.rdk.RDKWindowManager.getBounds",
    "params": {
        "clientId": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 10, "method": "org.rdk.RDKWindowManager.getBounds", "params": {"clientId": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 10,
    "result": {
        "x": 0,
        "y": 0,
        "width": 0,
        "height": 0
    }
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 10,
    "error": {
        "code": 1,
        "message": "Failed to get bounds"
    }
}
```

<a id="getFocused"></a>
## *getFocused*

Gets the identifier of the currently focused application

### Events Triggered
None
### Parameters
This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.client | string | Output parameter. The identifier of the currently focused application |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 11,
    "method": "org.rdk.RDKWindowManager.getFocused"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 11, "method": "org.rdk.RDKWindowManager.getFocused"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 11,
    "result": {
        "client": ""
    }
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 11,
    "error": {
        "code": 1,
        "message": "Failed to retrieve the focused application identifier"
    }
}
```

<a id="getKeyRepeatsEnabled"></a>
## *getKeyRepeatsEnabled*

Retrieves the flag determining whether keyRepeat true/false

### Events Triggered
None
### Parameters
This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.keyRepeat | bool | flag stating whether keyRepeat true/false |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 12,
    "method": "org.rdk.RDKWindowManager.getKeyRepeatsEnabled"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 12, "method": "org.rdk.RDKWindowManager.getKeyRepeatsEnabled"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 12,
    "result": {
        "keyRepeat": true
    }
}
```

<a id="getLastKeyInfo"></a>
## *getLastKeyInfo*

Retrieves information about the most recent key press event, including the key code, modifier flags, and the timestamp in seconds when the key was pressed.

### Events Triggered
None
### Parameters
This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.keyCode | integer | Output parameter. The key code of the last pressed key. |
| result.modifiers | integer | Output parameter. The modifier flags (e.g., Shift, Ctrl) active during the last key press. |
| result.timestampInSeconds | integer | Output parameter. The timestamp (in seconds) when the last key press occurred. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 13,
    "method": "org.rdk.RDKWindowManager.getLastKeyInfo"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 13, "method": "org.rdk.RDKWindowManager.getLastKeyInfo"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 13,
    "result": {
        "keyCode": 0,
        "modifiers": 0,
        "timestampInSeconds": 0
    }
}
```


#### Error Response (Core::ERROR_UNAVAILABLE)

```json
{
    "jsonrpc": "2.0",
    "id": 13,
    "error": {
        "code": 2,
        "message": "No key press information is available."
    }
}
```

<a id="getScale"></a>
## *getScale*

Gets the horizontal and vertical scale factors of the given client

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | client name or application instance ID |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.scaleX | double | horizontal scale factor |
| result.scaleY | double | vertical scale factor |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 14,
    "method": "org.rdk.RDKWindowManager.getScale",
    "params": {
        "clientId": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 14, "method": "org.rdk.RDKWindowManager.getScale", "params": {"clientId": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 14,
    "result": {
        "scaleX": 0.0,
        "scaleY": 0.0
    }
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 14,
    "error": {
        "code": 1,
        "message": "Failed to get scale"
    }
}
```

<a id="getScreenshot"></a>
## *getScreenshot*

Captures the entire screen buffer as Base64 encoded image data (PNG format). The screenshot is returned asynchronously via the onScreenshotComplete 

### Events Triggered
None
### Parameters
This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 15,
    "method": "org.rdk.RDKWindowManager.getScreenshot"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 15, "method": "org.rdk.RDKWindowManager.getScreenshot"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 15,
    "result": null
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 15,
    "error": {
        "code": 1,
        "message": "on failure"
    }
}
```

<a id="getVisibility"></a>
## *getVisibility*

Gets the visibility of the given client or appInstanceId

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.client | string | client name or application instance ID |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.visible | bool | boolean indicating the visibility status: `true` for visible, `false` for hide. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 16,
    "method": "org.rdk.RDKWindowManager.getVisibility",
    "params": {
        "client": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 16, "method": "org.rdk.RDKWindowManager.getVisibility", "params": {"client": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 16,
    "result": {
        "visible": true
    }
}
```

<a id="getZOrder"></a>
## *getZOrder*

Gets the zOrder of the given client or appInstanceId

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | client name or application instance ID |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.zOrder | integer | integer value indicating the zOrder of the client |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 17,
    "method": "org.rdk.RDKWindowManager.getZOrder",
    "params": {
        "clientId": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 17, "method": "org.rdk.RDKWindowManager.getZOrder", "params": {"clientId": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 17,
    "result": {
        "zOrder": 0
    }
}
```

<a id="ignoreKeyInputs"></a>
## *ignoreKeyInputs*

Ignore key inputs

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.ignore | bool | flag stating whether key inputs ignored |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 18,
    "method": "org.rdk.RDKWindowManager.ignoreKeyInputs",
    "params": {
        "ignore": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 18, "method": "org.rdk.RDKWindowManager.ignoreKeyInputs", "params": {"ignore": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 18,
    "result": null
}
```

<a id="injectKey"></a>
## *injectKey*

Simulates a key press event with optional modifiers.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.keyCode | integer | Key code to be injected, modifiers :  JSON String format with one or more modifiers |
| params.modifiers | string | JSON String format with one or more modifiers |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 19,
    "method": "org.rdk.RDKWindowManager.injectKey",
    "params": {
        "keyCode": 0,
        "modifiers": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 19, "method": "org.rdk.RDKWindowManager.injectKey", "params": {"keyCode": 0, "modifiers": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 19,
    "result": null
}
```

<a id="keyRepeatConfig"></a>
## *keyRepeatConfig*

Enables KeyInputEvents for list of clients specified

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.input | string | input type (default/keyboard) |
| params.keyConfig | string | JSON String format with enabled, initialDelay and repeatInterval |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 20,
    "method": "org.rdk.RDKWindowManager.keyRepeatConfig",
    "params": {
        "input": "",
        "keyConfig": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 20, "method": "org.rdk.RDKWindowManager.keyRepeatConfig", "params": {"input": "", "keyConfig": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 20,
    "result": null
}
```

<a id="removeKeyIntercept"></a>
## *removeKeyIntercept*

Removes a key intercept for a specific key code and client.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | The client identifier |
| params.keyCode | integer | The key code to remove |
| params.modifiers | string | JSON String format with one or more modifiers |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 21,
    "method": "org.rdk.RDKWindowManager.removeKeyIntercept",
    "params": {
        "clientId": "",
        "keyCode": 0,
        "modifiers": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 21, "method": "org.rdk.RDKWindowManager.removeKeyIntercept", "params": {"clientId": "", "keyCode": 0, "modifiers": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 21,
    "result": null
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 21,
    "error": {
        "code": 1,
        "message": "The intercept could not be removed due to an internal error."
    }
}
```

<a id="removeKeyListener"></a>
## *removeKeyListener*

Removes listeners for specific keys.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.keyListeners | string | JSON String format containing the keylisteneres with keys(keyCode,nativekeyCode,modifiers,activate,propagate) and client/callSign |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 22,
    "method": "org.rdk.RDKWindowManager.removeKeyListener",
    "params": {
        "keyListeners": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 22, "method": "org.rdk.RDKWindowManager.removeKeyListener", "params": {"keyListeners": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 22,
    "result": null
}
```

<a id="resetInactivityTime"></a>
## *resetInactivityTime*

Resets inactivity interval if EnableUserInactivity feature is enabled

### Events Triggered
None
### Parameters
This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 23,
    "method": "org.rdk.RDKWindowManager.resetInactivityTime"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 23, "method": "org.rdk.RDKWindowManager.resetInactivityTime"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 23,
    "result": null
}
```

<a id="setAlias"></a>
## *setAlias*

Sets the alias name for the given client identifier

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | client identifier |
| params.alias | string | alias name for the given client identifier |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 24,
    "method": "org.rdk.RDKWindowManager.setAlias",
    "params": {
        "clientId": "",
        "alias": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 24, "method": "org.rdk.RDKWindowManager.setAlias", "params": {"clientId": "", "alias": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 24,
    "result": null
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 24,
    "error": {
        "code": 1,
        "message": "Operation failed"
    }
}
```

<a id="setBounds"></a>
## *setBounds*

Sets the x, y position and width, height dimensions of the given client

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | client name or application instance ID |
| params.x | integer | x coordinate of the client window |
| params.y | integer | y coordinate of the client window |
| params.width | integer | width of the client window in pixels |
| params.height | integer | height of the client window in pixels |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 25,
    "method": "org.rdk.RDKWindowManager.setBounds",
    "params": {
        "clientId": "",
        "x": 0,
        "y": 0,
        "width": 0,
        "height": 0
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 25, "method": "org.rdk.RDKWindowManager.setBounds", "params": {"clientId": "", "x": 0, "y": 0, "width": 0, "height": 0}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 25,
    "result": null
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 25,
    "error": {
        "code": 1,
        "message": "Failed to set bounds"
    }
}
```

<a id="setFocus"></a>
## *setFocus*

Sets the focus to the app with the app id

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.client | string | Name of the client/callSign requesting the key generation. |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 26,
    "method": "org.rdk.RDKWindowManager.setFocus",
    "params": {
        "client": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 26, "method": "org.rdk.RDKWindowManager.setFocus", "params": {"client": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 26,
    "result": null
}
```

<a id="setInactivityInterval"></a>
## *setInactivityInterval*

Sets inactivity interval if EnableUserInactivity feature is enabled

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.interval | integer | time interval set for inactivity |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 27,
    "method": "org.rdk.RDKWindowManager.setInactivityInterval",
    "params": {
        "interval": 0
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 27, "method": "org.rdk.RDKWindowManager.setInactivityInterval", "params": {"interval": 0}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 27,
    "result": null
}
```

<a id="setScale"></a>
## *setScale*

Sets the horizontal and vertical scale factors of the given client

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | client name or application instance ID |
| params.scaleX | double | horizontal scale factor |
| params.scaleY | double | vertical scale factor |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 28,
    "method": "org.rdk.RDKWindowManager.setScale",
    "params": {
        "clientId": "",
        "scaleX": 0.0,
        "scaleY": 0.0
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 28, "method": "org.rdk.RDKWindowManager.setScale", "params": {"clientId": "", "scaleX": 0.0, "scaleY": 0.0}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 28,
    "result": null
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 28,
    "error": {
        "code": 1,
        "message": "Failed to set scale"
    }
}
```

<a id="setVisible"></a>
## *setVisible*

Sets the visibility of the given client or appInstanceId

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.client | string | client name or application instance ID |
| params.visible | bool | boolean indicating the visibility status: `true` for visible, `false` for hide. |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 29,
    "method": "org.rdk.RDKWindowManager.setVisible",
    "params": {
        "client": "",
        "visible": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 29, "method": "org.rdk.RDKWindowManager.setVisible", "params": {"client": "", "visible": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 29,
    "result": null
}
```

<a id="setZOrder"></a>
## *setZOrder*

Sets the zOrder of the given client or appInstanceId

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | client name or application instance ID |
| params.zOrder | integer | integer value indicating the zOrder |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 30,
    "method": "org.rdk.RDKWindowManager.setZOrder",
    "params": {
        "clientId": "",
        "zOrder": 0
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 30, "method": "org.rdk.RDKWindowManager.setZOrder", "params": {"clientId": "", "zOrder": 0}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 30,
    "result": null
}
```

<a id="showSplashScreen"></a>
## *showSplashScreen*

Shows or hides the splash screen in the window manager

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.show | bool | boolean indicating whether to show (true) or hide (false) the splash screen |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 31,
    "method": "org.rdk.RDKWindowManager.showSplashScreen",
    "params": {
        "show": true
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 31, "method": "org.rdk.RDKWindowManager.showSplashScreen", "params": {"show": true}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 31,
    "result": null
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 31,
    "error": {
        "code": 1,
        "message": "Operation failed"
    }
}
```

<a id="startVncServer"></a>
## *startVncServer*

Starts the VNC server

### Events Triggered
None
### Parameters
This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 32,
    "method": "org.rdk.RDKWindowManager.startVncServer"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 32, "method": "org.rdk.RDKWindowManager.startVncServer"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 32,
    "result": null
}
```

<a id="stopVncServer"></a>
## *stopVncServer*

Stops the VNC server

### Events Triggered
None
### Parameters
This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 33,
    "method": "org.rdk.RDKWindowManager.stopVncServer"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 33, "method": "org.rdk.RDKWindowManager.stopVncServer"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 33,
    "result": null
}
```

<a id="IRDKWindowManager-Notifications"></a>
### Notifications

Notifications are autonomous events, triggered by the internals of the implementation, and broadcasted via JSON-RPC to all registered observers. Refer to [[Thunder](https://rdkcentral.github.io/Thunder/)] for information on how to register for a notification.

The following events are provided by the IRDKWindowManager Interface:

| Event | Description |
| :-------- | :-------- |
| [onBlur](#onBlur) | Notifies when an application is blurred |
| [onConnected](#onConnected) | Notifies when an application is connected |
| [onDisconnected](#onDisconnected) | Notifies when an application is disconnected |
| [onFocus](#onFocus) | Notifies when an application is in focus |
| [onHidden](#onHidden) | Notifies when an application is hidden |
| [onReady](#onReady) | Posting the client for first frame ready. |
| [onScreenshotComplete](#onScreenshotComplete) | Notifies when a screenshot capture is complete |
| [onUserInactivity](#onUserInactivity) | Posting the client is inactive state |
| [onVisible](#onVisible) | Notifies when an application is visible |

<a id="onBlur"></a>
## *onBlur*

Notifies when an application is blurred

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | the identifier of the blurred application |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 34,
    "method": "org.rdk.RDKWindowManager.onBlur",
    "params": {
        "clientId": ""
    }
}
```

<a id="onConnected"></a>
## *onConnected*

Notifies when an application is connected

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | the identifier of the connected application |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 35,
    "method": "org.rdk.RDKWindowManager.onConnected",
    "params": {
        "clientId": ""
    }
}
```

<a id="onDisconnected"></a>
## *onDisconnected*

Notifies when an application is disconnected

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | the identifier of the disconnected application |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 36,
    "method": "org.rdk.RDKWindowManager.onDisconnected",
    "params": {
        "clientId": ""
    }
}
```

<a id="onFocus"></a>
## *onFocus*

Notifies when an application is in focus

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | the identifier of the focussed application |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 37,
    "method": "org.rdk.RDKWindowManager.onFocus",
    "params": {
        "clientId": ""
    }
}
```

<a id="onHidden"></a>
## *onHidden*

Notifies when an application is hidden

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | the identifier of the hidden application |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 38,
    "method": "org.rdk.RDKWindowManager.onHidden",
    "params": {
        "clientId": ""
    }
}
```

<a id="onReady"></a>
## *onReady*

Posting the client for first frame ready.

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | notify first frame event received for client or application instance ID |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 39,
    "method": "org.rdk.RDKWindowManager.onReady",
    "params": {
        "clientId": ""
    }
}
```

<a id="onScreenshotComplete"></a>
## *onScreenshotComplete*

Notifies when a screenshot capture is complete

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.success | bool | Indicates whether the screenshot was captured successfully |
| params.imageData | string | Base64 encoded image data (PNG format) |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 40,
    "method": "org.rdk.RDKWindowManager.onScreenshotComplete",
    "params": {
        "success": true,
        "imageData": ""
    }
}
```

<a id="onUserInactivity"></a>
## *onUserInactivity*

Posting the client is inactive state

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.minutes | double | notify how long user is inactive state |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 41,
    "method": "org.rdk.RDKWindowManager.onUserInactivity",
    "params": {
        "minutes": 0.0
    }
}
```

<a id="onVisible"></a>
## *onVisible*

Notifies when an application is visible

### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.clientId | string | the identifier of the visible application |

### Examples

```json
{
    "jsonrpc": "2.0",
    "id": 42,
    "method": "org.rdk.RDKWindowManager.onVisible",
    "params": {
        "clientId": ""
    }
}
```

