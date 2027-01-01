// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10050400
// address: 0x10050400
// end: 0x100505a1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10050400(int a1, int a2, int a3, int a4, int a5)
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

v5 = 0; /*0x1005040a*/
for ( i = 0; i < 0x10; ++i ) /*0x10050411*/
{
v5 += sub_1004FAA0(a1, a2, a3: i, a4: v5 + a5); /*0x1005042c*/
if ( a2 > 0 ) /*0x10050430*/
a2 = 0; /*0x10050432*/
}
sub_1004E440(a1); /*0x10050449*/
v6 = &byte_107D0028[26064 * a1]; /*0x1005045c*/
v7 = 0; /*0x10050462*/
v21 = 16 * a1; /*0x10050464*/
v8 = 0; /*0x10050468*/
v19 = v6; /*0x1005046a*/
v20 = 0; /*0x1005046e*/
v9 = v6 + 13; /*0x10050472*/
do /*0x10050591*/
{
if ( a2 == 0 ) /*0x1005047b*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1005047d*/
++v5; /*0x10050481*/
}
v10 = (unsigned __int8)byte_103335D8[(unsigned __int8)v19[v8 + 7]] /*0x100504ac*/
+ (unsigned __int8)byte_103335D8[(unsigned __int8)v6[v8 + 9]]
+ (unsigned __int8)byte_103335D8[(unsigned __int8)v6[v8 + 11]];
v6 = v19; /*0x100504ae*/
v11 = (unsigned __int8)byte_103335D8[(unsigned __int8)v19[963]] /*0x100504d0*/
+ (unsigned __int8)byte_103335D8[(unsigned __int8)v19[962]]
+ v10;
if ( v11 > 0xC0 ) /*0x100504d7*/
v11 = 192; /*0x100504d9*/
v12 = byte_10333658[v11]; /*0x100504de*/
*(_BYTE *)(v5 + a5) = -117; /*0x100504e8*/
*(_BYTE *)(v5 + a5 + 1) = v7 + v21; /*0x100504ee*/
v13 = v5 + 1; /*0x100504f4*/
*(_BYTE *)(v13 + a5 + 1) = v12 & 0x7C | 1; /*0x100504f7*/
*(_BYTE *)(++v13 + a5 + 1) = 65; /*0x100504fc*/
*(_BYTE *)(++v13 + a5 + 1) = *v9 | (16 * *(v9 - 1)); /*0x10050511*/
v13 += 2; /*0x1005051a*/
*(_BYTE *)(v13 + a5) = 0; /*0x1005051b*/
*(_BYTE *)(++v13 + a5) = 8; /*0x10050520*/
*(_BYTE *)(++v13 + a5) = 0; /*0x10050525*/
*(_BYTE *)(++v13 + a5) = 0; /*0x1005052a*/
*(_BYTE *)(++v13 + a5) = 0x80; /*0x1005052f*/
v5 = v13 + 1; /*0x10050533*/
if ( a3 != 0 ) /*0x10050536*/
{
if ( a2 == 0 ) /*0x1005053a*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1005053c*/
++v5; /*0x10050540*/
}
*(_BYTE *)(v5 + a5) = -107; /*0x10050541*/
v14 = v5 + 1; /*0x10050545*/
*(_BYTE *)(v14 + a5) = -60; /*0x10050546*/
v5 = v14 + 1; /*0x1005054a*/
}
if ( a4 != 0 ) /*0x10050550*/
{
if ( a2 == 0 ) /*0x10050554*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x10050556*/
++v5; /*0x1005055a*/
}
*(_BYTE *)(v5 + a5) = -106; /*0x1005055b*/
v15 = v5 + 1; /*0x1005055f*/
*(_BYTE *)(v15 + a5) = 0x80; /*0x10050560*/
v5 = v15 + 1; /*0x10050564*/
}
if ( a3 != 0 ) /*0x10050567*/
{
if ( a2 == 0 ) /*0x1005056b*/
{
*(_BYTE *)(v5 + a5) = 0x80; /*0x1005056d*/
++v5; /*0x10050571*/
}
*(_BYTE *)(v5 + a5) = -105; /*0x10050572*/
v16 = v5 + 1; /*0x10050576*/
*(_BYTE *)(v16 + a5) = -4; /*0x10050577*/
v5 = v16 + 1; /*0x1005057b*/
}
v8 = v20 + 30; /*0x10050580*/
++v7; /*0x10050583*/
v9 += 30; /*0x10050584*/
v20 += 30; /*0x1005058d*/
}
while ( v20 < 0x1E0 ); /*0x10050591*/
return v5; /*0x10050597*/
}
