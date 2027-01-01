// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100581D0
// address: 0x100581d0
// end: 0x1005826a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100581D0(int a1, int a2)
{
_DWORD *v2; // esi
unsigned int v3; // ecx
bool v4; // zf
unsigned int v5; // eax
_BYTE v7[8]; // [esp+Ch] [ebp-8h] BYREF

v2 = (_DWORD *)(112 * a1 + dword_107EB9B0); /*0x100581e7*/
v3 = a2 * *v2 / 0x64u; /*0x100581fb*/
if ( v3 > 0xBB80 || v3 < 0xFA0 ) /*0x1005820c*/
return -2; /*0x10058260*/
v4 = v2[17] == 2; /*0x1005820e*/
v2[8] = a2; /*0x10058212*/
if ( !v4 ) /*0x10058215*/
return 0; /*0x10058257*/
v5 = sub_10056CE0(a1: v3); /*0x10058217*/
v7[0] = -35; /*0x10058230*/
v7[1] = a1 | 0x80; /*0x10058235*/
v7[2] = -31; /*0x10058239*/
v7[3] = (v5 >> 7) & 0x3F; /*0x1005823e*/
v7[4] = v5 | 0x80; /*0x10058242*/
return sub_10024530(a1: (int)v7, a2: 5u); /*0x1005824e*/
}
