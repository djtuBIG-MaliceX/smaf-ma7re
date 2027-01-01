// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028B557
// address: 0x1028b557
// end: 0x1028b602
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1028B557(int this)
{
struct _OSVERSIONINFOA VersionInformation; // [esp+4h] [ebp-20h] BYREF

sub_1028B527((_DWORD *)this); /*0x1028b56d*/
*(_DWORD *)(this + 8) = &_ImageBase; /*0x1028b57c*/
*(_DWORD *)(this + 4) = &_ImageBase; /*0x1028b57f*/
*(_DWORD *)this = 60; /*0x1028b588*/
*(_BYTE *)(this + 12) = 0; /*0x1028b58e*/
memset(a1: &VersionInformation, Val: 0, Size: sizeof(VersionInformation)); /*0x1028b592*/
VersionInformation.dwOSVersionInfoSize = 148; /*0x1028b59e*/
GetVersionExA(lpVersionInformation: &VersionInformation); /*0x1028b5a5*/
if ( VersionInformation.dwPlatformId == 2 ) /*0x1028b5af*/
{
if ( VersionInformation.dwMajorVersion < 5 ) /*0x1028b5b5*/
goto LABEL_9; /*0x1028b5b5*/
}
else if ( VersionInformation.dwPlatformId != 1 /*0x1028b5cb*/
|| VersionInformation.dwMajorVersion <= 4
&& (VersionInformation.dwMajorVersion != 4 || VersionInformation.dwMinorVersion == 0) )
{
LABEL_9:
*(_DWORD *)(this + 16) = 1808; /*0x1028b5d1*/
*(_DWORD *)(this + 20) = &unk_10762C5C; /*0x1028b5db*/
if ( ATL::CComCriticalSection::Init(this: (struct _RTL_CRITICAL_SECTION *)(this + 24)) < 0 ) /*0x1028b5e9*/
byte_107998A0 = 1; /*0x1028b5eb*/
return this; /*0x1028b5f2*/
}
*(_BYTE *)(this + 12) = 1; /*0x1028b5cd*/
goto LABEL_9; /*0x1028b5cd*/
}
