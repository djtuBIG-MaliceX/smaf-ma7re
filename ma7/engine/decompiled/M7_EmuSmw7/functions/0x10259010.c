// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259010
// address: 0x10259010
// end: 0x1025916b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10259010(int a1, int a2, unsigned int a3, int a4)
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

v4 = &byte_10A90B20[26064 * a1]; /*0x10259028*/
v5 = word_10736088[(a3 >> 4) & 0x3FF]; /*0x10259033*/
v6 = *((_WORD *)v4 + 486); /*0x1025903c*/
*((_WORD *)v4 + 487) = v5; /*0x10259048*/
if ( v6 == 1024 ) /*0x10259053*/
{
v23 = v5; /*0x10259064*/
v7 = v5; /*0x10259068*/
}
else
{
v7 = (v5 * (unsigned int)v6) >> 10; /*0x1025905b*/
v23 = v7; /*0x1025905e*/
}
v8 = a2; /*0x1025906e*/
result = 0; /*0x10259072*/
v22 = 16 * a1; /*0x10259077*/
v10 = v4 + 24; /*0x1025907b*/
v21 = 0; /*0x1025907e*/
for ( i = v4 + 24; ; v10 = i ) /*0x10259082*/
{
v11 = (v7 * ((*(unsigned __int16 *)v10 * (unsigned int)*((unsigned __int16 *)v10 + 1)) >> 10)) >> 10; /*0x102590a0*/
*((_WORD *)v10 - 1) = v11; /*0x102590a3*/
v12 = *((_WORD *)v10 - 2); /*0x102590a7*/
if ( v12 == 1024 ) /*0x102590b0*/
v13 = (unsigned __int16)v11; /*0x102590c0*/
else
v13 = ((unsigned __int16)v11 * (unsigned int)v12) >> 10; /*0x102590bb*/
if ( v13 > 0x3FFF ) /*0x102590c9*/
v13 = 0x3FFF; /*0x102590cb*/
v14 = 0; /*0x102590d0*/
v15 = v8; /*0x102590d4*/
if ( v8 >= 0 ) /*0x102590d6*/
{
if ( v8 > 127 ) /*0x102590db*/
{
do /*0x102590fb*/
{
if ( v14 >= 2 ) /*0x102590e3*/
break; /*0x102590e3*/
*(_BYTE *)(v14 + result + a4) = v15 & 0x7F; /*0x102590ed*/
v8 = a2; /*0x102590f0*/
v15 >>= 7; /*0x102590f4*/
++v14; /*0x102590f7*/
}
while ( v15 > 127 ); /*0x102590fb*/
}
*(_BYTE *)(v14 + result + a4) = v15 | 0x80; /*0x10259103*/
++v14; /*0x10259106*/
}
v16 = v21; /*0x1025910b*/
v17 = v14 + result; /*0x1025910f*/
*(_BYTE *)(v17 + a4) = -117; /*0x10259113*/
*(_BYTE *)(++v17 + a4) = (v21 + v22) | 0x80; /*0x1025911b*/
v18 = v17 + 1; /*0x1025911e*/
if ( v8 >= 0 ) /*0x10259121*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x10259123*/
++v18; /*0x10259127*/
}
*(_BYTE *)(v18 + a4) = -112; /*0x10259128*/
v19 = v18 + 1; /*0x10259131*/
*(_BYTE *)(v19 + a4) = (v13 >> 7) & 0x7F; /*0x10259135*/
*(_BYTE *)(++v19 + a4) = v13 | 0x80; /*0x1025913c*/
result = v19 + 1; /*0x1025913f*/
if ( v8 > 0 ) /*0x10259142*/
{
v8 = 0; /*0x10259144*/
a2 = 0; /*0x10259146*/
}
++v21; /*0x10259155*/
i += 30; /*0x10259159*/
if ( (unsigned int)(v16 + 1) >= 0x10 ) /*0x1025915d*/
break; /*0x1025915d*/
v7 = v23; /*0x10259088*/
}
return result; /*0x10259163*/
}
