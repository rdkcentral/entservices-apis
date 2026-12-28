/*
 * If not stated otherwise in this file or this component's LICENSE file the
 * following copyright and licenses apply:
 *
 * Copyright 2024 RDK Management
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#pragma once

#include "Module.h"

// @stubgen:include <com/IIteratorType.h>

namespace WPEFramework {
namespace Exchange {
// @json 1.0.0 @text:keep
struct EXTERNAL IRDKWindowManager : virtual public Core::IUnknown {
  enum { ID = ID_RDK_WINDOW_MANAGER };
  using IStringIterator = RPC::IIteratorType<string, RPC::ID_STRINGITERATOR>;
  // @event 
  struct EXTERNAL INotification : virtual public Core::IUnknown {
    enum { ID = ID_RDK_WINDOW_MANAGER_NOTIFICATION };
 
    // @brief Posting the client is inactive state
    // @text onUserInactivity
    // @param minutes: notify how long user is inactive state
    virtual void OnUserInactivity(const double minutes){};

    // @brief Notifies when an application is disconnected
    // @text onDisconnected
    // @param clientId: the identifier of the disconnected application
    virtual void OnDisconnected(const std::string& clientId){};

    // @brief Posting the client for first frame ready.
    // @text onReady
    // @param clientId: notify first frame event received for client or application instance ID
    virtual void OnReady(const string &clientId){};

    // @brief Notifies when an application is connected
    // @text onConnected
    // @param clientId: the identifier of the connected application
    virtual void OnConnected(const std::string& clientId){};

    // @brief Notifies when an application is visible
    // @text onVisible
    // @param clientId: the identifier of the visible application
    virtual void OnVisible(const std::string& clientId){};

    // @brief Notifies when an application is hidden
    // @text onHidden
    // @param clientId: the identifier of the hidden application
    virtual void OnHidden(const std::string& clientId){};

    // @brief Notifies when an application is in focus
    // @text onFocus
    // @param clientId: the identifier of the focussed application
    virtual void OnFocus(const std::string& clientId){};

    // @brief Notifies when an application is blurred
    // @text onBlur
    // @param clientId: the identifier of the blurred application
    virtual void OnBlur(const std::string& clientId){};

    // @brief Notifies when a screenshot capture is complete
    // @text onScreenshotComplete
    // @param success: Indicates whether the screenshot was captured successfully
    // @param imageData: Base64 encoded image data (PNG format)
    virtual void OnScreenshotComplete(const bool success, const std::string& imageData){};
  };

  /** Register notification interface */
  virtual Core::hresult Register(INotification *notification) = 0;
  /** Unregister notification interface */
  virtual Core::hresult Unregister(INotification *notification) = 0;

  /** Allow the plugin to initialize to use service object */
  // @json:omit
  virtual Core::hresult Initialize(PluginHost::IShell* service) = 0;

  /** Allow the plugin to deinitialize to use service object */
  // @json:omit
  virtual Core::hresult Deinitialize(PluginHost::IShell* service) = 0;

  /** Create the display window */
  // @text createDisplay
  // @brief Create the display window
  // @param clientId: Client identifier
  // @param displayName: Name of Wayland display
  // @param displayWidth: Optional width of client window
  // @param displayHeight: Optional height of client window
  // @param virtualDisplay: Optional flag indicating whether virtual display is enabled
  // @param virtualWidth: Optional width of display in framebuffer mode
  // @param virtualHeight: Optional height of display in framebuffer mode
  // @param ownerId: Optional UID of owner of Wayland socket
  // @param groupId: Optional group identifier of Wayland socket
  // @param topmost: Optional flag indicating whether client window needs to be topmost
  // @param focus: Optional flag indicating whether the client needs focus
  // @param capabilities: Optional JSON string containing the runtime capability tokens for the client
  // @retval Core::ERROR_NONE: Display window created successfully
  // @retval Core::ERROR_GENERAL: Failed to create the display window
  virtual Core::hresult CreateDisplay(const string &clientId, const string &displayName, const uint32_t displayWidth /* @optional */, const uint32_t displayHeight /* @optional */, const bool virtualDisplay /* @optional */, const uint32_t virtualWidth /* @optional */, const uint32_t virtualHeight /* @optional */, const uint32_t ownerId /* @optional */, const uint32_t groupId /* @optional */, const bool topmost /* @optional */, const bool focus /* @optional */, const string &capabilities /* @optional */) = 0;

  /** Close the display window */
  // @text closeDisplay
  // @brief Close and remove the display for the specified client or app instance
  // @param clientId: client name or application instance ID
  // @retval Core::ERROR_NONE: Display closed successfully
  // @retval Core::ERROR_GENERAL: Failed to close the display
  virtual Core::hresult CloseDisplay(const string& clientId) = 0;

  /** Get the list of active Apps */
  // @text getApps
  // @brief Get the list of Apps which are currently active and available
  // @param appsIds: Returns the list of active app IDs as a JSON array.
  // @retval Core::ERROR_NONE: Active app IDs retrieved successfully
  // @retval Core::ERROR_GENERAL: Failed to retrieve active app IDs
  virtual Core::hresult GetApps(IStringIterator*& appsIds /* @out */) const = 0;

  /** Registers a key intercept for a specific key code and client */
  // @text addKeyIntercept
  // @brief Registers a key intercept for a specific key code and client
  // @param intercept: JSON String format with the client/callSign, keyCode, modifiers
  virtual Core::hresult AddKeyIntercept(const string &intercept) = 0;
  
  /** Registers multiple key intercepts */
  // @text addKeyIntercepts
  // @brief Registers multiple key intercepts in a single operation for a specific client.
  // @param clientId: The client identifier
  // @param intercepts: JSON String format containing the array of key intercepts (keyCode, modifiers, focusOnly, propagate) configuration
  // @retval Core::ERROR_NONE: All provided key intercepts were registered successfully
  // @retval Core::ERROR_GENERAL: A general error occurred while registering one or more key intercepts
  virtual Core::hresult AddKeyIntercepts(const string &clientId, const string &intercepts) = 0;

  /** Removes a key intercept */
  // @text removeKeyIntercept
  // @brief Removes a key intercept for a specific key code and client.
  // @param clientId: The client identifier
  // @param keyCode: The key code to remove
  // @param modifiers: JSON String format with one or more modifiers
  // @retval Core::ERROR_NONE: The key intercept was removed successfully.
  // @retval Core::ERROR_GENERAL: The intercept could not be removed due to an internal error.
  virtual Core::hresult RemoveKeyIntercept(const string& clientId, const uint32_t keyCode, const string& modifiers) = 0;
  
  /** Registers listeners for specific keys. */
  // @text addKeyListener
  // @brief Registers listeners for specific keys.
  // @param keyListeners: JSON String format containing the keylisteneres with keys(keyCode,nativekeyCode,modifiers,activate,propagate) and client/callSign
  virtual Core::hresult AddKeyListener(const string &keyListeners) = 0;
  
  /** Removes listeners for specific keys. */
  // @text removeKeyListener
  // @brief Removes listeners for specific keys.
  // @param keyListeners: JSON String format containing the keylisteneres with keys(keyCode,nativekeyCode,modifiers,activate,propagate) and client/callSign
  virtual Core::hresult RemoveKeyListener(const string &keyListeners) = 0;
  
  /** Simulates a key press event with optional modifiers. */
  // @text injectKey
  // @brief Simulates a key press event with optional modifiers.
  // @param keyCode: Key code to be injected, modifiers :  JSON String format with one or more modifiers
  virtual Core::hresult InjectKey(uint32_t keyCode, const string &modifiers) = 0;

  /**  Generates a key event for the specified keys and client */
  // @text generateKey
  // @brief Generates a key event for the specified keys and client.
  // @param keys: JSON String format representing the key(s)(keyCode,modifiers,delay,client/callSign) to generate
  // @param client: Name of the client/callSign requesting the key generation.
  virtual Core::hresult GenerateKey(const string& keys, const string& client) = 0;

  /** Enables the inactivity reporting feature */
  // @text enableInactivityReporting
  // @brief Enables the inactivity reporting
  // @param enable: flag to true/false the feature
  virtual Core::hresult EnableInactivityReporting(const bool enable) = 0;

  /** Set inactivity interval */
  // @text setInactivityInterval
  // @brief Sets inactivity interval if EnableUserInactivity feature is enabled
  // @param interval: time interval set for inactivity
  virtual Core::hresult SetInactivityInterval(const uint32_t interval) = 0;

  /** Resets inactivity interval */
  // @text resetInactivityTime
  // @brief Resets inactivity interval if EnableUserInactivity feature is enabled
  virtual Core::hresult ResetInactivityTime() = 0;

  /** Enables/Disables key repeats */
  // @text enableKeyRepeats
  // @brief Key repeats are enabled/disabled
  // @param enable: flag to true/false the key repeats
  virtual Core::hresult EnableKeyRepeats(bool enable) = 0;

  /** Gets the keyrepeats enabled flag */
  // @text getKeyRepeatsEnabled
  // @brief Retrieves the flag determining whether keyRepeat true/false
  // @param keyRepeat: flag stating whether keyRepeat true/false
  virtual Core::hresult GetKeyRepeatsEnabled(bool &keyRepeat /* @out */) const = 0;

  /** Ignore KeyInputs */
  // @text ignoreKeyInputs
  // @brief Ignore key inputs 
  // @param ignore: flag stating whether key inputs ignored
  virtual Core::hresult IgnoreKeyInputs(bool ignore) = 0;

  /** Enables KeyInputEvents */
  // @text enableInputEvents
  // @brief Enables KeyInputEvents for list of clients specified
  // @param clients: JSON String format with number of clients, enable:Flag to enable input events
  virtual Core::hresult EnableInputEvents(const string &clients, bool enable) = 0;

  /** Configuration for keyrepeat */
  // @text keyRepeatConfig
  // @brief Enables KeyInputEvents for list of clients specified
  // @param input: input type (default/keyboard)
  // @param keyConfig: JSON String format with enabled, initialDelay and repeatInterval
  virtual Core::hresult KeyRepeatConfig(const string &input, const string &keyConfig) = 0;

  /** Sets the focus to the app with the app id */
  // @text setFocus
  // @brief Sets the focus to the app with the app id
  // @param client/appInstanceId: Client/Application instance ID as a plain string (e.g., "rdkwmtestapp_13193")
  virtual Core::hresult SetFocus(const string &client) = 0;

  /** Sets the visibility of the given client or appInstanceId */
  // @text setVisible
  // @brief Sets the visibility of the given client or appInstanceId
  // @param client: client name or application instance ID
  // @param visible: boolean indicating the visibility status: `true` for visible, `false` for hide.
  virtual Core::hresult SetVisible(const std::string &client, bool visible) = 0;

  /** Gets the visibility of the given client or appInstanceId */
  // @text getVisibility
  // @brief Gets the visibility of the given client or appInstanceId
  // @param client: client name or application instance ID
  // @param visible: boolean indicating the visibility status: `true` for visible, `false` for hide.
  // @retval Core::ERROR_NONE on success
  virtual Core::hresult GetVisibility(const std::string &client, bool &visible /* @out */) = 0;

  /** Get the first-frame rendered status of the application */
  // @json:omit
  // @brief To get the status of first frame is rendered or not
  // @param client: client name or application instance ID
  // @param status: Returns true if the application has rendered first frame, false if it has not yet.
  virtual Core::hresult RenderReady(const string& client, bool &status /* @out */) const = 0;

  /** To enable/disable the rendering of a Wayland display in the window manager */
  // @json:omit
  // @brief Enable or disable the rendering of a Wayland display
  // @param client: client name or application instance ID
  // @param enable: flag to true/false for controlling the wayland render
  virtual Core::hresult EnableDisplayRender(const string& client, bool enable) = 0;

  // @text getLastKeyInfo
  // @brief Retrieves information about the most recent key press event, including the key code, modifier flags, and the timestamp in seconds when the key was pressed.
  // @param keyCode: Output parameter. The key code of the last pressed key.
  // @param modifiers: Output parameter. The modifier flags (e.g., Shift, Ctrl) active during the last key press.
  // @param timestampInSeconds: Output parameter. The timestamp (in seconds) when the last key press occurred.
  // @retval Core::ERROR_NONE: Successfully retrieved the last key press information.
  // @retval Core::ERROR_UNAVAILABLE: No key press information is available.
  virtual Core::hresult GetLastKeyInfo(uint32_t &keyCode /* @out */, uint32_t &modifiers /* @out */, uint64_t &timestampInSeconds /* @out */) const = 0;

  /** Sets the zOrder of the given client or appInstanceId */
  // @text setZOrder
  // @brief Sets the zOrder of the given client or appInstanceId
  // @param clientId: client name or application instance ID
  // @param zOrder: integer value indicating the zOrder
  // @retval Core::ERROR_NONE on success
  virtual Core::hresult SetZOrder(const string& clientId, const int32_t zOrder) = 0;

  /** Gets the zOrder of the given client or appInstanceId */
  // @text getZOrder
  // @brief Gets the zOrder of the given client or appInstanceId
  // @param clientId: client name or application instance ID
  // @param zOrder: integer value indicating the zOrder of the client
  // @retval Core::ERROR_NONE on success
  virtual Core::hresult GetZOrder(const string& clientId, int32_t &zOrder /* @out */) = 0;

  /** Starts the VNC server */
  // @text startVncServer
  // @brief Starts the VNC server
  // @retval Core::ERROR_NONE on success
  virtual Core::hresult StartVncServer() = 0;

  /** Stops the VNC server */
  // @text stopVncServer
  // @brief Stops the VNC server
  // @retval Core::ERROR_NONE on success
  virtual Core::hresult StopVncServer() = 0;

  /** Gets the currently focused application */
  // @text getFocused
  // @brief Gets the identifier of the currently focused application
  // @param client: Output parameter. The identifier of the currently focused application
  // @retval Core::ERROR_NONE: Successfully retrieved the focused application identifier
  // @retval Core::ERROR_GENERAL: Failed to retrieve the focused application identifier
  virtual Core::hresult GetFocused(string &client /* @out */) const = 0;

  /** Captures a screenshot of the current compositor output */
  // @text getScreenshot
  // @brief Captures the entire screen buffer as Base64 encoded image data (PNG format). The screenshot is returned asynchronously via the onScreenshotComplete event.
  // @retval Core::ERROR_NONE on success
  // @retval Core::ERROR_GENERAL on failure
  virtual Core::hresult GetScreenshot() = 0;

  /** Sets an alias name for the given client identifier */
  // @text setAlias
  // @brief Sets the alias name for the given client identifier
  // @param clientId: client identifier
  // @param alias: alias name for the given client identifier
  // @retval Core::ERROR_NONE: Operation completed successfully
  // @retval Core::ERROR_GENERAL: Operation failed
  virtual Core::hresult SetAlias(const string& clientId, const string& alias) = 0;

  /** Show or hide the splash screen */
  // @text showSplashScreen
  // @brief Shows or hides the splash screen in the window manager
  // @param show: boolean indicating whether to show (true) or hide (false) the splash screen
  // @retval Core::ERROR_NONE: Operation completed successfully
  // @retval Core::ERROR_GENERAL: Operation failed
  virtual Core::hresult ShowSplashScreen(const bool show) = 0;

  /** Sets the bounds (position and size) of the given client */
  // @text setBounds
  // @brief Sets the x, y position and width, height dimensions of the given client
  // @param clientId: client name or application instance ID
  // @param x: x coordinate of the client window
  // @param y: y coordinate of the client window
  // @param width: width of the client window in pixels
  // @param height: height of the client window in pixels
  // @retval Core::ERROR_NONE: Bounds set successfully
  // @retval Core::ERROR_GENERAL: Failed to set bounds
  virtual Core::hresult SetBounds(const string& clientId, const uint32_t x, const uint32_t y, const uint32_t width, const uint32_t height) = 0;

  /** Gets the bounds (position and size) of the given client */
  // @text getBounds
  // @brief Gets the x, y position and width, height dimensions of the given client
  // @param clientId: client name or application instance ID
  // @param x: x coordinate of the client window
  // @param y: y coordinate of the client window
  // @param width: width of the client window in pixels
  // @param height: height of the client window in pixels
  // @retval Core::ERROR_NONE: Bounds retrieved successfully
  // @retval Core::ERROR_GENERAL: Failed to get bounds
  virtual Core::hresult GetBounds(const string& clientId, uint32_t& x /* @out */, uint32_t& y /* @out */, uint32_t& width /* @out */, uint32_t& height /* @out */) const = 0;

  /** Sets the scale of the given client */
  // @text setScale
  // @brief Sets the horizontal and vertical scale factors of the given client
  // @param clientId: client name or application instance ID
  // @param scaleX: horizontal scale factor
  // @param scaleY: vertical scale factor
  // @retval Core::ERROR_NONE: Scale set successfully
  // @retval Core::ERROR_GENERAL: Failed to set scale
  virtual Core::hresult SetScale(const string& clientId, const double scaleX, const double scaleY) = 0;

  /** Gets the scale of the given client */
  // @text getScale
  // @brief Gets the horizontal and vertical scale factors of the given client
  // @param clientId: client name or application instance ID
  // @param scaleX: horizontal scale factor
  // @param scaleY: vertical scale factor
  // @retval Core::ERROR_NONE: Scale retrieved successfully
  // @retval Core::ERROR_GENERAL: Failed to get scale
  virtual Core::hresult GetScale(const string& clientId, double& scaleX /* @out */, double& scaleY /* @out */) const = 0;

};
} // namespace Exchange
} // namespace WPEFramework
