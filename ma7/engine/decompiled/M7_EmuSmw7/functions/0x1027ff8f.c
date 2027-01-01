// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _IsPlatformNT
// address: 0x1027ff8f
// end: 0x1027ffdc
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL IsPlatformNT()
{
struct _OSVERSIONINFOA VersionInformation; // [esp+4h] [ebp-98h] BYREF

memset(&VersionInformation.dwMajorVersion, 0, 0x90u); /*0x1027ffac*/
VersionInformation.dwOSVersionInfoSize = 148; /*0x1027ffb5*/
GetVersionExA(lpVersionInformation: &VersionInformation); /*0x1027ffbf*/
return VersionInformation.dwPlatformId == 2; /*0x1027ffd1*/
}
