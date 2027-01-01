// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E5270
// address: 0x100e5270
// end: 0x100e5449
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E5270@<eax>(char a1@<cl>, int a2@<esi>, int a3, unsigned int a4, int a5, _DWORD *a6)
{
int v7; // edi
unsigned int v8; // eax
int result; // eax
unsigned int v10; // [esp+Ch] [ebp-34h] BYREF
_BYTE v11[5]; // [esp+10h] [ebp-30h] BYREF
unsigned __int8 v12; // [esp+15h] [ebp-2Bh]
unsigned __int8 v13; // [esp+16h] [ebp-2Ah]
unsigned __int8 v14; // [esp+17h] [ebp-29h]
unsigned __int8 v15; // [esp+18h] [ebp-28h]
__int16 v16; // [esp+20h] [ebp-20h] BYREF
char v17; // [esp+22h] [ebp-1Eh]
char v18; // [esp+23h] [ebp-1Dh]
_BYTE *v19; // [esp+24h] [ebp-1Ch]
int v20; // [esp+28h] [ebp-18h]
__int16 v21; // [esp+2Ch] [ebp-14h] BYREF
char v22; // [esp+2Eh] [ebp-12h]
char v23; // [esp+2Fh] [ebp-11h]
_BYTE *v24; // [esp+30h] [ebp-10h]
int v25; // [esp+34h] [ebp-Ch]
int v26; // [esp+38h] [ebp-8h]

v10 = 0; /*0x100e528a*/
if ( a5 == 1 ) /*0x100e5292*/
{
v16 = 255; /*0x100e52fd*/
v17 = 65; /*0x100e5304*/
v18 = 73; /*0x100e5309*/
v19 = v11; /*0x100e530e*/
v20 = 16; /*0x100e5312*/
v7 = sub_101016F0(a1: a2, a2: 65546, a3: &v16); /*0x100e5327*/
v10 = sub_101016F0(a1: a2, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x100e5331*/
}
else
{
if ( a5 != 15 ) /*0x100e5297*/
return -1; /*0x100e5436*/
v21 = 255; /*0x100e52ab*/
v22 = 65; /*0x100e52b2*/
v23 = 73; /*0x100e52b7*/
v24 = v11; /*0x100e52bc*/
v25 = 16; /*0x100e52c0*/
v7 = sub_100FD080(a1: a2, a2: 10, a3: 0, a4: (int)&v21); /*0x100e52cd*/
if ( v7 >= 0 ) /*0x100e52d4*/
v7 = v26; /*0x100e52d6*/
sub_100FD080(a1: a2, a2: 5, a3: 0, a4: (int)&v10); /*0x100e52e4*/
}
if ( v7 < 9 ) /*0x100e5338*/
return -1; /*0x100e5338*/
v8 = v11[4] | ((v11[3] | ((v11[2] | (v11[1] << 8)) << 8)) << 8); /*0x100e5364*/
if ( v11[0] != 2 || v8 > a4 || (v15 | ((v14 | ((v13 | (v12 << 8)) << 8)) << 8)) > a4 ) /*0x100e539c*/
return -1; /*0x100e539c*/
if ( HIBYTE(word_10777714) != 0 ) /*0x100e53a9*/
return -3; /*0x100e53bf*/
if ( v10 > 0x7530 ) /*0x100e53c8*/
return -1; /*0x100e53c8*/
result = sub_10101A80( /*0x100e53e2*/
a1: dword_1099A670,
a2: 11,
a3: a3 + v8,
a4: v15 | ((v14 | ((v13 | (v12 << 8)) << 8)) << 8),
a5: a1 & 1);
if ( result >= 0 ) /*0x100e53ec*/
{
*a6 = 0x2000000; /*0x100e53f2*/
++HIBYTE(word_10777714); /*0x100e5402*/
dword_1099A674 = result; /*0x100e5408*/
dword_1099A678 = 11; /*0x100e540d*/
dword_1099A67C = 1; /*0x100e5417*/
byte_1099A680 = 1; /*0x100e5421*/
}
return result; /*0x100e53ab*/
}
