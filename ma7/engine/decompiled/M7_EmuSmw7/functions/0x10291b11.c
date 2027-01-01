// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?LoadSysPolicies@CWinApp@@UAEHXZ
// address: 0x10291b11
// end: 0x10291bdb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinApp::LoadSysPolicies(CWinApp *this)
{
char **v1; // ebx
char *i; // esi
int v3; // ecx
bool v4; // zf
DWORD cbData; // [esp+8h] [ebp-14h] BYREF
CWinApp *v7; // [esp+Ch] [ebp-10h]
DWORD Type; // [esp+10h] [ebp-Ch] BYREF
BYTE Data[4]; // [esp+14h] [ebp-8h] BYREF
HKEY phkResult; // [esp+18h] [ebp-4h] BYREF

*((_DWORD *)this + 39) = 0; /*0x10291b1b*/
v7 = this; /*0x10291b27*/
phkResult = nullptr; /*0x10291b2a*/
*(_DWORD *)Data = 0; /*0x10291b2d*/
cbData = 4; /*0x10291b30*/
Type = 0; /*0x10291b37*/
v1 = off_10798400; /*0x10291b3a*/
if ( off_10798400[0] != nullptr ) /*0x10291b3f*/
{
do /*0x10291bc6*/
{
if ( RegOpenKeyExA(hKey: HKEY_CURRENT_USER, lpSubKey: *v1, ulOptions: 0, samDesired: 1u, &phkResult) == 0 ) /*0x10291b5c*/
{
for ( i = v1[1]; *(_DWORD *)i != 0; i += 8 ) /*0x10291b5e*/
{
if ( RegQueryValueExA( /*0x10291b82*/
hKey: phkResult,
lpValueName: *(LPCSTR *)i,
lpReserved: nullptr,
lpType: &Type,
lpData: Data,
lpcbData: &cbData) == 0
&& Type == 4 )
{
v3 = *((_DWORD *)i + 1); /*0x10291b8a*/
if ( *(_DWORD *)Data != 0 ) /*0x10291b8d*/
*((_DWORD *)v7 + 39) |= v3; /*0x10291b8f*/
else
*((_DWORD *)v7 + 39) &= ~v3; /*0x10291b99*/
}
*(_DWORD *)Data = 0; /*0x10291b9f*/
cbData = 4; /*0x10291ba2*/
Type = 0; /*0x10291ba9*/
}
}
RegCloseKey(hKey: phkResult); /*0x10291bb8*/
v1 += 2; /*0x10291bbe*/
v4 = *v1 == nullptr; /*0x10291bc1*/
phkResult = nullptr; /*0x10291bc3*/
}
while ( !v4 ); /*0x10291bc6*/
}
RegCloseKey(hKey: nullptr); /*0x10291bce*/
return 1; /*0x10291bd6*/
}
