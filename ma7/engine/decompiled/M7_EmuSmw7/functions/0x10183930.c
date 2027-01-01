// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10183930
// address: 0x10183930
// end: 0x10183a8b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10183930(int a1, int a2, char a3, int a4)
{
char *v4; // ecx
unsigned __int16 v5; // dx
unsigned __int16 v6; // ax
unsigned int v7; // esi
int v8; // ebp
int result; // eax
char *v10; // edx
unsigned int v11; // ecx
unsigned __int16 v12; // dx
unsigned int v13; // edx
unsigned int v14; // esi
int v15; // ecx
int v16; // ecx
int v17; // eax
int v18; // eax
int v19; // eax
char *i; // [esp+10h] [ebp-8h]
int v21; // [esp+14h] [ebp-4h]
char v22; // [esp+1Ch] [ebp+4h]
unsigned int v23; // [esp+24h] [ebp+Ch]

v4 = &byte_109F6048[26064 * a1]; /*0x10183944*/
v5 = *((_WORD *)v4 + 487); /*0x1018394a*/
v6 = word_1059B388[a3 & 0x7F]; /*0x1018395a*/
*((_WORD *)v4 + 486) = v6; /*0x10183964*/
if ( v5 == 1024 ) /*0x1018396b*/
{
v23 = v6; /*0x10183982*/
v7 = v6; /*0x10183986*/
}
else
{
v7 = (v6 * (unsigned int)v5) >> 10; /*0x10183976*/
v23 = v7; /*0x10183979*/
}
v8 = a2; /*0x1018398c*/
result = 0; /*0x10183992*/
v22 = 16 * a1; /*0x10183997*/
v10 = v4 + 24; /*0x1018399b*/
v21 = 0; /*0x1018399e*/
for ( i = v4 + 24; ; v10 = i ) /*0x101839a2*/
{
v11 = (v7 * ((*(unsigned __int16 *)v10 * (unsigned int)*((unsigned __int16 *)v10 + 1)) >> 10)) >> 10; /*0x101839c0*/
*((_WORD *)v10 - 1) = v11; /*0x101839c3*/
v12 = *((_WORD *)v10 - 2); /*0x101839c7*/
if ( v12 == 1024 ) /*0x101839d0*/
v13 = (unsigned __int16)v11; /*0x101839e0*/
else
v13 = ((unsigned __int16)v11 * (unsigned int)v12) >> 10; /*0x101839db*/
if ( v13 > 0x3FFF ) /*0x101839e9*/
v13 = 0x3FFF; /*0x101839eb*/
v14 = 0; /*0x101839f0*/
v15 = v8; /*0x101839f4*/
if ( v8 >= 0 ) /*0x101839f6*/
{
if ( v8 > 127 ) /*0x101839fb*/
{
do /*0x10183a1b*/
{
if ( v14 >= 2 ) /*0x10183a03*/
break; /*0x10183a03*/
*(_BYTE *)(v14 + result + a4) = v15 & 0x7F; /*0x10183a0d*/
v8 = a2; /*0x10183a10*/
v15 >>= 7; /*0x10183a14*/
++v14; /*0x10183a17*/
}
while ( v15 > 127 ); /*0x10183a1b*/
}
*(_BYTE *)(v14 + result + a4) = v15 | 0x80; /*0x10183a23*/
++v14; /*0x10183a26*/
}
v16 = v21; /*0x10183a2b*/
v17 = v14 + result; /*0x10183a2f*/
*(_BYTE *)(v17 + a4) = -117; /*0x10183a33*/
*(_BYTE *)(++v17 + a4) = (v21 + v22) | 0x80; /*0x10183a3b*/
v18 = v17 + 1; /*0x10183a3e*/
if ( v8 >= 0 ) /*0x10183a41*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x10183a43*/
++v18; /*0x10183a47*/
}
*(_BYTE *)(v18 + a4) = -112; /*0x10183a48*/
v19 = v18 + 1; /*0x10183a51*/
*(_BYTE *)(v19 + a4) = (v13 >> 7) & 0x7F; /*0x10183a55*/
*(_BYTE *)(++v19 + a4) = v13 | 0x80; /*0x10183a5c*/
result = v19 + 1; /*0x10183a5f*/
if ( v8 > 0 ) /*0x10183a62*/
{
v8 = 0; /*0x10183a64*/
a2 = 0; /*0x10183a66*/
}
++v21; /*0x10183a75*/
i += 30; /*0x10183a79*/
if ( (unsigned int)(v16 + 1) >= 0x10 ) /*0x10183a7d*/
break; /*0x10183a7d*/
v7 = v23; /*0x101839a8*/
}
return result; /*0x10183a83*/
}
