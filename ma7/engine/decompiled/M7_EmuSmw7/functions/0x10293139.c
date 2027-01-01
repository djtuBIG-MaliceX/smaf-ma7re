// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetAppRegistryKey@CWinApp@@QAEPAUHKEY__@@XZ
// address: 0x10293139
// end: 0x102931ca
// pseudocode: provider-specific Hex-Rays C (not original source)

HKEY __thiscall CWinApp::GetAppRegistryKey(LPCSTR *this)
{
DWORD dwDisposition; // [esp+10h] [ebp-10h] BYREF
HKEY v5; // [esp+14h] [ebp-Ch] BYREF
HKEY hKey; // [esp+18h] [ebp-8h] BYREF
HKEY phkResult; // [esp+1Ch] [ebp-4h] BYREF

v5 = nullptr; /*0x1029315e*/
phkResult = nullptr; /*0x10293161*/
hKey = nullptr; /*0x10293164*/
if ( RegOpenKeyExA(hKey: HKEY_CURRENT_USER, lpSubKey: "software", ulOptions: 0, samDesired: 0x2001Fu, &phkResult) == 0 /*0x1029318e*/
&& RegCreateKeyExA(
hKey: phkResult,
lpSubKey: *(this + 20),
Reserved: 0,
lpClass: nullptr,
dwOptions: 0,
samDesired: 0x2001Fu,
lpSecurityAttributes: nullptr,
phkResult: &hKey,
lpdwDisposition: &dwDisposition) == 0 )
{
RegCreateKeyExA( /*0x102931a6*/
hKey,
lpSubKey: *(this + 25),
Reserved: 0,
lpClass: nullptr,
dwOptions: 0,
samDesired: 0x2001Fu,
lpSecurityAttributes: nullptr,
phkResult: &v5,
lpdwDisposition: &dwDisposition);
}
if ( phkResult != nullptr ) /*0x102931b1*/
RegCloseKey(hKey: phkResult); /*0x102931b6*/
if ( hKey != nullptr ) /*0x102931bb*/
RegCloseKey(hKey); /*0x102931c0*/
return v5; /*0x102931c5*/
}
