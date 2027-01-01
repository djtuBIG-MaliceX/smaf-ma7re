// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190BF0
// address: 0x10190bf0
// end: 0x10190c38
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10190BF0()
{
int result; // eax
int v1; // esi
_DWORD *v2; // eax

result = sub_101A0960(a1: 0); /*0x10190bf2*/
if ( result == 0 ) /*0x10190bfc*/
{
v1 = sub_101A03C0(a1: 0, a2: 0); /*0x10190c06*/
if ( v1 >= 0 ) /*0x10190c0d*/
{
sub_101A0660(); /*0x10190c0f*/
v2 = (_DWORD *)dword_10A16668; /*0x10190c14*/
*(_DWORD *)(dword_10A16668 + 64) = 0; /*0x10190c19*/
*v2 = 0; /*0x10190c20*/
v2[1] = 0; /*0x10190c26*/
v2[15] = 0; /*0x10190c2d*/
}
return v1; /*0x10190c34*/
}
return result; /*0x10190c37*/
}
