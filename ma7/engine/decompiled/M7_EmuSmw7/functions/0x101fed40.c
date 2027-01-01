// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FED40
// address: 0x101fed40
// end: 0x101fedfe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FED40(int a1, int a2)
{
_DWORD *v2; // esi
unsigned int v3; // ecx
bool v4; // zf
unsigned int v5; // eax
_BYTE v7[8]; // [esp+Ch] [ebp-Ch] BYREF

v2 = (_DWORD *)(112 * a1 + dword_10A6C2F0); /*0x101fed60*/
v3 = a2 * *v2 / 0x64u; /*0x101fed74*/
if ( v3 > 0xBB80 || v3 < 0xFA0 ) /*0x101fed85*/
return -2; /*0x101fedef*/
v4 = v2[17] == 2; /*0x101fed87*/
v2[8] = a2; /*0x101fed8b*/
if ( !v4 ) /*0x101fed8e*/
return 0; /*0x101fedd9*/
v5 = sub_101FD730(a1: v3); /*0x101fed90*/
v7[0] = -35; /*0x101feda9*/
v7[1] = a1 | 0x80; /*0x101fedae*/
v7[2] = -31; /*0x101fedb2*/
v7[3] = (v5 >> 7) & 0x3F; /*0x101fedb7*/
v7[4] = v5 | 0x80; /*0x101fedbb*/
return sub_101CC8D0(a1: (int)v7, a2: 5u); /*0x101fedc7*/
}
