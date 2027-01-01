// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetSectionKey@CWinApp@@QAEPAUHKEY__@@PBD@Z
// address: 0x102931ca
// end: 0x10293210
// pseudocode: provider-specific Hex-Rays C (not original source)

HKEY __thiscall CWinApp::GetSectionKey(LPCSTR *this, const char *lpSubKey)
{
HKEY AppRegistryKey; // edi
DWORD dwDisposition; // [esp+8h] [ebp-8h] BYREF
HKEY phkResult; // [esp+Ch] [ebp-4h] BYREF

phkResult = nullptr; /*0x102931d3*/
AppRegistryKey = CWinApp::GetAppRegistryKey(this); /*0x102931db*/
if ( AppRegistryKey == nullptr ) /*0x102931df*/
return nullptr; /*0x102931e1*/
RegCreateKeyExA( /*0x102931fa*/
hKey: AppRegistryKey,
lpSubKey,
Reserved: 0,
lpClass: nullptr,
dwOptions: 0,
samDesired: 0x2001Fu,
lpSecurityAttributes: nullptr,
&phkResult,
lpdwDisposition: &dwDisposition);
RegCloseKey(hKey: AppRegistryKey); /*0x10293201*/
return phkResult; /*0x1029320a*/
}
