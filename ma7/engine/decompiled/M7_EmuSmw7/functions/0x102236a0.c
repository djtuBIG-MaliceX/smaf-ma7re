// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102236A0
// address: 0x102236a0
// end: 0x102237d7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102236A0@<eax>(int a1@<edi>, int a2@<esi>)
{
int v3; // eax
int v4; // [esp+4h] [ebp-28h] BYREF
int v5; // [esp+8h] [ebp-24h] BYREF
__int16 v6; // [esp+Ch] [ebp-20h] BYREF
char v7; // [esp+Eh] [ebp-1Eh]
char v8; // [esp+Fh] [ebp-1Dh]
int *v9; // [esp+10h] [ebp-1Ch]
int v10; // [esp+14h] [ebp-18h]
__int16 v11; // [esp+18h] [ebp-14h] BYREF
char v12; // [esp+1Ah] [ebp-12h]
char v13; // [esp+1Bh] [ebp-11h]
int *v14; // [esp+1Ch] [ebp-10h]
int v15; // [esp+20h] [ebp-Ch]
int v16; // [esp+24h] [ebp-8h]

v11 = 0; /*0x102236b2*/
v12 = 0; /*0x102236b7*/
v13 = 0; /*0x102236bb*/
v14 = nullptr; /*0x102236bf*/
v15 = 0; /*0x102236c3*/
v16 = 0; /*0x102236c7*/
v6 = 0; /*0x102236cb*/
v7 = 0; /*0x102236d0*/
v8 = 0; /*0x102236d4*/
v9 = nullptr; /*0x102236d8*/
v10 = 0; /*0x102236dc*/
LOBYTE(v4) = 0; /*0x102236e0*/
LOBYTE(v5) = 0; /*0x102236e4*/
if ( a1 == 1 || a1 == 16 ) /*0x102236ed*/
{
v6 = 255; /*0x10223765*/
v10 = 1; /*0x1022376c*/
v7 = 67; /*0x10223774*/
v8 = 48; /*0x10223779*/
v9 = &v4; /*0x1022377e*/
if ( (int)sub_1023F1A0(a1: a2, a2: 65546, a3: &v6) < 0 ) /*0x1022378c*/
return -1; /*0x1022378c*/
v8 = 49; /*0x1022379d*/
v9 = &v5; /*0x102237a2*/
v3 = sub_1023F1A0(a1: a2, a2: 65546, a3: &v6); /*0x102237a6*/
}
else
{
v11 = 255; /*0x102236fc*/
v15 = 1; /*0x10223703*/
v12 = 67; /*0x1022370b*/
v13 = 48; /*0x10223710*/
v14 = &v4; /*0x10223715*/
if ( sub_1023B630(a1: a2, a2: 10, a3: 0, a4: (int)&v11) < 0 ) /*0x10223723*/
return -1; /*0x10223735*/
v13 = 49; /*0x10223743*/
v14 = &v5; /*0x10223748*/
v3 = sub_1023B630(a1: a2, a2: 10, a3: 0, a4: (int)&v11); /*0x1022374c*/
}
if ( v3 < 0 ) /*0x102237b0*/
return -1; /*0x102237b0*/
return sub_1023F430(a1); /*0x10223728*/
}
