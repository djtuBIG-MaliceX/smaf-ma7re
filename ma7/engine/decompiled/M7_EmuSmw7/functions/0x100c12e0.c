// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C12E0
// address: 0x100c12e0
// end: 0x100c1436
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C12E0(int a1, int a2, int a3)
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

v3 = 16 * a1 + a2; /*0x100c12ec*/
v4 = dword_109916C8; /*0x100c12ef*/
v5 = dword_109916C8 + 12 * v3 + 3220; /*0x100c1300*/
if ( *(_DWORD *)v5 == 1 ) /*0x100c1308*/
{
v18 = (char *)(dword_109916C8 + (a3 << 6) + v3 + 3988); /*0x100c13db*/
if ( *v18 >= 0 ) /*0x100c13e6*/
return -1; /*0x100c13f0*/
v19 = *v18 & 0x7F; /*0x100c13f1*/
*v18 = v19; /*0x100c13f3*/
v14 = v19; /*0x100c13f5*/
goto LABEL_19; /*0x100c13f5*/
}
if ( *(_DWORD *)(dword_109916C8 + 12 * v3 + 3220) != 2 ) /*0x100c130f*/
{
v6 = *(_DWORD *)(dword_109916C8 + 12 * v3 + 3228); /*0x100c1311*/
if ( v6 <= 0 ) /*0x100c1316*/
return -1; /*0x100c1316*/
v7 = v6 - 1; /*0x100c1318*/
*(_DWORD *)(v5 + 8) = v7; /*0x100c131b*/
if ( v7 > 0 ) /*0x100c131e*/
return -1; /*0x100c131e*/
v9 = *(unsigned __int8 *)(v5 + 5); /*0x100c1327*/
v10 = *(unsigned __int8 *)(v5 + 4); /*0x100c132b*/
goto LABEL_20; /*0x100c132f*/
}
if ( *(_DWORD *)dword_109916C8 != 1 ) /*0x100c1337*/
{
v15 = byte_104027B8[a3]; /*0x100c137b*/
v16 = v3 + (v15 << 6); /*0x100c1387*/
if ( v15 != 0 && *(_DWORD *)(dword_109916C8 + 4 * v16 + 12204) != v3 + (a3 << 6) ) /*0x100c139d*/
return -1; /*0x100c139d*/
v11 = (char *)(dword_109916C8 + ((unsigned __int8)byte_10402738[a3] << 6) + v3 + 3988); /*0x100c13ab*/
if ( *v11 >= 0 ) /*0x100c13b5*/
return -1; /*0x100c13b5*/
*(_DWORD *)(dword_109916C8 + 4 * v16 + 12204) = -1; /*0x100c13bb*/
LABEL_15:
v17 = *v11 & 0x7F; /*0x100c13c6*/
*v11 = v17; /*0x100c13cb*/
v14 = v17; /*0x100c13cd*/
goto LABEL_19; /*0x100c13d0*/
}
v11 = (char *)(dword_109916C8 + (a3 << 6) + v3 + 3988); /*0x100c1344*/
if ( *v11 >= 0 ) /*0x100c134e*/
return -1; /*0x100c1326*/
v12 = byte_104027B8[a3]; /*0x100c1350*/
if ( v12 == 0 ) /*0x100c1358*/
goto LABEL_15; /*0x100c1358*/
*(_DWORD *)(dword_109916C8 + 4 * v12 + 12180) = -1; /*0x100c135d*/
v13 = *v11 & 0x7F; /*0x100c136a*/
*v11 = v13; /*0x100c136d*/
v14 = v13; /*0x100c136f*/
LABEL_19:
v10 = v14 & 0x40; /*0x100c13f8*/
v9 = v14 & 0x3F; /*0x100c13fd*/
LABEL_20:
if ( v10 != 0 ) /*0x100c1402*/
{
v22 = (_DWORD *)(v4 + 24 * v9 + 1612); /*0x100c141d*/
v21 = *(unsigned __int8 *)(v4 + 24 * v9 + 1632) + 64; /*0x100c1428*/
sub_100C0C20(result: v22); /*0x100c142b*/
}
else
{
v20 = (_DWORD *)(v4 + 24 * v9 + 4); /*0x100c1407*/
v21 = *(unsigned __int8 *)(v4 + 24 * v9 + 24); /*0x100c140b*/
sub_100C0BE0(result: v20); /*0x100c140f*/
}
return v21; /*0x100c1320*/
}
