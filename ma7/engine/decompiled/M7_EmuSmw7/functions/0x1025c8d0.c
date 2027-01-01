// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025C8D0
// address: 0x1025c8d0
// end: 0x1025c941
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025C8D0(int a1, int a2, unsigned int a3, _BYTE *a4)
{
int v4; // edi
int v5; // eax
int v6; // esi
int v7; // esi

v4 = a2; /*0x1025c8e0*/
v5 = sub_1025ADA0(a1, a2, a3, a4: 127, a5: a4); /*0x1025c8ea*/
if ( a2 >= 0 ) /*0x1025c8f6*/
v4 = 0; /*0x1025c8f8*/
v6 = sub_1025AAE0(a1, a2: v4, a3, a4: 0, a5: &a4[v5]) + v5; /*0x1025c910*/
v7 = sub_1025AE90(a1, a2: v4, a3, a4: 0, a5: &a4[v6]) + v6; /*0x1025c920*/
return v7 + sub_1025BF90(a1, a2: v4, a3, a4: 0x2000u, a5: &a4[v7]); /*0x1025c93a*/
}
