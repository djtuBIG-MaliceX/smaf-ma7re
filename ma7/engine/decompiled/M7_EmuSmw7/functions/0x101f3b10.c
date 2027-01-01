// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F3B10
// address: 0x101f3b10
// end: 0x101f3c6b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F3B10(int a1, int a2, unsigned int a3, int a4)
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

v4 = &byte_10A50968[26064 * a1]; /*0x101f3b28*/
v5 = word_106694C0[(a3 >> 4) & 0x3FF]; /*0x101f3b33*/
v6 = *((_WORD *)v4 + 486); /*0x101f3b3c*/
*((_WORD *)v4 + 487) = v5; /*0x101f3b48*/
if ( v6 == 1024 ) /*0x101f3b53*/
{
v23 = v5; /*0x101f3b64*/
v7 = v5; /*0x101f3b68*/
}
else
{
v7 = (v5 * (unsigned int)v6) >> 10; /*0x101f3b5b*/
v23 = v7; /*0x101f3b5e*/
}
v8 = a2; /*0x101f3b6e*/
result = 0; /*0x101f3b72*/
v22 = 16 * a1; /*0x101f3b77*/
v10 = v4 + 24; /*0x101f3b7b*/
v21 = 0; /*0x101f3b7e*/
for ( i = v4 + 24; ; v10 = i ) /*0x101f3b82*/
{
v11 = (v7 * ((*(unsigned __int16 *)v10 * (unsigned int)*((unsigned __int16 *)v10 + 1)) >> 10)) >> 10; /*0x101f3ba0*/
*((_WORD *)v10 - 1) = v11; /*0x101f3ba3*/
v12 = *((_WORD *)v10 - 2); /*0x101f3ba7*/
if ( v12 == 1024 ) /*0x101f3bb0*/
v13 = (unsigned __int16)v11; /*0x101f3bc0*/
else
v13 = ((unsigned __int16)v11 * (unsigned int)v12) >> 10; /*0x101f3bbb*/
if ( v13 > 0x3FFF ) /*0x101f3bc9*/
v13 = 0x3FFF; /*0x101f3bcb*/
v14 = 0; /*0x101f3bd0*/
v15 = v8; /*0x101f3bd4*/
if ( v8 >= 0 ) /*0x101f3bd6*/
{
if ( v8 > 127 ) /*0x101f3bdb*/
{
do /*0x101f3bfb*/
{
if ( v14 >= 2 ) /*0x101f3be3*/
break; /*0x101f3be3*/
*(_BYTE *)(v14 + result + a4) = v15 & 0x7F; /*0x101f3bed*/
v8 = a2; /*0x101f3bf0*/
v15 >>= 7; /*0x101f3bf4*/
++v14; /*0x101f3bf7*/
}
while ( v15 > 127 ); /*0x101f3bfb*/
}
*(_BYTE *)(v14 + result + a4) = v15 | 0x80; /*0x101f3c03*/
++v14; /*0x101f3c06*/
}
v16 = v21; /*0x101f3c0b*/
v17 = v14 + result; /*0x101f3c0f*/
*(_BYTE *)(v17 + a4) = -117; /*0x101f3c13*/
*(_BYTE *)(++v17 + a4) = (v21 + v22) | 0x80; /*0x101f3c1b*/
v18 = v17 + 1; /*0x101f3c1e*/
if ( v8 >= 0 ) /*0x101f3c21*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x101f3c23*/
++v18; /*0x101f3c27*/
}
*(_BYTE *)(v18 + a4) = -112; /*0x101f3c28*/
v19 = v18 + 1; /*0x101f3c31*/
*(_BYTE *)(v19 + a4) = (v13 >> 7) & 0x7F; /*0x101f3c35*/
*(_BYTE *)(++v19 + a4) = v13 | 0x80; /*0x101f3c3c*/
result = v19 + 1; /*0x101f3c3f*/
if ( v8 > 0 ) /*0x101f3c42*/
{
v8 = 0; /*0x101f3c44*/
a2 = 0; /*0x101f3c46*/
}
++v21; /*0x101f3c55*/
i += 30; /*0x101f3c59*/
if ( (unsigned int)(v16 + 1) >= 0x10 ) /*0x101f3c5d*/
break; /*0x101f3c5d*/
v7 = v23; /*0x101f3b88*/
}
return result; /*0x101f3c63*/
}
