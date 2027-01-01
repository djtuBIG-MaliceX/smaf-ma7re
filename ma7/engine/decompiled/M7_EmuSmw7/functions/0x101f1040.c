// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1040
// address: 0x101f1040
// end: 0x101f112b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F1040(int a1, int a2, int a3)
{
int v4; // edi
int v5; // ecx
_BYTE *v6; // ecx
_BYTE *v7; // eax
int i; // esi

if ( a1 == 0 ) /*0x101f1047*/
return -2; /*0x101f1049*/
v4 = *(_DWORD *)(a1 + 4); /*0x101f1051*/
if ( v4 == 0 ) /*0x101f1056*/
return -2; /*0x101f1059*/
if ( a3 == 0 ) /*0x101f1067*/
return -2; /*0x101f106b*/
if ( *(_BYTE *)v4 != 1 ) /*0x101f1075*/
return -1; /*0x101f1079*/
if ( *(int *)(v4 + 52) >> 10 < a2 ) /*0x101f108d*/
return -2; /*0x101f108d*/
v5 = *(int *)(v4 + 56) >> 10; /*0x101f109c*/
if ( v5 < a2 ) /*0x101f10a1*/
return -2; /*0x101f1092*/
*(_BYTE *)(v4 + 1948) = 0; /*0x101f10a5*/
*(_BYTE *)(v4 + 1949) = 0; /*0x101f10ac*/
sub_101ED060(a1: v5, a2: v4); /*0x101f10b3*/
sub_10046E90(a1: a3); /*0x101f10b8*/
sub_101F06B0(a1, a2: a2 << 10, a3); /*0x101f10c4*/
*(_BYTE *)a3 = *(_BYTE *)(v4 + 2953); /*0x101f10cf*/
*(_BYTE *)(a3 + 4) = *(_BYTE *)(v4 + 2954); /*0x101f10d7*/
*(_WORD *)(a3 + 2) = *(_WORD *)(v4 + 2956); /*0x101f10e1*/
*(_BYTE *)(a3 + 5) = *(_BYTE *)(v4 + 2952); /*0x101f10eb*/
v6 = (_BYTE *)(a3 + 8); /*0x101f10ee*/
v7 = (_BYTE *)(v4 + 1312); /*0x101f10f4*/
for ( i = 16; i != 0; --i ) /*0x101f10fa*/
{
v6[18] = *(v7 - 1); /*0x101f1103*/
*v6 = *v7; /*0x101f1108*/
v6[1] = v7[1]; /*0x101f110d*/
v7 += 16; /*0x101f1110*/
v6 += 26; /*0x101f1113*/
}
*(_BYTE *)(v4 + 1) = 1; /*0x101f111b*/
*(_BYTE *)(v4 + 2958) = 0; /*0x101f111f*/
return 0; /*0x101f104e*/
}
