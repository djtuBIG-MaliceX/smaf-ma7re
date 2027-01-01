// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10050C00
// address: 0x10050c00
// end: 0x10050c71
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10050C00(int a1, int a2, unsigned int a3, _BYTE *a4)
{
int v4; // edi
int v5; // eax
int v6; // esi
int v7; // esi

v4 = a2; /*0x10050c10*/
v5 = sub_1004F0D0(a1, a2, a3, a4: 127, a5: a4); /*0x10050c1a*/
if ( a2 >= 0 ) /*0x10050c26*/
v4 = 0; /*0x10050c28*/
v6 = sub_1004EE10(a1, a2: v4, a3, a4: 0, a5: &a4[v5]) + v5; /*0x10050c40*/
v7 = sub_1004F1C0(a1, a2: v4, a3, a4: 0, a5: &a4[v6]) + v6; /*0x10050c50*/
return v7 + sub_100502C0(a1, a2: v4, a3, a4: 0x2000u, a5: &a4[v7]); /*0x10050c6a*/
}
