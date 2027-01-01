// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C26A0
// address: 0x100c26a0
// end: 0x100c26e8
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C26A0()
{
int result; // eax
int v1; // esi
_DWORD *v2; // eax

result = sub_100D2080(a1: 0); /*0x100c26a2*/
if ( result == 0 ) /*0x100c26ac*/
{
v1 = sub_100D1AE0(a1: 0, a2: 0); /*0x100c26b6*/
if ( v1 >= 0 ) /*0x100c26bd*/
{
sub_100D1D80(); /*0x100c26bf*/
v2 = (_DWORD *)dword_10996198; /*0x100c26c4*/
*(_DWORD *)(dword_10996198 + 64) = 0; /*0x100c26c9*/
*v2 = 0; /*0x100c26d0*/
v2[1] = 0; /*0x100c26d6*/
v2[15] = 0; /*0x100c26dd*/
}
return v1; /*0x100c26e4*/
}
return result; /*0x100c26e7*/
}
