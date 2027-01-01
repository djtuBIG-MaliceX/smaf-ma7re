// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100012A0
// address: 0x100012a0
// end: 0x100012e9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100012A0()
{
void *v0; // eax
struct _OSVERSIONINFOA VersionInformation; // [esp+0h] [ebp-94h] BYREF

VersionInformation.dwOSVersionInfoSize = 148; /*0x100012aa*/
GetVersionExA(lpVersionInformation: &VersionInformation); /*0x100012b2*/
if ( VersionInformation.dwPlatformId != 2 || (v0 = sub_10001290, VersionInformation.dwMajorVersion < 5) ) /*0x100012c9*/
v0 = sub_10001230; /*0x100012cb*/
InterlockedExchange(Target: &ATL::g_pfnGetThreadACP, Value: (LONG)v0); /*0x100012d6*/
return ((_DWORD (__stdcall *)())ATL::g_pfnGetThreadACP)(); /*0x100012e2*/
}
