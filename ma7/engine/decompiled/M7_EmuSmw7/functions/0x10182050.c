// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182050
// address: 0x10182050
// end: 0x10182219
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10182050@<eax>(_DWORD *a1@<eax>, int a2)
{
unsigned int v2; // ebp
int result; // eax
_BYTE *v4; // ecx
int v5; // edx
int v6; // edi
unsigned __int8 v7; // dl
unsigned int v8; // esi
char v9; // bl
unsigned __int8 v10; // dl
unsigned int v11; // ebx
__int16 v12; // di
__int16 v13; // di
__int16 v14; // ax
__int16 v15; // bp
unsigned int v16; // edi
unsigned __int8 v17; // [esp+4h] [ebp-2Ch] BYREF
unsigned __int8 v18; // [esp+5h] [ebp-2Bh] BYREF
_BYTE v19[13]; // [esp+6h] [ebp-2Ah] BYREF
char v20; // [esp+13h] [ebp-1Dh]

v2 = a1[1]; /*0x10182054*/
if ( v2 < 0x1F ) /*0x1018205a*/
return -24; /*0x10182065*/
v4 = (_BYTE *)*a1; /*0x10182066*/
v5 = *(unsigned __int8 *)(*a1 + 6) - 124; /*0x1018206c*/
v6 = *(unsigned __int8 *)(*a1 + 10); /*0x10182072*/
result = -24; /*0x10182076*/
if ( v5 != 0 ) /*0x1018207b*/
{
if ( v5 != 1 ) /*0x1018207e*/
return -24; /*0x1018207e*/
if ( v4[7] != 0 ) /*0x10182089*/
return -24; /*0x10182089*/
v7 = v4[8]; /*0x1018208f*/
if ( v7 > 9u ) /*0x10182095*/
return -24; /*0x10182095*/
v8 = v7 + 129; /*0x1018209e*/
v9 = v4[9]; /*0x101820a6*/
}
else
{
v10 = v4[7]; /*0x101820ab*/
if ( v10 > 9u ) /*0x101820b1*/
return -24; /*0x101820b1*/
v8 = v10 + 1; /*0x101820ba*/
v9 = v4[8]; /*0x101820bd*/
}
v11 = v9 & 0x7F; /*0x101820c2*/
if ( v2 != 31 ) /*0x101820c8*/
{
if ( v2 == 32 ) /*0x101820cf*/
{
if ( v4[10] == 0 ) /*0x1018213a*/
{
sub_1017D7F0(a1: 20, a2: v4 + 11, a3: (int)&v17, a4: 0x11u); /*0x1018214e*/
v13 = v17; /*0x10182153*/
sub_10181B50(a1: (char *)&v17, a2: 2); /*0x1018215e*/
sub_1015ACA0(a1: (int)&v18, a2: 0x16u); /*0x1018216a*/
return sub_1015A0C0(a1: a2, a2: v8, a3: v11, a4: 0, a5: v13, a6: 0, a7: 0, a8: 0, a9: (int)&v18, a10: 0x16u); /*0x10182195*/
}
}
else
{
if ( v2 != 48 ) /*0x101820d4*/
return result; /*0x101820d4*/
if ( v4[10] == 0 ) /*0x101820dc*/
{
sub_1017D7F0(a1: 36, a2: v4 + 11, a3: (int)&v17, a4: 0x1Fu); /*0x101820f0*/
v12 = v17; /*0x101820f5*/
sub_10181B50(a1: (char *)&v17, a2: 4); /*0x10182100*/
sub_1015ACA0(a1: (int)&v18, a2: 0x2Au); /*0x1018210c*/
return sub_1015A0C0(a1: a2, a2: v8, a3: v11, a4: 0, a5: v12, a6: 0, a7: 0, a8: 0, a9: (int)&v18, a10: 0x2Au); /*0x10182137*/
}
}
return -24; /*0x101820dc*/
}
if ( v6 != 1 ) /*0x10182199*/
return -24; /*0x101821e0*/
sub_1017D7F0(a1: 19, a2: v4 + 11, a3: (int)&v17, a4: 0x10u); /*0x101821a9*/
LOBYTE(v14) = 0; /*0x101821b3*/
HIBYTE(v14) = v17; /*0x101821b5*/
v15 = v18 | v14; /*0x101821be*/
if ( v20 >= 0 ) /*0x101821c8*/
{
v16 = (unsigned __int8)v20 | 0x80; /*0x101821e4*/
}
else
{
v16 = v20 & 0x7F; /*0x101821cd*/
if ( v16 > 0x1C ) /*0x101821d2*/
return -24; /*0x101821d2*/
}
sub_10181AB0(result: (int)&v17); /*0x101821ee*/
return sub_1015A0C0(a1: a2, a2: v8, a3: v11, a4: 1, a5: v15, a6: v16, a7: 0, a8: 0, a9: (int)v19, a10: 0xEu); /*0x10182061*/
}
