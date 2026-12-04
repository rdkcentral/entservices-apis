<!-- Generated automatically, DO NOT EDIT! -->
<a id="AppPackageManager_Module"></a>
# AppPackageManager Module

**Version: [1.0.0](https://github.com/rdkcentral/entservices-apis/tree/main/apis/AppPackageManager/IAppPackageManager.h)**

A AppPackageManager module for Thunder framework.

### Table of Contents

- [Abbreviation, Acronyms and Terms](#abbreviation-acronyms-and-terms)
- [Description](#Description)
- [Configuration](#Configuration)
- [Interfaces](#Interfaces)
  - [IPackageDownloader](#IPackageDownloader)
    - [Methods](#IPackageDownloader-Methods)
  - [IPackageInstaller](#IPackageInstaller)
    - [Methods](#IPackageInstaller-Methods)
  - [IAppPackageManagerConfig](#IAppPackageManagerConfig)
    - [Methods](#IAppPackageManagerConfig-Methods)
  - [IAppPackageConnector](#IAppPackageConnector)
    - [Methods](#IAppPackageConnector-Methods)
  - [IAppPackagesStatus](#IAppPackagesStatus)
    - [Methods](#IAppPackagesStatus-Methods)

<a id="abbreviation-acronyms-and-terms"></a>
# Abbreviation, Acronyms and Terms

[[Refer to this link](overview/aat.md)]

<a id="Description"></a>
# Description

The `AppPackageManager` module provides the following interface(s):

- IPackageDownloader
- IPackageInstaller
- IAppPackageManagerConfig
- IAppPackageConnector
- IAppPackagesStatus

The module is designed to be loaded and executed within the Thunder framework. For more information about the framework refer to [[Thunder](https://rdkcentral.github.io/Thunder/)].

<a id="Configuration"></a>
# Configuration

The table below lists configuration options of the plugin.

| Name | Type | Description |
| :-------- | :-------- | :-------- |
| callsign | string | Plugin instance name (default: org.rdk.AppPackageManager) |
| classname | string | Class name: *AppPackageManager* |
| locator | string | Library name: *libWPEFrameworkAppPackageManager.so* |
| autostart | boolean | Determines if the plugin shall be started automatically along with the framework |

<a id="Interfaces"></a>
# Interfaces

<a id="IPackageDownloader"></a>
## IPackageDownloader Interface

<a id="IPackageDownloader-Methods"></a>
### Methods

The following methods are provided by the IPackageDownloader Interface:

| Method | Description |
| :-------- | :-------- |
| [cancel](#cancel) | Cancel |
| [delete](#delete) | Delete |
| [download](#download) | Download |
| [getStorageInformation](#getStorageInformation) | GetStorageInformation |
| [pause](#pause) | Pause |
| [progress](#progress) | Progress |
| [rateLimit](#rateLimit) | RateLimit |
| [resume](#resume) | Resume |

<a id="cancel"></a>
## *cancel*

Cancel

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.downloadId | string | Download id |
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
    "method": "org.rdk.AppPackageManager.cancel",
    "params": {
        "downloadId": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 2, "method": "org.rdk.AppPackageManager.cancel", "params": {"downloadId": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 2,
    "result": null
}
```

<a id="delete"></a>
## *delete*

Delete

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.fileLocator | string | FileLocator |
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
    "method": "org.rdk.AppPackageManager.delete",
    "params": {
        "fileLocator": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 3, "method": "org.rdk.AppPackageManager.delete", "params": {"fileLocator": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 3,
    "result": null
}
```

<a id="download"></a>
## *download*

Download

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.url | string | Download url |
| params.options | object | Download options |
| params.options.priority | bool |  |
| params.options.retries | integer |  |
| params.options.rateLimit | integer |  |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.downloadId | string | Download ID |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 4,
    "method": "org.rdk.AppPackageManager.download",
    "params": {
        "url": "",
        "options": {
            "priority": true,
            "retries": 0,
            "rateLimit": 0
        }
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 4, "method": "org.rdk.AppPackageManager.download", "params": {"url": "", "options": {"priority": true, "retries": 0, "rateLimit": 0}}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 4,
    "result": {
        "downloadId": ""
    }
}
```

<a id="getStorageInformation"></a>
## *getStorageInformation*

GetStorageInformation

### Events Triggered
None
### Parameters
This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.quotaKb | integer | Storage quota in kilobytes |
| result.usedKb | integer | Used storage in kilobytes |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 5,
    "method": "org.rdk.AppPackageManager.getStorageInformation"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 5, "method": "org.rdk.AppPackageManager.getStorageInformation"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 5,
    "result": {
        "quotaKb": 0,
        "usedKb": 0
    }
}
```

<a id="pause"></a>
## *pause*

Pause

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.downloadId | string | Download id |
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
    "method": "org.rdk.AppPackageManager.pause",
    "params": {
        "downloadId": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 6, "method": "org.rdk.AppPackageManager.pause", "params": {"downloadId": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 6,
    "result": null
}
```

<a id="progress"></a>
## *progress*

Progress

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.downloadId | string | Download id |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.progress | integer |  |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 7,
    "method": "org.rdk.AppPackageManager.progress",
    "params": {
        "downloadId": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 7, "method": "org.rdk.AppPackageManager.progress", "params": {"downloadId": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 7,
    "result": {
        "progress": 0
    }
}
```

<a id="rateLimit"></a>
## *rateLimit*

RateLimit

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.downloadId | string | Download id |
| params.limit | integer | Limit |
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
    "method": "org.rdk.AppPackageManager.rateLimit",
    "params": {
        "downloadId": "",
        "limit": 0
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 8, "method": "org.rdk.AppPackageManager.rateLimit", "params": {"downloadId": "", "limit": 0}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 8,
    "result": null
}
```

<a id="resume"></a>
## *resume*

Resume

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.downloadId | string | Download id |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | null | On success null will be returned. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 9,
    "method": "org.rdk.AppPackageManager.resume",
    "params": {
        "downloadId": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 9, "method": "org.rdk.AppPackageManager.resume", "params": {"downloadId": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 9,
    "result": null
}
```

---

<a id="IPackageInstaller"></a>
## IPackageInstaller Interface

<a id="IPackageInstaller-Methods"></a>
### Methods

The following methods are provided by the IPackageInstaller Interface:

| Method | Description |
| :-------- | :-------- |
| [config](#config) | Return the package runtime configuration as an opaque serialized JSON string |
| [getConfigForPackage](#getConfigForPackage) | Return package metadata and its opaque serialized JSON runtime configuration |
| [install](#install) | Install |
| [listPackages](#listPackages) | ListPackages |
| [packageState](#packageState) | PackageState |
| [packagesRequired](#packagesRequired) | Return the resolved package dependencies required by an installed package version |
| [uninstall](#uninstall) | Uninstall |

<a id="config"></a>
## *config*

envVariables, logLevels, and fkpsFiles are JSON arrays of strings rather than strings containing serialized JSON arrays

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.packageId | string | Package Id |
| params.version | string | Version |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.configMetadata | string | Opaque runtime configuration transported as a serialized string over COM-RPC and emitted as a JSON object over JSON-RPC; array-valued properties are represented as JSON arrays |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 10,
    "method": "org.rdk.AppPackageManager.config",
    "params": {
        "packageId": "",
        "version": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 10, "method": "org.rdk.AppPackageManager.config", "params": {"packageId": "", "version": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 10,
    "result": {
        "configMetadata": ""
    }
}
```


#### Error Response (Core::ERROR_UNAVAILABLE)

```json
{
    "jsonrpc": "2.0",
    "id": 10,
    "error": {
        "code": 2,
        "message": "Package cache is not initialized"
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
        "message": "Package is not installed or its runtime configuration is unavailable"
    }
}
```

<a id="getConfigForPackage"></a>
## *getConfigForPackage*

envVariables, logLevels, and fkpsFiles are JSON arrays of strings rather than strings containing serialized JSON arrays

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.fileLocator | string | Locator of the package file |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.id | string | Package Id |
| result.version | string | Version |
| result.config | string | Opaque runtime configuration transported as a serialized string over COM-RPC and emitted as a JSON object over JSON-RPC; array-valued properties are represented as JSON arrays |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 11,
    "method": "org.rdk.AppPackageManager.getConfigForPackage",
    "params": {
        "fileLocator": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 11, "method": "org.rdk.AppPackageManager.getConfigForPackage", "params": {"fileLocator": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 11,
    "result": {
        "id": "",
        "version": "",
        "config": ""
    }
}
```


#### Error Response (Core::ERROR_UNAVAILABLE)

```json
{
    "jsonrpc": "2.0",
    "id": 11,
    "error": {
        "code": 2,
        "message": "Package cache is not initialized"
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
        "message": "Package metadata or runtime configuration could not be retrieved"
    }
}
```

<a id="install"></a>
## *install*

Install

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.packageId | string | Package Id |
| params.version | string | Version |
| params.additionalMetadata | array | Additional Metadata |
| params.additionalMetadata[#].name | string |  |
| params.additionalMetadata[#].value | string |  |
| params.fileLocator | string | File Locator |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.failReason | string | Possible values: NONE, GENERAL_FAILURE, SIGNATURE_VERIFICATION_FAILURE, PACKAGE_MISMATCH_FAILURE, INVALID_METADATA_FAILURE, PERSISTENCE_FAILURE |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 12,
    "method": "org.rdk.AppPackageManager.install",
    "params": {
        "packageId": "",
        "version": "",
        "additionalMetadata": [
            {
                "name": "",
                "value": ""
            }
        ],
        "fileLocator": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 12, "method": "org.rdk.AppPackageManager.install", "params": {"packageId": "", "version": "", "additionalMetadata": [{"name": "", "value": ""}], "fileLocator": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 12,
    "result": {
        "failReason": "NONE"
    }
}
```

<a id="listPackages"></a>
## *listPackages*

ListPackages

### Events Triggered
None
### Parameters
This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.packages | array |  |
| result.packages[#].packageId | string |  |
| result.packages[#].version | string |  |
| result.packages[#].state | string | Possible values: INSTALLING, INSTALLATION_BLOCKED, INSTALL_FAILURE, INSTALLED, UNINSTALLING, UNINSTALL_BLOCKED, UNINSTALL_FAILURE, UNINSTALLED |
| result.packages[#].digest | string |  |
| result.packages[#].sizeKb | integer |  |
| result.packages[#].packageType | string | Type of the package as defined by the OCI package spec (e.g. base, runtime, application, service, resource) |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 13,
    "method": "org.rdk.AppPackageManager.listPackages"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 13, "method": "org.rdk.AppPackageManager.listPackages"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 13,
    "result": [
        {
            "packageId": "",
            "version": "",
            "state": "INSTALLING",
            "digest": "",
            "sizeKb": 0,
            "packageType": ""
        }
    ]
}
```

<a id="packageState"></a>
## *packageState*

PackageState

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.packageId | string | Package Id |
| params.version | string | Version |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.state | string | Possible values: INSTALLING, INSTALLATION_BLOCKED, INSTALL_FAILURE, INSTALLED, UNINSTALLING, UNINSTALL_BLOCKED, UNINSTALL_FAILURE, UNINSTALLED |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 14,
    "method": "org.rdk.AppPackageManager.packageState",
    "params": {
        "packageId": "",
        "version": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 14, "method": "org.rdk.AppPackageManager.packageState", "params": {"packageId": "", "version": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 14,
    "result": {
        "state": "INSTALLING"
    }
}
```

<a id="packagesRequired"></a>
## *packagesRequired*

The widget backend returns its runtime package when required. Built-in runtimes need no package. RALF dependency discovery is not supported. Success returns a valid iterator, which may be empty; failure returns no iterator.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.packageId | string | Installed package ID |
| params.version | string | Exact installed package version |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.packages | array | Dependency packages with their resolved versions and INSTALLED states, excluding the requested package |
| result.packages[#].packageId | string |  |
| result.packages[#].version | string |  |
| result.packages[#].state | string | Possible values: INSTALLING, INSTALLATION_BLOCKED, INSTALL_FAILURE, INSTALLED, UNINSTALLING, UNINSTALL_BLOCKED, UNINSTALL_FAILURE, UNINSTALLED |
| result.packages[#].digest | string |  |
| result.packages[#].sizeKb | integer |  |
| result.packages[#].packageType | string | Type of the package as defined by the OCI package spec (e.g. base, runtime, application, service, resource) |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 15,
    "method": "org.rdk.AppPackageManager.packagesRequired",
    "params": {
        "packageId": "",
        "version": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 15, "method": "org.rdk.AppPackageManager.packagesRequired", "params": {"packageId": "", "version": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 15,
    "result": [
        {
            "packageId": "CobaltRuntime",
            "version": "2.0",
            "state": "INSTALLED",
            "digest": "",
            "sizeKb": 0,
            "packageType": "runtime"
        }
    ]
}
```


#### Error Response (Core::ERROR_UNAVAILABLE)

```json
{
    "jsonrpc": "2.0",
    "id": 15,
    "error": {
        "code": 2,
        "message": "Package cache is not initialized"
    }
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 15,
    "error": {
        "code": 1,
        "message": "The requested package or a dependency is not installed, dependency discovery failed, or the iterator could not be created"
    }
}
```

<a id="uninstall"></a>
## *uninstall*

Uninstall

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.packageId | string | Package Id |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.errorReason | string |  |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 16,
    "method": "org.rdk.AppPackageManager.uninstall",
    "params": {
        "packageId": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 16, "method": "org.rdk.AppPackageManager.uninstall", "params": {"packageId": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 16,
    "result": {
        "errorReason": ""
    }
}
```

---

<a id="IAppPackageManagerConfig"></a>
## IAppPackageManagerConfig Interface

<a id="IAppPackageManagerConfig-Methods"></a>
### Methods

The following methods are provided by the IAppPackageManagerConfig Interface:

| Method | Description |
| :-------- | :-------- |
| [getConfigForInstalledPackage](#getConfigForInstalledPackage) | Returns the metadata of installed package in JSON string format |
| [getConfigListForInstalledPackages](#getConfigListForInstalledPackages) | Returns the metadata of all installed packages in JSON string format. |

<a id="getConfigForInstalledPackage"></a>
## *getConfigForInstalledPackage*

Returns the metadata of installed package in JSON string format

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.packageId | string | Package Id |
| params.version | string | Version |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.config | string | Config of the installed package in JSON string format |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 0,
    "method": "org.rdk.AppPackageManager.getConfigForInstalledPackage",
    "params": {
        "packageId": "",
        "version": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 0, "method": "org.rdk.AppPackageManager.getConfigForInstalledPackage", "params": {"packageId": "", "version": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 0,
    "result": {
        "config": ""
    }
}
```

<a id="getConfigListForInstalledPackages"></a>
## *getConfigListForInstalledPackages*

Returns the metadata of all installed packages in JSON string format.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.filter | string | capability filter for installed packages |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.config | string | Returns the metadata of all installed packages in JSON string format |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 1,
    "method": "org.rdk.AppPackageManager.getConfigListForInstalledPackages",
    "params": {
        "filter": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 1, "method": "org.rdk.AppPackageManager.getConfigListForInstalledPackages", "params": {"filter": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 1,
    "result": {
        "config": ""
    }
}
```

---

<a id="IAppPackageConnector"></a>
## IAppPackageConnector Interface

<a id="IAppPackageConnector-Methods"></a>
### Methods

The following methods are provided by the IAppPackageConnector Interface:

| Method | Description |
| :-------- | :-------- |
| [getPackageSpecifierRuntimes](#getPackageSpecifierRuntimes) | Returns package specifiers and their package IDs. |
| [setPackageSpecifier](#setPackageSpecifier) | Associates a package specifier with an installed package ID. |

<a id="getPackageSpecifierRuntimes"></a>
## *getPackageSpecifierRuntimes*

Returns package specifiers and their package IDs.

### Events Triggered
None
### Parameters
This method takes no parameters.
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.runtimes | string | Iterator containing {PackageSpecifier, packageId} string pairs |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 0,
    "method": "org.rdk.AppPackageManager.getPackageSpecifierRuntimes"
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 0, "method": "org.rdk.AppPackageManager.getPackageSpecifierRuntimes"}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 0,
    "result": {
        "runtimes": ""
    }
}
```


#### Error Response (ERROR_NOT_SUPPORTED)

```json
{
    "jsonrpc": "2.0",
    "id": 0,
    "error": {
        "code": 22,
        "message": "when this feature is not configured."
    }
}
```

<a id="setPackageSpecifier"></a>
## *setPackageSpecifier*

Associates a package specifier with an installed package ID.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.packageSpecifier | string | Package specifier to associate |
| params.packageId | string | ID of the installed package |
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
    "method": "org.rdk.AppPackageManager.setPackageSpecifier",
    "params": {
        "packageSpecifier": "",
        "packageId": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 1, "method": "org.rdk.AppPackageManager.setPackageSpecifier", "params": {"packageSpecifier": "", "packageId": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 1,
    "result": null
}
```


#### Error Response (ERROR_NOT_SUPPORTED)

```json
{
    "jsonrpc": "2.0",
    "id": 1,
    "error": {
        "code": 22,
        "message": "Feature is disabled in the Thunder plugin configuration"
    }
}
```


#### Error Response (ERROR_UNKNOWN_KEY)

```json
{
    "jsonrpc": "2.0",
    "id": 1,
    "error": {
        "code": 24,
        "message": "The requested package ID is not installed"
    }
}
```

---

<a id="IAppPackagesStatus"></a>
## IAppPackagesStatus Interface

<a id="IAppPackagesStatus-Methods"></a>
### Methods

The following methods are provided by the IAppPackagesStatus Interface:

| Method | Description |
| :-------- | :-------- |
| [getRunningApplicationsUsingPackage](#getRunningApplicationsUsingPackage) | Returns the ids of the currently running (locked) applications that use the given package - they are the package or depend on it, directly or transitively. Only top-level applications are returned; restarting an application refreshes its whole dependency chain. |

<a id="getRunningApplicationsUsingPackage"></a>
## *getRunningApplicationsUsingPackage*

Returns the ids of the currently running (locked) applications that use the given package - they are the package or depend on it, directly or transitively. Only top-level applications are returned; restarting an application refreshes its whole dependency chain.

### Events Triggered
None
### Parameters
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| params | object |  |
| params.packageId | string | Package Id that was installed or removed |
### Results
| Name | Type | Description |
| :-------- | :-------- | :-------- |
| result | object |  |
| result.applicationIds | string | Stringified JSON array of strings with the ids of the running applications using the package (). The string carries a JSON document (@opaque): over COM the caller receives the plain payload string; over JSON-RPC it is embedded verbatim - the result IS the JSON array (e.g. {"result": ["app1","app2"]}), no second parse needed. |

### Examples


#### Request

```json
{
    "jsonrpc": "2.0",
    "id": 0,
    "method": "org.rdk.AppPackageManager.getRunningApplicationsUsingPackage",
    "params": {
        "packageId": ""
    }
}
```


#### CURL Command

```curl
curl -H 'content-type:text/plain;' --data-binary '{"jsonrpc": "2.0", "id": 0, "method": "org.rdk.AppPackageManager.getRunningApplicationsUsingPackage", "params": {"packageId": ""}}' http://127.0.0.1:9998/jsonrpc
```


#### Response

```json
{
    "jsonrpc": "2.0",
    "id": 0,
    "result": {
        "applicationIds": [
            "app1",
            "app2"
        ]
    }
}
```


#### Error Response (Core::ERROR_UNAVAILABLE)

```json
{
    "jsonrpc": "2.0",
    "id": 0,
    "error": {
        "code": 2,
        "message": "Package cache not initialized yet (plugin"
    }
}
```


#### Error Response (Core::ERROR_GENERAL)

```json
{
    "jsonrpc": "2.0",
    "id": 0,
    "error": {
        "code": 1,
        "message": "Backend failure (libpackage not initialized or"
    }
}
```

