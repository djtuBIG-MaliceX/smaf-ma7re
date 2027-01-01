// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?WriteProfileInt@CWinApp@@QAEHPBD0H@Z
// address: 0x1029151e
// end: 0x102915a0
// pseudocode: provider-specific Hex-Rays C (not original source)

HKEY __thiscall CWinApp::WriteProfileInt(LPCSTR *this, LPCSTR lpAppName, LPCSTR lpValueName, int Data)
{
HKEY result; // eax
HKEY v6; // esi
LSTATUS v7; // edi
CHAR String[16]; // [esp+4h] [ebp-14h] BYREF

if ( *(this + 20) != nullptr ) /*0x10291533*/
{
result = CWinApp::GetSectionKey((CWinApp *)this, a2: lpAppName); /*0x10291538*/
v6 = result; /*0x1029153d*/
if ( result != nullptr ) /*0x10291541*/
{
v7 = RegSetValueExA(hKey: result, lpValueName, Reserved: 0, dwType: 4u, lpData: (const BYTE *)&Data, cbData: 4u); /*0x10291559*/
RegCloseKey(hKey: v6); /*0x1029155b*/
return (HKEY)(v7 == 0); /*0x10291565*/
}
}
else
{
wsprintfA(a1: String, a2: "%d", Data); /*0x10291577*/
return (HKEY)WritePrivateProfileStringA( /*0x1029158d*/
lpAppName,
lpKeyName: lpValueName,
lpString: String,
lpFileName: *(this + 25));
}
return result; /*0x10291593*/
}
