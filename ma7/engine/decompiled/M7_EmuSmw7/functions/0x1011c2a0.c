// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011C2A0
// address: 0x1011c2a0
// end: 0x1011c3fb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011C2A0(int a1, int a2, unsigned int a3, int a4)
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

v4 = &byte_109B5DE0[26064 * a1]; /*0x1011c2b8*/
v5 = word_104CE8C0[(a3 >> 4) & 0x3FF]; /*0x1011c2c3*/
v6 = *((_WORD *)v4 + 486); /*0x1011c2cc*/
*((_WORD *)v4 + 487) = v5; /*0x1011c2d8*/
if ( v6 == 1024 ) /*0x1011c2e3*/
{
v23 = v5; /*0x1011c2f4*/
v7 = v5; /*0x1011c2f8*/
}
else
{
v7 = (v5 * (unsigned int)v6) >> 10; /*0x1011c2eb*/
v23 = v7; /*0x1011c2ee*/
}
v8 = a2; /*0x1011c2fe*/
result = 0; /*0x1011c302*/
v22 = 16 * a1; /*0x1011c307*/
v10 = v4 + 24; /*0x1011c30b*/
v21 = 0; /*0x1011c30e*/
for ( i = v4 + 24; ; v10 = i ) /*0x1011c312*/
{
v11 = (v7 * ((*(unsigned __int16 *)v10 * (unsigned int)*((unsigned __int16 *)v10 + 1)) >> 10)) >> 10; /*0x1011c330*/
*((_WORD *)v10 - 1) = v11; /*0x1011c333*/
v12 = *((_WORD *)v10 - 2); /*0x1011c337*/
if ( v12 == 1024 ) /*0x1011c340*/
v13 = (unsigned __int16)v11; /*0x1011c350*/
else
v13 = ((unsigned __int16)v11 * (unsigned int)v12) >> 10; /*0x1011c34b*/
if ( v13 > 0x3FFF ) /*0x1011c359*/
v13 = 0x3FFF; /*0x1011c35b*/
v14 = 0; /*0x1011c360*/
v15 = v8; /*0x1011c364*/
if ( v8 >= 0 ) /*0x1011c366*/
{
if ( v8 > 127 ) /*0x1011c36b*/
{
do /*0x1011c38b*/
{
if ( v14 >= 2 ) /*0x1011c373*/
break; /*0x1011c373*/
*(_BYTE *)(v14 + result + a4) = v15 & 0x7F; /*0x1011c37d*/
v8 = a2; /*0x1011c380*/
v15 >>= 7; /*0x1011c384*/
++v14; /*0x1011c387*/
}
while ( v15 > 127 ); /*0x1011c38b*/
}
*(_BYTE *)(v14 + result + a4) = v15 | 0x80; /*0x1011c393*/
++v14; /*0x1011c396*/
}
v16 = v21; /*0x1011c39b*/
v17 = v14 + result; /*0x1011c39f*/
*(_BYTE *)(v17 + a4) = -117; /*0x1011c3a3*/
*(_BYTE *)(++v17 + a4) = (v21 + v22) | 0x80; /*0x1011c3ab*/
v18 = v17 + 1; /*0x1011c3ae*/
if ( v8 >= 0 ) /*0x1011c3b1*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x1011c3b3*/
++v18; /*0x1011c3b7*/
}
*(_BYTE *)(v18 + a4) = -112; /*0x1011c3b8*/
v19 = v18 + 1; /*0x1011c3c1*/
*(_BYTE *)(v19 + a4) = (v13 >> 7) & 0x7F; /*0x1011c3c5*/
*(_BYTE *)(++v19 + a4) = v13 | 0x80; /*0x1011c3cc*/
result = v19 + 1; /*0x1011c3cf*/
if ( v8 > 0 ) /*0x1011c3d2*/
{
v8 = 0; /*0x1011c3d4*/
a2 = 0; /*0x1011c3d6*/
}
++v21; /*0x1011c3e5*/
i += 30; /*0x1011c3e9*/
if ( (unsigned int)(v16 + 1) >= 0x10 ) /*0x1011c3ed*/
break; /*0x1011c3ed*/
v7 = v23; /*0x1011c318*/
}
return result; /*0x1011c3f3*/
}
