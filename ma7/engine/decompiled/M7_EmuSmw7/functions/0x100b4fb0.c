// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B4FB0
// address: 0x100b4fb0
// end: 0x100b510b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B4FB0(int a1, int a2, char a3, int a4)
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

v4 = &byte_10975B78[26064 * a1]; /*0x100b4fc4*/
v5 = *((_WORD *)v4 + 487); /*0x100b4fca*/
v6 = word_10401BF8[a3 & 0x7F]; /*0x100b4fda*/
*((_WORD *)v4 + 486) = v6; /*0x100b4fe4*/
if ( v5 == 1024 ) /*0x100b4feb*/
{
v23 = v6; /*0x100b5002*/
v7 = v6; /*0x100b5006*/
}
else
{
v7 = (v6 * (unsigned int)v5) >> 10; /*0x100b4ff6*/
v23 = v7; /*0x100b4ff9*/
}
v8 = a2; /*0x100b500c*/
result = 0; /*0x100b5012*/
v22 = 16 * a1; /*0x100b5017*/
v10 = v4 + 24; /*0x100b501b*/
v21 = 0; /*0x100b501e*/
for ( i = v4 + 24; ; v10 = i ) /*0x100b5022*/
{
v11 = (v7 * ((*(unsigned __int16 *)v10 * (unsigned int)*((unsigned __int16 *)v10 + 1)) >> 10)) >> 10; /*0x100b5040*/
*((_WORD *)v10 - 1) = v11; /*0x100b5043*/
v12 = *((_WORD *)v10 - 2); /*0x100b5047*/
if ( v12 == 1024 ) /*0x100b5050*/
v13 = (unsigned __int16)v11; /*0x100b5060*/
else
v13 = ((unsigned __int16)v11 * (unsigned int)v12) >> 10; /*0x100b505b*/
if ( v13 > 0x3FFF ) /*0x100b5069*/
v13 = 0x3FFF; /*0x100b506b*/
v14 = 0; /*0x100b5070*/
v15 = v8; /*0x100b5074*/
if ( v8 >= 0 ) /*0x100b5076*/
{
if ( v8 > 127 ) /*0x100b507b*/
{
do /*0x100b509b*/
{
if ( v14 >= 2 ) /*0x100b5083*/
break; /*0x100b5083*/
*(_BYTE *)(v14 + result + a4) = v15 & 0x7F; /*0x100b508d*/
v8 = a2; /*0x100b5090*/
v15 >>= 7; /*0x100b5094*/
++v14; /*0x100b5097*/
}
while ( v15 > 127 ); /*0x100b509b*/
}
*(_BYTE *)(v14 + result + a4) = v15 | 0x80; /*0x100b50a3*/
++v14; /*0x100b50a6*/
}
v16 = v21; /*0x100b50ab*/
v17 = v14 + result; /*0x100b50af*/
*(_BYTE *)(v17 + a4) = -117; /*0x100b50b3*/
*(_BYTE *)(++v17 + a4) = (v21 + v22) | 0x80; /*0x100b50bb*/
v18 = v17 + 1; /*0x100b50be*/
if ( v8 >= 0 ) /*0x100b50c1*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x100b50c3*/
++v18; /*0x100b50c7*/
}
*(_BYTE *)(v18 + a4) = -112; /*0x100b50c8*/
v19 = v18 + 1; /*0x100b50d1*/
*(_BYTE *)(v19 + a4) = (v13 >> 7) & 0x7F; /*0x100b50d5*/
*(_BYTE *)(++v19 + a4) = v13 | 0x80; /*0x100b50dc*/
result = v19 + 1; /*0x100b50df*/
if ( v8 > 0 ) /*0x100b50e2*/
{
v8 = 0; /*0x100b50e4*/
a2 = 0; /*0x100b50e6*/
}
++v21; /*0x100b50f5*/
i += 30; /*0x100b50f9*/
if ( (unsigned int)(v16 + 1) >= 0x10 ) /*0x100b50fd*/
break; /*0x100b50fd*/
v7 = v23; /*0x100b5028*/
}
return result; /*0x100b5103*/
}
