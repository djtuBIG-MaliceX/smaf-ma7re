// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B4E50
// address: 0x100b4e50
// end: 0x100b4fab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B4E50(int a1, int a2, unsigned int a3, int a4)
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

v4 = &byte_10975B78[26064 * a1]; /*0x100b4e68*/
v5 = word_10401CF8[(a3 >> 4) & 0x3FF]; /*0x100b4e73*/
v6 = *((_WORD *)v4 + 486); /*0x100b4e7c*/
*((_WORD *)v4 + 487) = v5; /*0x100b4e88*/
if ( v6 == 1024 ) /*0x100b4e93*/
{
v23 = v5; /*0x100b4ea4*/
v7 = v5; /*0x100b4ea8*/
}
else
{
v7 = (v5 * (unsigned int)v6) >> 10; /*0x100b4e9b*/
v23 = v7; /*0x100b4e9e*/
}
v8 = a2; /*0x100b4eae*/
result = 0; /*0x100b4eb2*/
v22 = 16 * a1; /*0x100b4eb7*/
v10 = v4 + 24; /*0x100b4ebb*/
v21 = 0; /*0x100b4ebe*/
for ( i = v4 + 24; ; v10 = i ) /*0x100b4ec2*/
{
v11 = (v7 * ((*(unsigned __int16 *)v10 * (unsigned int)*((unsigned __int16 *)v10 + 1)) >> 10)) >> 10; /*0x100b4ee0*/
*((_WORD *)v10 - 1) = v11; /*0x100b4ee3*/
v12 = *((_WORD *)v10 - 2); /*0x100b4ee7*/
if ( v12 == 1024 ) /*0x100b4ef0*/
v13 = (unsigned __int16)v11; /*0x100b4f00*/
else
v13 = ((unsigned __int16)v11 * (unsigned int)v12) >> 10; /*0x100b4efb*/
if ( v13 > 0x3FFF ) /*0x100b4f09*/
v13 = 0x3FFF; /*0x100b4f0b*/
v14 = 0; /*0x100b4f10*/
v15 = v8; /*0x100b4f14*/
if ( v8 >= 0 ) /*0x100b4f16*/
{
if ( v8 > 127 ) /*0x100b4f1b*/
{
do /*0x100b4f3b*/
{
if ( v14 >= 2 ) /*0x100b4f23*/
break; /*0x100b4f23*/
*(_BYTE *)(v14 + result + a4) = v15 & 0x7F; /*0x100b4f2d*/
v8 = a2; /*0x100b4f30*/
v15 >>= 7; /*0x100b4f34*/
++v14; /*0x100b4f37*/
}
while ( v15 > 127 ); /*0x100b4f3b*/
}
*(_BYTE *)(v14 + result + a4) = v15 | 0x80; /*0x100b4f43*/
++v14; /*0x100b4f46*/
}
v16 = v21; /*0x100b4f4b*/
v17 = v14 + result; /*0x100b4f4f*/
*(_BYTE *)(v17 + a4) = -117; /*0x100b4f53*/
*(_BYTE *)(++v17 + a4) = (v21 + v22) | 0x80; /*0x100b4f5b*/
v18 = v17 + 1; /*0x100b4f5e*/
if ( v8 >= 0 ) /*0x100b4f61*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x100b4f63*/
++v18; /*0x100b4f67*/
}
*(_BYTE *)(v18 + a4) = -112; /*0x100b4f68*/
v19 = v18 + 1; /*0x100b4f71*/
*(_BYTE *)(v19 + a4) = (v13 >> 7) & 0x7F; /*0x100b4f75*/
*(_BYTE *)(++v19 + a4) = v13 | 0x80; /*0x100b4f7c*/
result = v19 + 1; /*0x100b4f7f*/
if ( v8 > 0 ) /*0x100b4f82*/
{
v8 = 0; /*0x100b4f84*/
a2 = 0; /*0x100b4f86*/
}
++v21; /*0x100b4f95*/
i += 30; /*0x100b4f99*/
if ( (unsigned int)(v16 + 1) >= 0x10 ) /*0x100b4f9d*/
break; /*0x100b4f9d*/
v7 = v23; /*0x100b4ec8*/
}
return result; /*0x100b4fa3*/
}
