// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E11F0
// address: 0x101e11f0
// end: 0x101e125f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E11F0(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // ecx
int v5; // eax
int v6; // edx

if ( a1 == 0 ) /*0x101e11f6*/
return -2; /*0x101e11fd*/
v3 = *(_DWORD *)(a1 + 4); /*0x101e11ff*/
if ( v3 == 0 ) /*0x101e1204*/
return -2; /*0x101e1204*/
if ( a2 == 0 ) /*0x101e120c*/
return -2; /*0x101e120c*/
v4 = *(_DWORD *)(a2 + 8); /*0x101e120e*/
if ( v4 == 0 ) /*0x101e1213*/
return -2; /*0x101e1213*/
v5 = *(_DWORD *)(a2 + 12); /*0x101e1215*/
if ( v5 == 0 ) /*0x101e121a*/
return -2; /*0x101e1258*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x101e121f*/
{
sub_100A3090(a1: v3); /*0x101e1237*/
result = sub_101E10F0(a1: *(_BYTE **)(v6 + 8), a2: *(_DWORD *)(v6 + 12), a3: v3); /*0x101e1245*/
if ( result < 0 ) /*0x101e124f*/
return result; /*0x101e124f*/
}
else if ( *(_DWORD *)(v3 + 944) != v4 || *(_DWORD *)(v3 + 948) != v5 ) /*0x101e122f*/
{
return -1; /*0x101e1235*/
}
*(_BYTE *)v3 = 1; /*0x101e1251*/
return 0; /*0x101e11fd*/
}
