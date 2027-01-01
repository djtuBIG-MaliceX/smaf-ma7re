// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10187000
// address: 0x10187000
// end: 0x10187071
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10187000(int a1, int a2, unsigned int a3, _BYTE *a4)
{
int v4; // edi
int v5; // eax
int v6; // esi
int v7; // esi

v4 = a2; /*0x10187010*/
v5 = sub_101854D0(a1, a2, a3, a4: 127, a5: a4); /*0x1018701a*/
if ( a2 >= 0 ) /*0x10187026*/
v4 = 0; /*0x10187028*/
v6 = sub_10185210(a1, a2: v4, a3, a4: 0, a5: &a4[v5]) + v5; /*0x10187040*/
v7 = sub_101855C0(a1, a2: v4, a3, a4: 0, a5: &a4[v6]) + v6; /*0x10187050*/
return v7 + sub_101866C0(a1, a2: v4, a3, a4: 0x2000u, a5: &a4[v7]); /*0x1018706a*/
}
