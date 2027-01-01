// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B8720
// address: 0x100b8720
// end: 0x100b8791
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B8720(int a1, int a2, unsigned int a3, _BYTE *a4)
{
int v4; // edi
int v5; // eax
int v6; // esi
int v7; // esi

v4 = a2; /*0x100b8730*/
v5 = sub_100B6BF0(a1, a2, a3, a4: 127, a5: a4); /*0x100b873a*/
if ( a2 >= 0 ) /*0x100b8746*/
v4 = 0; /*0x100b8748*/
v6 = sub_100B6930(a1, a2: v4, a3, a4: 0, a5: &a4[v5]) + v5; /*0x100b8760*/
v7 = sub_100B6CE0(a1, a2: v4, a3, a4: 0, a5: &a4[v6]) + v6; /*0x100b8770*/
return v7 + sub_100B7DE0(a1, a2: v4, a3, a4: 0x2000u, a5: &a4[v7]); /*0x100b878a*/
}
