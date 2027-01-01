// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?InitApplication@CWinApp@@UAEHXZ
// address: 0x10291bdb
// end: 0x10291c1b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinApp::InitApplication(CWinApp *this)
{
int v2; // ecx

if ( dword_10AB56A8 != 0 ) /*0x10291be7*/
{
if ( *((_DWORD *)this + 21) == 0 ) /*0x10291bec*/
*((_DWORD *)this + 21) = dword_10AB56A8; /*0x10291bee*/
dword_10AB56A8 = 0; /*0x10291bf1*/
}
v2 = *((_DWORD *)this + 21); /*0x10291bf7*/
if ( v2 != 0 ) /*0x10291bfc*/
(*(void (__thiscall **)(int, _DWORD))(*(_DWORD *)v2 + 12))(a1: v2, a2: 0); /*0x10291c01*/
else
dword_10798394 = 0; /*0x10291c06*/
(*(void (__thiscall **)(CWinApp *))(*(_DWORD *)this + 180))(a1: this); /*0x10291c10*/
return 1; /*0x10291c19*/
}
