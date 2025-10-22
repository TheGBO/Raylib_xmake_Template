# Why does this exist?
I love xmake, that's it. It's criminally underrated in the west.

## Running the Project
```bash
xmake run
```

## Fixing Include Errors
If you encounter missing include errors in Visual Studio code, regenerate the compile commands file:
```bash
rm .vscode/compile_commands.json
xmake
xmake project -k compile_commands
mv compile_commands.json .vscode/compile_commands.json
```
press **Ctrl+Shift+P** and choose **“Select configuration”** to match your platform.

## Example VS Code Configuration
Bare minimal `c_cpp_properties.json` that supports both **Windows (MSVC)** and **Linux (GCC)** setups:

```json
{
    "configurations": [
        {
            "name": "Win32",
            "compileCommands": "${workspaceFolder}/.vscode/compile_commands.json",
            "includePath": [
                "${workspaceFolder}/**"
            ],
            "defines": [
                "_DEBUG",
                "UNICODE",
                "_UNICODE"
            ],
            "windowsSdkVersion": "10.0.26100.0"
        },
        {
            "name": "Linux",
            "compileCommands": "${workspaceFolder}/.vscode/compile_commands.json",
            "includePath": [
                "${workspaceFolder}/**",
                "/usr/include",
                "/usr/local/include"
            ],
            "defines": [
                "_DEBUG"
            ],
            "compilerPath": "/usr/bin/gcc",
            "cStandard": "gnu17",
            "cppStandard": "gnu++17",
            "intelliSenseMode": "linux-gcc-x64"
        }
    ],
    "version": 4
}
```