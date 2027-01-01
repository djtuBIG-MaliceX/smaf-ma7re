// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014C980
// address: 0x1014c980
// end: 0x1014cb31
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1014C980@<eax>(int a1@<eax>, char a2@<cl>, int a3@<esi>, int a4, unsigned int a5, _DWORD *a6)
{
int v8; // edi
unsigned int v9; // eax
int result; // eax
unsigned int v11; // [esp+Ch] [ebp-30h] BYREF
__int16 v12; // [esp+10h] [ebp-2Ch] BYREF
char v13; // [esp+12h] [ebp-2Ah]
char v14; // [esp+13h] [ebp-29h]
_BYTE *v15; // [esp+14h] [ebp-28h]
int v16; // [esp+18h] [ebp-24h]
_BYTE v17[5]; // [esp+1Ch] [ebp-20h] BYREF
unsigned __int8 v18; // [esp+21h] [ebp-1Bh]
unsigned __int8 v19; // [esp+22h] [ebp-1Ah]
unsigned __int8 v20; // [esp+23h] [ebp-19h]
unsigned __int8 v21; // [esp+24h] [ebp-18h]
__int16 v22; // [esp+2Ch] [ebp-10h] BYREF
char v23; // [esp+2Eh] [ebp-Eh]
char v24; // [esp+2Fh] [ebp-Dh]
_BYTE *v25; // [esp+30h] [ebp-Ch]
int v26; // [esp+34h] [ebp-8h]
int v27; // [esp+38h] [ebp-4h]

v11 = 0; /*0x1014c98d*/
if ( a1 != 1 ) /*0x1014c995*/
{
if ( a1 != 15 ) /*0x1014c99a*/
return -1; /*0x1014cb27*/
v22 = 255; /*0x1014c9ae*/
v23 = 65; /*0x1014c9b5*/
v24 = 73; /*0x1014c9ba*/
v25 = v17; /*0x1014c9bf*/
v26 = 16; /*0x1014c9c3*/
v8 = sub_10164260(a1: a3, a2: 10, a3: 0, a4: (int)&v22); /*0x1014c9d0*/
if ( v8 >= 0 ) /*0x1014c9d7*/
v8 = v27; /*0x1014c9d9*/
sub_10164260(a1: a3, a2: 5, a3: 0, a4: (int)&v11); /*0x1014c9e7*/
}
else
{
v12 = 255; /*0x1014ca00*/
v13 = 65; /*0x1014ca07*/
v14 = 73; /*0x1014ca0c*/
v15 = v17; /*0x1014ca11*/
v16 = 16; /*0x1014ca15*/
v8 = sub_101685C0(a1: a3, a2: 65546, a3: &v12); /*0x1014ca2a*/
v11 = sub_101685C0(a1: a3, a2: 269484037, a3: 0); /*0x1014ca34*/
}
if ( v8 < 9 ) /*0x1014ca3b*/
return -1; /*0x1014ca3b*/
v9 = v17[4] | ((v17[3] | ((v17[2] | (v17[1] << 8)) << 8)) << 8); /*0x1014ca67*/
if ( v17[0] != 2 || v9 > a5 || (v21 | ((v20 | ((v19 | (v18 << 8)) << 8)) << 8)) > a5 ) /*0x1014ca9f*/
return -1; /*0x1014ca9f*/
if ( HIBYTE(word_1077F9EC) != 0 ) /*0x1014caac*/
return -3; /*0x1014cab9*/
if ( v11 > 0x7530 ) /*0x1014cac2*/
return -1; /*0x1014cac2*/
result = sub_10168950( /*0x1014cadc*/
a1: dword_109DA8D8,
a2: 11,
a3: a4 + v9,
a4: v21 | ((v20 | ((v19 | (v18 << 8)) << 8)) << 8),
a5: a2 & 1);
if ( result >= 0 ) /*0x1014cae6*/
{
*a6 = 0x2000000; /*0x1014caec*/
++HIBYTE(word_1077F9EC); /*0x1014cafc*/
dword_109DA8DC = result; /*0x1014cb02*/
dword_109DA8E0 = 11; /*0x1014cb07*/
dword_109DA8E4 = 1; /*0x1014cb11*/
byte_109DA8E8 = 1; /*0x1014cb1b*/
}
return result; /*0x1014caae*/
}
