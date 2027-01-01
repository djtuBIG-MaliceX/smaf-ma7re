// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018F830
// address: 0x1018f830
// end: 0x1018f986
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018F830(int a1, int a2, int a3)
{
int v3; // eax
int v4; // esi
int v5; // edx
int v6; // eax
int v7; // eax
int v9; // ecx
int v10; // eax
char *v11; // eax
unsigned __int8 v12; // cl
char v13; // bl
char v14; // cl
unsigned __int8 v15; // dl
int v16; // ecx
char v17; // bl
char *v18; // ecx
char v19; // al
_DWORD *v20; // eax
int v21; // esi
_DWORD *v22; // eax

v3 = 16 * a1 + a2; /*0x1018f83c*/
v4 = dword_10A11B98; /*0x1018f83f*/
v5 = dword_10A11B98 + 12 * v3 + 3220; /*0x1018f850*/
if ( *(_DWORD *)v5 == 1 ) /*0x1018f858*/
{
v18 = (char *)(dword_10A11B98 + (a3 << 6) + v3 + 3988); /*0x1018f92b*/
if ( *v18 >= 0 ) /*0x1018f936*/
return -1; /*0x1018f940*/
v19 = *v18 & 0x7F; /*0x1018f941*/
*v18 = v19; /*0x1018f943*/
v14 = v19; /*0x1018f945*/
goto LABEL_19; /*0x1018f945*/
}
if ( *(_DWORD *)(dword_10A11B98 + 12 * v3 + 3220) != 2 ) /*0x1018f85f*/
{
v6 = *(_DWORD *)(dword_10A11B98 + 12 * v3 + 3228); /*0x1018f861*/
if ( v6 <= 0 ) /*0x1018f866*/
return -1; /*0x1018f866*/
v7 = v6 - 1; /*0x1018f868*/
*(_DWORD *)(v5 + 8) = v7; /*0x1018f86b*/
if ( v7 > 0 ) /*0x1018f86e*/
return -1; /*0x1018f86e*/
v9 = *(unsigned __int8 *)(v5 + 5); /*0x1018f877*/
v10 = *(unsigned __int8 *)(v5 + 4); /*0x1018f87b*/
goto LABEL_20; /*0x1018f87f*/
}
if ( *(_DWORD *)dword_10A11B98 != 1 ) /*0x1018f887*/
{
v15 = byte_1059BF48[a3]; /*0x1018f8cb*/
v16 = v3 + (v15 << 6); /*0x1018f8d7*/
if ( v15 != 0 && *(_DWORD *)(dword_10A11B98 + 4 * v16 + 12204) != v3 + (a3 << 6) ) /*0x1018f8ed*/
return -1; /*0x1018f8ed*/
v11 = (char *)(dword_10A11B98 + ((unsigned __int8)byte_1059BEC8[a3] << 6) + v3 + 3988); /*0x1018f8fb*/
if ( *v11 >= 0 ) /*0x1018f905*/
return -1; /*0x1018f905*/
*(_DWORD *)(dword_10A11B98 + 4 * v16 + 12204) = -1; /*0x1018f90b*/
LABEL_15:
v17 = *v11 & 0x7F; /*0x1018f916*/
*v11 = v17; /*0x1018f91b*/
v14 = v17; /*0x1018f91d*/
goto LABEL_19; /*0x1018f920*/
}
v11 = (char *)(dword_10A11B98 + (a3 << 6) + v3 + 3988); /*0x1018f894*/
if ( *v11 >= 0 ) /*0x1018f89e*/
return -1; /*0x1018f876*/
v12 = byte_1059BF48[a3]; /*0x1018f8a0*/
if ( v12 == 0 ) /*0x1018f8a8*/
goto LABEL_15; /*0x1018f8a8*/
*(_DWORD *)(dword_10A11B98 + 4 * v12 + 12180) = -1; /*0x1018f8ad*/
v13 = *v11 & 0x7F; /*0x1018f8ba*/
*v11 = v13; /*0x1018f8bd*/
v14 = v13; /*0x1018f8bf*/
LABEL_19:
v10 = v14 & 0x40; /*0x1018f948*/
v9 = v14 & 0x3F; /*0x1018f94d*/
LABEL_20:
if ( v10 != 0 ) /*0x1018f952*/
{
v22 = (_DWORD *)(v4 + 24 * v9 + 1612); /*0x1018f96d*/
v21 = *(unsigned __int8 *)(v4 + 24 * v9 + 1632) + 64; /*0x1018f978*/
sub_1018F170(result: v22); /*0x1018f97b*/
}
else
{
v20 = (_DWORD *)(v4 + 24 * v9 + 4); /*0x1018f957*/
v21 = *(unsigned __int8 *)(v4 + 24 * v9 + 24); /*0x1018f95b*/
sub_1018F130(result: v20); /*0x1018f95f*/
}
return v21; /*0x1018f870*/
}
