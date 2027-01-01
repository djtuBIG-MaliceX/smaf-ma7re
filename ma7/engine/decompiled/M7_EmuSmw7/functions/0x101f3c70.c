// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F3C70
// address: 0x101f3c70
// end: 0x101f3dcb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F3C70(int a1, int a2, char a3, int a4)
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

v4 = &byte_10A50968[26064 * a1]; /*0x101f3c84*/
v5 = *((_WORD *)v4 + 487); /*0x101f3c8a*/
v6 = word_106693C0[a3 & 0x7F]; /*0x101f3c9a*/
*((_WORD *)v4 + 486) = v6; /*0x101f3ca4*/
if ( v5 == 1024 ) /*0x101f3cab*/
{
v23 = v6; /*0x101f3cc2*/
v7 = v6; /*0x101f3cc6*/
}
else
{
v7 = (v6 * (unsigned int)v5) >> 10; /*0x101f3cb6*/
v23 = v7; /*0x101f3cb9*/
}
v8 = a2; /*0x101f3ccc*/
result = 0; /*0x101f3cd2*/
v22 = 16 * a1; /*0x101f3cd7*/
v10 = v4 + 24; /*0x101f3cdb*/
v21 = 0; /*0x101f3cde*/
for ( i = v4 + 24; ; v10 = i ) /*0x101f3ce2*/
{
v11 = (v7 * ((*(unsigned __int16 *)v10 * (unsigned int)*((unsigned __int16 *)v10 + 1)) >> 10)) >> 10; /*0x101f3d00*/
*((_WORD *)v10 - 1) = v11; /*0x101f3d03*/
v12 = *((_WORD *)v10 - 2); /*0x101f3d07*/
if ( v12 == 1024 ) /*0x101f3d10*/
v13 = (unsigned __int16)v11; /*0x101f3d20*/
else
v13 = ((unsigned __int16)v11 * (unsigned int)v12) >> 10; /*0x101f3d1b*/
if ( v13 > 0x3FFF ) /*0x101f3d29*/
v13 = 0x3FFF; /*0x101f3d2b*/
v14 = 0; /*0x101f3d30*/
v15 = v8; /*0x101f3d34*/
if ( v8 >= 0 ) /*0x101f3d36*/
{
if ( v8 > 127 ) /*0x101f3d3b*/
{
do /*0x101f3d5b*/
{
if ( v14 >= 2 ) /*0x101f3d43*/
break; /*0x101f3d43*/
*(_BYTE *)(v14 + result + a4) = v15 & 0x7F; /*0x101f3d4d*/
v8 = a2; /*0x101f3d50*/
v15 >>= 7; /*0x101f3d54*/
++v14; /*0x101f3d57*/
}
while ( v15 > 127 ); /*0x101f3d5b*/
}
*(_BYTE *)(v14 + result + a4) = v15 | 0x80; /*0x101f3d63*/
++v14; /*0x101f3d66*/
}
v16 = v21; /*0x101f3d6b*/
v17 = v14 + result; /*0x101f3d6f*/
*(_BYTE *)(v17 + a4) = -117; /*0x101f3d73*/
*(_BYTE *)(++v17 + a4) = (v21 + v22) | 0x80; /*0x101f3d7b*/
v18 = v17 + 1; /*0x101f3d7e*/
if ( v8 >= 0 ) /*0x101f3d81*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x101f3d83*/
++v18; /*0x101f3d87*/
}
*(_BYTE *)(v18 + a4) = -112; /*0x101f3d88*/
v19 = v18 + 1; /*0x101f3d91*/
*(_BYTE *)(v19 + a4) = (v13 >> 7) & 0x7F; /*0x101f3d95*/
*(_BYTE *)(++v19 + a4) = v13 | 0x80; /*0x101f3d9c*/
result = v19 + 1; /*0x101f3d9f*/
if ( v8 > 0 ) /*0x101f3da2*/
{
v8 = 0; /*0x101f3da4*/
a2 = 0; /*0x101f3da6*/
}
++v21; /*0x101f3db5*/
i += 30; /*0x101f3db9*/
if ( (unsigned int)(v16 + 1) >= 0x10 ) /*0x101f3dbd*/
break; /*0x101f3dbd*/
v7 = v23; /*0x101f3ce8*/
}
return result; /*0x101f3dc3*/
}
