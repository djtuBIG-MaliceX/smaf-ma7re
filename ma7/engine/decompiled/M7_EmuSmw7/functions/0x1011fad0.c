// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011FAD0
// address: 0x1011fad0
// end: 0x1011fb41
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011FAD0(int a1, int a2, unsigned int a3, _BYTE *a4)
{
int v4; // edi
int v5; // eax
int v6; // esi
int v7; // esi

v4 = a2; /*0x1011fae0*/
v5 = sub_1011DFA0(a1, a2, a3, a4: 127, a5: a4); /*0x1011faea*/
if ( a2 >= 0 ) /*0x1011faf6*/
v4 = 0; /*0x1011faf8*/
v6 = sub_1011DCE0(a1, a2: v4, a3, a4: 0, a5: &a4[v5]) + v5; /*0x1011fb10*/
v7 = sub_1011E090(a1, a2: v4, a3, a4: 0, a5: &a4[v6]) + v6; /*0x1011fb20*/
return v7 + sub_1011F190(a1, a2: v4, a3, a4: 0x2000u, a5: &a4[v7]); /*0x1011fb3a*/
}
