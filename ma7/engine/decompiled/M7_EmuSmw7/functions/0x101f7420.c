// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F7420
// address: 0x101f7420
// end: 0x101f7491
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F7420(int a1, int a2, unsigned int a3, _BYTE *a4)
{
int v4; // edi
int v5; // eax
int v6; // esi
int v7; // esi

v4 = a2; /*0x101f7430*/
v5 = sub_101F58F0(a1, a2, a3, a4: 127, a5: a4); /*0x101f743a*/
if ( a2 >= 0 ) /*0x101f7446*/
v4 = 0; /*0x101f7448*/
v6 = sub_101F5630(a1, a2: v4, a3, a4: 0, a5: &a4[v5]) + v5; /*0x101f7460*/
v7 = sub_101F59E0(a1, a2: v4, a3, a4: 0, a5: &a4[v6]) + v6; /*0x101f7470*/
return v7 + sub_101F6AE0(a1, a2: v4, a3, a4: 0x2000u, a5: &a4[v7]); /*0x101f748a*/
}
