// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000B8D0
// address: 0x1000b8d0
// end: 0x1000ba81
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1000B8D0@<eax>(int a1@<eax>, char a2@<cl>, int a3@<esi>, int a4, unsigned int a5, _DWORD *a6)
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

v11 = 0; /*0x1000b8dd*/
if ( a1 != 1 ) /*0x1000b8e5*/
{
if ( a1 != 15 ) /*0x1000b8ea*/
return -1; /*0x1000ba77*/
v22 = 255; /*0x1000b8fe*/
v23 = 65; /*0x1000b905*/
v24 = 73; /*0x1000b90a*/
v25 = v17; /*0x1000b90f*/
v26 = 16; /*0x1000b913*/
v8 = sub_10023610(a1: a3, a2: 10, a3: 0, a4: (int)&v22); /*0x1000b920*/
if ( v8 >= 0 ) /*0x1000b927*/
v8 = v27; /*0x1000b929*/
sub_10023610(a1: a3, a2: 5, a3: 0, a4: (int)&v11); /*0x1000b937*/
}
else
{
v12 = 255; /*0x1000b950*/
v13 = 65; /*0x1000b957*/
v14 = 73; /*0x1000b95c*/
v15 = v17; /*0x1000b961*/
v16 = 16; /*0x1000b965*/
v8 = sub_10027C10(a1: a3, a2: 65546, a3: &v12); /*0x1000b97a*/
v11 = sub_10027C10(a1: a3, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x1000b984*/
}
if ( v8 < 9 ) /*0x1000b98b*/
return -1; /*0x1000b98b*/
v9 = v17[4] | ((v17[3] | ((v17[2] | (v17[1] << 8)) << 8)) << 8); /*0x1000b9b7*/
if ( v17[0] != 2 || v9 > a5 || (v21 | ((v20 | ((v19 | (v18 << 8)) << 8)) << 8)) > a5 ) /*0x1000b9ef*/
return -1; /*0x1000b9ef*/
if ( HIBYTE(word_10767164) != 0 ) /*0x1000b9fc*/
return -3; /*0x1000ba09*/
if ( v11 > 0x989680 ) /*0x1000ba12*/
return -1; /*0x1000ba12*/
result = sub_10027FC0( /*0x1000ba2c*/
a1: dword_1079A1FC,
a2: 11,
a3: a4 + v9,
a4: v21 | ((v20 | ((v19 | (v18 << 8)) << 8)) << 8),
a5: a2 & 1);
if ( result >= 0 ) /*0x1000ba36*/
{
*a6 = 0x2000000; /*0x1000ba3c*/
++HIBYTE(word_10767164); /*0x1000ba4c*/
dword_1079A200 = result; /*0x1000ba52*/
dword_1079A204 = 11; /*0x1000ba57*/
dword_1079A208 = 1; /*0x1000ba61*/
byte_1079A20C = 1; /*0x1000ba6b*/
}
return result; /*0x1000b9fe*/
}
