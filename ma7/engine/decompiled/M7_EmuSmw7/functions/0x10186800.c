// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10186800
// address: 0x10186800
// end: 0x101869a1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10186800(int a1, int a2, int a3, int a4, int a5)
{
int v5; // esi
char *v6; // edx
char v7; // cl
unsigned int v8; // ebx
_BYTE *v9; // ebp
int v10; // eax
unsigned int v11; // eax
char v12; // al
int v13; // esi
int v14; // esi
int v15; // esi
int v16; // esi
unsigned int i; // [esp+10h] [ebp-8h]
char *v19; // [esp+10h] [ebp-8h]
unsigned int v20; // [esp+14h] [ebp-4h]
char v21; // [esp+1Ch] [ebp+4h]

v5 = 0; /*0x1018680a*/
for ( i = 0; i < 0x10; ++i ) /*0x10186811*/
{
v5 += sub_10185EA0(a1, a2, a3: i, a4: v5 + a5); /*0x1018682c*/
if ( a2 > 0 ) /*0x10186830*/
a2 = 0; /*0x10186832*/
}
sub_10184840(a1); /*0x10186849*/
v6 = &byte_109F6048[26064 * a1]; /*0x1018685c*/
v7 = 0; /*0x10186862*/
v21 = 16 * a1; /*0x10186864*/
v8 = 0; /*0x10186868*/
v19 = v6; /*0x1018686a*/
v20 = 0; /*0x1018686e*/
v9 = v6 + 13; /*0x10186872*/
do /*0x10186991*/
{
if ( a2 == 0 ) /*0x1018687b*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1018687d*/
++v5; /*0x10186881*/
}
v10 = (unsigned __int8)byte_10599938[(unsigned __int8)v19[v8 + 7]] /*0x101868ac*/
+ (unsigned __int8)byte_10599938[(unsigned __int8)v6[v8 + 9]]
+ (unsigned __int8)byte_10599938[(unsigned __int8)v6[v8 + 11]];
v6 = v19; /*0x101868ae*/
v11 = (unsigned __int8)byte_10599938[(unsigned __int8)v19[963]] /*0x101868d0*/
+ (unsigned __int8)byte_10599938[(unsigned __int8)v19[962]]
+ v10;
if ( v11 > 0xC0 ) /*0x101868d7*/
v11 = 192; /*0x101868d9*/
v12 = byte_105999B8[v11]; /*0x101868de*/
*(_BYTE *)(v5 + a5) = -117; /*0x101868e8*/
*(_BYTE *)(v5 + a5 + 1) = v7 + v21; /*0x101868ee*/
v13 = v5 + 1; /*0x101868f4*/
*(_BYTE *)(v13 + a5 + 1) = v12 & 0x7C | 1; /*0x101868f7*/
*(_BYTE *)(++v13 + a5 + 1) = 65; /*0x101868fc*/
*(_BYTE *)(++v13 + a5 + 1) = *v9 | (16 * *(v9 - 1)); /*0x10186911*/
v13 += 2; /*0x1018691a*/
*(_BYTE *)(v13 + a5) = 0; /*0x1018691b*/
*(_BYTE *)(++v13 + a5) = 8; /*0x10186920*/
*(_BYTE *)(++v13 + a5) = 0; /*0x10186925*/
*(_BYTE *)(++v13 + a5) = 0; /*0x1018692a*/
*(_BYTE *)(++v13 + a5) = 0x80; /*0x1018692f*/
v5 = v13 + 1; /*0x10186933*/
if ( a3 != 0 ) /*0x10186936*/
{
if ( a2 == 0 ) /*0x1018693a*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1018693c*/
++v5; /*0x10186940*/
}
*(_BYTE *)(v5 + a5) = -107; /*0x10186941*/
v14 = v5 + 1; /*0x10186945*/
*(_BYTE *)(v14 + a5) = -60; /*0x10186946*/
v5 = v14 + 1; /*0x1018694a*/
}
if ( a4 != 0 ) /*0x10186950*/
{
if ( a2 == 0 ) /*0x10186954*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x10186956*/
++v5; /*0x1018695a*/
}
*(_BYTE *)(v5 + a5) = -106; /*0x1018695b*/
v15 = v5 + 1; /*0x1018695f*/
*(_BYTE *)(v15 + a5) = 0x80; /*0x10186960*/
v5 = v15 + 1; /*0x10186964*/
}
if ( a3 != 0 ) /*0x10186967*/
{
if ( a2 == 0 ) /*0x1018696b*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1018696d*/
++v5; /*0x10186971*/
}
*(_BYTE *)(v5 + a5) = -105; /*0x10186972*/
v16 = v5 + 1; /*0x10186976*/
*(_BYTE *)(v16 + a5) = -4; /*0x10186977*/
v5 = v16 + 1; /*0x1018697b*/
}
v8 = v20 + 30; /*0x10186980*/
++v7; /*0x10186983*/
v9 += 30; /*0x10186984*/
v20 += 30; /*0x1018698d*/
}
while ( v20 < 0x1E0 ); /*0x10186991*/
return v5; /*0x10186997*/
}
