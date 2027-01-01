// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006D750
// address: 0x1006d750
// end: 0x1006d8da
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1006D750@<eax>(_BYTE *a1@<eax>, int a2, unsigned int a3, int a4)
{
int v4; // ecx
int v6; // ebp
int v7; // edi
__int16 v8; // dx
unsigned __int8 v9; // bl
unsigned __int16 v10; // ax
int v11; // edx
unsigned __int16 v12; // cx
unsigned __int8 v13; // al
unsigned int v14; // eax
int v15; // ecx
unsigned __int8 v17; // [esp+13h] [ebp-2Dh]
int v18; // [esp+14h] [ebp-2Ch]
int v19; // [esp+18h] [ebp-28h]
_DWORD v20[8]; // [esp+20h] [ebp-20h] BYREF

v4 = a4; /*0x1006d753*/
memset(v20, 0, sizeof(v20)); /*0x1006d760*/
v6 = 0; /*0x1006d78b*/
if ( a4 != 0 ) /*0x1006d781*/
{
v19 = 72; /*0x1006d7af*/
v18 = 576; /*0x1006d7b7*/
v17 = 3 * a4 + 2; /*0x1006d7bf*/
}
else
{
v19 = 144; /*0x1006d78d*/
v18 = 1152; /*0x1006d795*/
v17 = 2; /*0x1006d79d*/
}
v7 = 0; /*0x1006d7a1*/
while ( a2 >= 4 )
{
HIBYTE(v8) = *a1; /*0x1006d7e0*/
LOBYTE(v8) = a1[1]; /*0x1006d7e2*/
if ( (v8 & 0xFFE0) != 0xFFE0 ) /*0x1006d7f0*/
break; /*0x1006d7f0*/
v9 = 4; /*0x1006d7f8*/
if ( (a1[1] & 1) == 0 ) /*0x1006d7fa*/
v9 = 6; /*0x1006d7fc*/
v10 = v4 != 0 ? (unsigned __int8)a1[v9] : (2 * (unsigned __int8)a1[v9]) | (a1[v9 + 1] >> 7);
v11 = v7; /*0x1006d827*/
if ( v7 >= 0 ) /*0x1006d829*/
{
while ( 1 ) /*0x1006d832*/
{
v12 = *((_WORD *)v20 + v11); /*0x1006d832*/
if ( v10 <= v12 ) /*0x1006d83a*/
break; /*0x1006d83a*/
v10 -= v12; /*0x1006d83c*/
if ( --v11 < 0 ) /*0x1006d83f*/
goto LABEL_18; /*0x1006d83f*/
}
if ( v11 >= 0 ) /*0x1006d845*/
break; /*0x1006d845*/
}
LABEL_18:
v6 += v18; /*0x1006d847*/
v13 = a1[2] >> 4; /*0x1006d852*/
if ( v13 == 0 ) /*0x1006d85b*/
return (a3 + 1000 * v6 - 1) / a3; /*0x1006d85b*/
if ( v13 == 15 ) /*0x1006d85f*/
return (a3 + 1000 * v6 - 1) / a3; /*0x1006d85f*/
v14 = ((a1[2] & 2) != 0) + v19 * dword_103488E4[14 * v17 + v13] / a3; /*0x1006d889*/
v15 = (unsigned __int8)a1[3] >> 6; /*0x1006d88f*/
a1 += v14; /*0x1006d89d*/
*((_WORD *)v20 + v7++) = v14 - (unsigned __int8)byte_10348B04[4 * a4 + v15] - v9; /*0x1006d8a7*/
a2 -= v14; /*0x1006d8b6*/
if ( v7 >= 16 ) /*0x1006d8ba*/
return (a3 + 1000 * v6 - 1) / a3; /*0x1006d8ba*/
v4 = a4; /*0x1006d7c7*/
}
return (a3 + 1000 * v6 - 1) / a3; /*0x1006d8ca*/
}
