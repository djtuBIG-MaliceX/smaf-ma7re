// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259170
// address: 0x10259170
// end: 0x102592cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10259170(int a1, int a2, char a3, int a4)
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

v4 = &byte_10A90B20[26064 * a1]; /*0x10259184*/
v5 = *((_WORD *)v4 + 487); /*0x1025918a*/
v6 = word_10735F88[a3 & 0x7F]; /*0x1025919a*/
*((_WORD *)v4 + 486) = v6; /*0x102591a4*/
if ( v5 == 1024 ) /*0x102591ab*/
{
v23 = v6; /*0x102591c2*/
v7 = v6; /*0x102591c6*/
}
else
{
v7 = (v6 * (unsigned int)v5) >> 10; /*0x102591b6*/
v23 = v7; /*0x102591b9*/
}
v8 = a2; /*0x102591cc*/
result = 0; /*0x102591d2*/
v22 = 16 * a1; /*0x102591d7*/
v10 = v4 + 24; /*0x102591db*/
v21 = 0; /*0x102591de*/
for ( i = v4 + 24; ; v10 = i ) /*0x102591e2*/
{
v11 = (v7 * ((*(unsigned __int16 *)v10 * (unsigned int)*((unsigned __int16 *)v10 + 1)) >> 10)) >> 10; /*0x10259200*/
*((_WORD *)v10 - 1) = v11; /*0x10259203*/
v12 = *((_WORD *)v10 - 2); /*0x10259207*/
if ( v12 == 1024 ) /*0x10259210*/
v13 = (unsigned __int16)v11; /*0x10259220*/
else
v13 = ((unsigned __int16)v11 * (unsigned int)v12) >> 10; /*0x1025921b*/
if ( v13 > 0x3FFF ) /*0x10259229*/
v13 = 0x3FFF; /*0x1025922b*/
v14 = 0; /*0x10259230*/
v15 = v8; /*0x10259234*/
if ( v8 >= 0 ) /*0x10259236*/
{
if ( v8 > 127 ) /*0x1025923b*/
{
do /*0x1025925b*/
{
if ( v14 >= 2 ) /*0x10259243*/
break; /*0x10259243*/
*(_BYTE *)(v14 + result + a4) = v15 & 0x7F; /*0x1025924d*/
v8 = a2; /*0x10259250*/
v15 >>= 7; /*0x10259254*/
++v14; /*0x10259257*/
}
while ( v15 > 127 ); /*0x1025925b*/
}
*(_BYTE *)(v14 + result + a4) = v15 | 0x80; /*0x10259263*/
++v14; /*0x10259266*/
}
v16 = v21; /*0x1025926b*/
v17 = v14 + result; /*0x1025926f*/
*(_BYTE *)(v17 + a4) = -117; /*0x10259273*/
*(_BYTE *)(++v17 + a4) = (v21 + v22) | 0x80; /*0x1025927b*/
v18 = v17 + 1; /*0x1025927e*/
if ( v8 >= 0 ) /*0x10259281*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x10259283*/
++v18; /*0x10259287*/
}
*(_BYTE *)(v18 + a4) = -112; /*0x10259288*/
v19 = v18 + 1; /*0x10259291*/
*(_BYTE *)(v19 + a4) = (v13 >> 7) & 0x7F; /*0x10259295*/
*(_BYTE *)(++v19 + a4) = v13 | 0x80; /*0x1025929c*/
result = v19 + 1; /*0x1025929f*/
if ( v8 > 0 ) /*0x102592a2*/
{
v8 = 0; /*0x102592a4*/
a2 = 0; /*0x102592a6*/
}
++v21; /*0x102592b5*/
i += 30; /*0x102592b9*/
if ( (unsigned int)(v16 + 1) >= 0x10 ) /*0x102592bd*/
break; /*0x102592bd*/
v7 = v23; /*0x102591e8*/
}
return result; /*0x102592c3*/
}
