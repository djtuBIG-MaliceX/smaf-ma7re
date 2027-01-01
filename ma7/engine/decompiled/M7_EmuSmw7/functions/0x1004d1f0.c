// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004D1F0
// address: 0x1004d1f0
// end: 0x1004d34b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004D1F0(int a1, int a2, unsigned int a3, int a4)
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

v4 = &byte_107D0028[26064 * a1]; /*0x1004d208*/
v5 = word_10335128[(a3 >> 4) & 0x3FF]; /*0x1004d213*/
v6 = *((_WORD *)v4 + 486); /*0x1004d21c*/
*((_WORD *)v4 + 487) = v5; /*0x1004d228*/
if ( v6 == 1024 ) /*0x1004d233*/
{
v23 = v5; /*0x1004d244*/
v7 = v5; /*0x1004d248*/
}
else
{
v7 = (v5 * (unsigned int)v6) >> 10; /*0x1004d23b*/
v23 = v7; /*0x1004d23e*/
}
v8 = a2; /*0x1004d24e*/
result = 0; /*0x1004d252*/
v22 = 16 * a1; /*0x1004d257*/
v10 = v4 + 24; /*0x1004d25b*/
v21 = 0; /*0x1004d25e*/
for ( i = v4 + 24; ; v10 = i ) /*0x1004d262*/
{
v11 = (v7 * ((*(unsigned __int16 *)v10 * (unsigned int)*((unsigned __int16 *)v10 + 1)) >> 10)) >> 10; /*0x1004d280*/
*((_WORD *)v10 - 1) = v11; /*0x1004d283*/
v12 = *((_WORD *)v10 - 2); /*0x1004d287*/
if ( v12 == 1024 ) /*0x1004d290*/
v13 = (unsigned __int16)v11; /*0x1004d2a0*/
else
v13 = ((unsigned __int16)v11 * (unsigned int)v12) >> 10; /*0x1004d29b*/
if ( v13 > 0x3FFF ) /*0x1004d2a9*/
v13 = 0x3FFF; /*0x1004d2ab*/
v14 = 0; /*0x1004d2b0*/
v15 = v8; /*0x1004d2b4*/
if ( v8 >= 0 ) /*0x1004d2b6*/
{
if ( v8 > 127 ) /*0x1004d2bb*/
{
do /*0x1004d2db*/
{
if ( v14 >= 2 ) /*0x1004d2c3*/
break; /*0x1004d2c3*/
*(_BYTE *)(v14 + result + a4) = v15 & 0x7F; /*0x1004d2cd*/
v8 = a2; /*0x1004d2d0*/
v15 >>= 7; /*0x1004d2d4*/
++v14; /*0x1004d2d7*/
}
while ( v15 > 127 ); /*0x1004d2db*/
}
*(_BYTE *)(v14 + result + a4) = v15 | 0x80; /*0x1004d2e3*/
++v14; /*0x1004d2e6*/
}
v16 = v21; /*0x1004d2eb*/
v17 = v14 + result; /*0x1004d2ef*/
*(_BYTE *)(v17 + a4) = -117; /*0x1004d2f3*/
*(_BYTE *)(++v17 + a4) = (v21 + v22) | 0x80; /*0x1004d2fb*/
v18 = v17 + 1; /*0x1004d2fe*/
if ( v8 >= 0 ) /*0x1004d301*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x1004d303*/
++v18; /*0x1004d307*/
}
*(_BYTE *)(v18 + a4) = -112; /*0x1004d308*/
v19 = v18 + 1; /*0x1004d311*/
*(_BYTE *)(v19 + a4) = (v13 >> 7) & 0x7F; /*0x1004d315*/
*(_BYTE *)(++v19 + a4) = v13 | 0x80; /*0x1004d31c*/
result = v19 + 1; /*0x1004d31f*/
if ( v8 > 0 ) /*0x1004d322*/
{
v8 = 0; /*0x1004d324*/
a2 = 0; /*0x1004d326*/
}
++v21; /*0x1004d335*/
i += 30; /*0x1004d339*/
if ( (unsigned int)(v16 + 1) >= 0x10 ) /*0x1004d33d*/
break; /*0x1004d33d*/
v7 = v23; /*0x1004d268*/
}
return result; /*0x1004d343*/
}
