// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101837D0
// address: 0x101837d0
// end: 0x1018392b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101837D0(int a1, int a2, unsigned int a3, int a4)
{
char *v4; // ecx
unsigned __int16 v5; // ax
unsigned __int16 v6; // si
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

v4 = &byte_109F6048[26064 * a1]; /*0x101837e8*/
v5 = word_1059B488[(a3 >> 4) & 0x3FF]; /*0x101837f3*/
v6 = *((_WORD *)v4 + 486); /*0x101837fc*/
*((_WORD *)v4 + 487) = v5; /*0x10183808*/
if ( v6 == 1024 ) /*0x10183813*/
{
v23 = v5; /*0x10183824*/
v7 = v5; /*0x10183828*/
}
else
{
v7 = (v5 * (unsigned int)v6) >> 10; /*0x1018381b*/
v23 = v7; /*0x1018381e*/
}
v8 = a2; /*0x1018382e*/
result = 0; /*0x10183832*/
v22 = 16 * a1; /*0x10183837*/
v10 = v4 + 24; /*0x1018383b*/
v21 = 0; /*0x1018383e*/
for ( i = v4 + 24; ; v10 = i ) /*0x10183842*/
{
v11 = (v7 * ((*(unsigned __int16 *)v10 * (unsigned int)*((unsigned __int16 *)v10 + 1)) >> 10)) >> 10; /*0x10183860*/
*((_WORD *)v10 - 1) = v11; /*0x10183863*/
v12 = *((_WORD *)v10 - 2); /*0x10183867*/
if ( v12 == 1024 ) /*0x10183870*/
v13 = (unsigned __int16)v11; /*0x10183880*/
else
v13 = ((unsigned __int16)v11 * (unsigned int)v12) >> 10; /*0x1018387b*/
if ( v13 > 0x3FFF ) /*0x10183889*/
v13 = 0x3FFF; /*0x1018388b*/
v14 = 0; /*0x10183890*/
v15 = v8; /*0x10183894*/
if ( v8 >= 0 ) /*0x10183896*/
{
if ( v8 > 127 ) /*0x1018389b*/
{
do /*0x101838bb*/
{
if ( v14 >= 2 ) /*0x101838a3*/
break; /*0x101838a3*/
*(_BYTE *)(v14 + result + a4) = v15 & 0x7F; /*0x101838ad*/
v8 = a2; /*0x101838b0*/
v15 >>= 7; /*0x101838b4*/
++v14; /*0x101838b7*/
}
while ( v15 > 127 ); /*0x101838bb*/
}
*(_BYTE *)(v14 + result + a4) = v15 | 0x80; /*0x101838c3*/
++v14; /*0x101838c6*/
}
v16 = v21; /*0x101838cb*/
v17 = v14 + result; /*0x101838cf*/
*(_BYTE *)(v17 + a4) = -117; /*0x101838d3*/
*(_BYTE *)(++v17 + a4) = (v21 + v22) | 0x80; /*0x101838db*/
v18 = v17 + 1; /*0x101838de*/
if ( v8 >= 0 ) /*0x101838e1*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x101838e3*/
++v18; /*0x101838e7*/
}
*(_BYTE *)(v18 + a4) = -112; /*0x101838e8*/
v19 = v18 + 1; /*0x101838f1*/
*(_BYTE *)(v19 + a4) = (v13 >> 7) & 0x7F; /*0x101838f5*/
*(_BYTE *)(++v19 + a4) = v13 | 0x80; /*0x101838fc*/
result = v19 + 1; /*0x101838ff*/
if ( v8 > 0 ) /*0x10183902*/
{
v8 = 0; /*0x10183904*/
a2 = 0; /*0x10183906*/
}
++v21; /*0x10183915*/
i += 30; /*0x10183919*/
if ( (unsigned int)(v16 + 1) >= 0x10 ) /*0x1018391d*/
break; /*0x1018391d*/
v7 = v23; /*0x10183848*/
}
return result; /*0x10183923*/
}
