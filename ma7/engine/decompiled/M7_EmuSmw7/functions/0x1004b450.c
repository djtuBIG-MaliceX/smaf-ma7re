// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004B450
// address: 0x1004b450
// end: 0x1004b619
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004B450@<eax>(_DWORD *a1@<eax>, int a2)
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
__int16 v12; // ax
__int16 v13; // bp
unsigned int v14; // edi
unsigned __int8 v15; // [esp+4h] [ebp-2Ch]
unsigned __int8 v16; // [esp+5h] [ebp-2Bh] BYREF
_BYTE v17[13]; // [esp+6h] [ebp-2Ah] BYREF
char v18; // [esp+13h] [ebp-1Dh]

v2 = a1[1]; /*0x1004b454*/
if ( v2 < 0x1F ) /*0x1004b45a*/
return -24; /*0x1004b465*/
v4 = (_BYTE *)*a1; /*0x1004b466*/
v5 = *(unsigned __int8 *)(*a1 + 6) - 124; /*0x1004b46c*/
v6 = *(unsigned __int8 *)(*a1 + 10); /*0x1004b472*/
result = -24; /*0x1004b476*/
if ( v5 != 0 ) /*0x1004b47b*/
{
if ( v5 != 1 ) /*0x1004b47e*/
return -24; /*0x1004b47e*/
if ( v4[7] != 0 ) /*0x1004b489*/
return -24; /*0x1004b489*/
v7 = v4[8]; /*0x1004b48f*/
if ( v7 > 9u ) /*0x1004b495*/
return -24; /*0x1004b495*/
v8 = v7 + 129; /*0x1004b49e*/
v9 = v4[9]; /*0x1004b4a6*/
}
else
{
v10 = v4[7]; /*0x1004b4ab*/
if ( v10 > 9u ) /*0x1004b4b1*/
return -24; /*0x1004b4b1*/
v8 = v10 + 1; /*0x1004b4ba*/
v9 = v4[8]; /*0x1004b4bd*/
}
v11 = v9 & 0x7F; /*0x1004b4c2*/
if ( v2 != 31 ) /*0x1004b4c8*/
{
if ( v2 == 32 ) /*0x1004b4cf*/
{
if ( v4[10] == 0 ) /*0x1004b53a*/
{
sub_1017D7F0(a1: 17); /*0x1004b54e*/
sub_10181B50(a1: 2); /*0x1004b55e*/
sub_10019E00(a1: (int)&v16, a2: 0x16u); /*0x1004b56a*/
return sub_10019000(a1: a2, a2: v8, a3: v11, a4: 0, a5: v15, a6: 0, a7: 0, a8: 0, a9: (int)&v16, a10: 0x16u); /*0x1004b595*/
}
}
else
{
if ( v2 != 48 ) /*0x1004b4d4*/
return result; /*0x1004b4d4*/
if ( v4[10] == 0 ) /*0x1004b4dc*/
{
sub_1017D7F0(a1: 31); /*0x1004b4f0*/
sub_10181B50(a1: 4); /*0x1004b500*/
sub_10019E00(a1: (int)&v16, a2: 0x2Au); /*0x1004b50c*/
return sub_10019000(a1: a2, a2: v8, a3: v11, a4: 0, a5: v15, a6: 0, a7: 0, a8: 0, a9: (int)&v16, a10: 0x2Au); /*0x1004b537*/
}
}
return -24; /*0x1004b4dc*/
}
if ( v6 != 1 ) /*0x1004b599*/
return -24; /*0x1004b5e0*/
sub_1017D7F0(a1: 16); /*0x1004b5a9*/
LOBYTE(v12) = 0; /*0x1004b5b3*/
HIBYTE(v12) = v15; /*0x1004b5b5*/
v13 = v16 | v12; /*0x1004b5be*/
if ( v18 >= 0 ) /*0x1004b5c8*/
{
v14 = (unsigned __int8)v18 | 0x80; /*0x1004b5e4*/
}
else
{
v14 = v18 & 0x7F; /*0x1004b5cd*/
if ( v14 > 0x1C ) /*0x1004b5d2*/
return -24; /*0x1004b5d2*/
}
sub_10181AB0(); /*0x1004b5ee*/
return sub_10019000(a1: a2, a2: v8, a3: v11, a4: 1, a5: v13, a6: v14, a7: 0, a8: 0, a9: (int)v17, a10: 0xEu); /*0x1004b461*/
}
