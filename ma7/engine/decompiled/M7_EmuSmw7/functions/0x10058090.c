// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058090
// address: 0x10058090
// end: 0x1005811a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10058090(char a1)
{
_DWORD *v1; // esi
unsigned int v3; // eax
_BYTE v4[8]; // [esp+8h] [ebp-8h] BYREF

v1 = (_DWORD *)(112 * (a1 & 3) + dword_107EB9B0); /*0x100580a7*/
if ( v1[17] == 0 ) /*0x100580af*/
return -1; /*0x100580b2*/
v3 = sub_10056CE0(a1: *v1 * v1[8] / 0x64u); /*0x100580cc*/
v4[0] = -35; /*0x100580e4*/
v4[1] = a1 & 3 | 0x80; /*0x100580e9*/
v4[2] = -31; /*0x100580ed*/
v4[3] = (v3 >> 7) & 0x3F; /*0x100580f2*/
v4[4] = v3 | 0x80; /*0x100580f6*/
v4[5] = -32; /*0x100580fa*/
v4[6] = -3; /*0x100580ff*/
v1[17] = 2; /*0x10058105*/
return sub_10024530(a1: (int)v4, a2: 7u); /*0x100580b1*/
}
