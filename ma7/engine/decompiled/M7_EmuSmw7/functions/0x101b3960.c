// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B3960
// address: 0x101b3960
// end: 0x101b3b39
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B3960@<eax>(char a1@<cl>, int a2@<esi>, int a3, unsigned int a4, int a5, _DWORD *a6)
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

v10 = 0; /*0x101b397a*/
if ( a5 == 1 ) /*0x101b3982*/
{
v16 = 255; /*0x101b39ed*/
v17 = 65; /*0x101b39f4*/
v18 = 73; /*0x101b39f9*/
v19 = v11; /*0x101b39fe*/
v20 = 16; /*0x101b3a02*/
v7 = sub_101CFFE0(a1: a2, a2: 65546, a3: &v16); /*0x101b3a17*/
v10 = sub_101CFFE0(a1: a2, a2: 269484037, a3: 0); /*0x101b3a21*/
}
else
{
if ( a5 != 15 ) /*0x101b3987*/
return -1; /*0x101b3b26*/
v21 = 255; /*0x101b399b*/
v22 = 65; /*0x101b39a2*/
v23 = 73; /*0x101b39a7*/
v24 = v11; /*0x101b39ac*/
v25 = 16; /*0x101b39b0*/
v7 = sub_101CB9A0(a1: a2, a2: 10, a3: 0, a4: (int)&v21); /*0x101b39bd*/
if ( v7 >= 0 ) /*0x101b39c4*/
v7 = v26; /*0x101b39c6*/
sub_101CB9A0(a1: a2, a2: 5, a3: 0, a4: (int)&v10); /*0x101b39d4*/
}
if ( v7 < 9 ) /*0x101b3a28*/
return -1; /*0x101b3a28*/
v8 = v11[4] | ((v11[3] | ((v11[2] | (v11[1] << 8)) << 8)) << 8); /*0x101b3a54*/
if ( v11[0] != 2 || v8 > a4 || (v15 | ((v14 | ((v13 | (v12 << 8)) << 8)) << 8)) > a4 ) /*0x101b3a8c*/
return -1; /*0x101b3a8c*/
if ( HIBYTE(word_10787CC4) != 0 ) /*0x101b3a99*/
return -3; /*0x101b3aaf*/
if ( v10 > 0x7530 ) /*0x101b3ab8*/
return -1; /*0x101b3ab8*/
result = sub_101D0370( /*0x101b3ad2*/
a1: dword_10A1AB40,
a2: 11,
a3: a3 + v8,
a4: v15 | ((v14 | ((v13 | (v12 << 8)) << 8)) << 8),
a5: a1 & 1);
if ( result >= 0 ) /*0x101b3adc*/
{
*a6 = 0x2000000; /*0x101b3ae2*/
++HIBYTE(word_10787CC4); /*0x101b3af2*/
dword_10A1AB44 = result; /*0x101b3af8*/
dword_10A1AB48 = 11; /*0x101b3afd*/
dword_10A1AB4C = 1; /*0x101b3b07*/
byte_10A1AB50 = 1; /*0x101b3b11*/
}
return result; /*0x101b3a9b*/
}
