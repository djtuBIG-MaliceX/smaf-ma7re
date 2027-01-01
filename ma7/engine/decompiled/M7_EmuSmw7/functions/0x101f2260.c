// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2260
// address: 0x101f2260
// end: 0x101f2464
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F2260(int a1, _DWORD *a2)
{
unsigned int v2; // ebp
int result; // eax
_BYTE *v4; // ecx
unsigned __int8 v5; // dl
unsigned int v6; // esi
char v7; // bl
unsigned __int8 v8; // dl
unsigned int v9; // ebx
__int16 v10; // di
__int16 v11; // di
__int16 v12; // ax
__int16 v13; // bp
unsigned int v14; // edi
unsigned __int8 v15; // [esp+4h] [ebp-30h] BYREF
unsigned __int8 v16; // [esp+5h] [ebp-2Fh] BYREF
_BYTE v17[13]; // [esp+6h] [ebp-2Eh] BYREF
char v18; // [esp+13h] [ebp-21h]

v2 = a2[1]; /*0x101f2271*/
if ( v2 < 0x1F ) /*0x101f2277*/
return -24; /*0x101f228b*/
v4 = (_BYTE *)*a2; /*0x101f228c*/
result = -24; /*0x101f229c*/
if ( *(_BYTE *)(*a2 + 6) == 124 ) /*0x101f22a1*/
{
v8 = v4[7]; /*0x101f22d1*/
if ( v8 > 9u ) /*0x101f22d7*/
return -24; /*0x101f22d7*/
v6 = v8 + 1; /*0x101f22e0*/
v7 = v4[8]; /*0x101f22e3*/
}
else
{
if ( *(_BYTE *)(*a2 + 6) != 125 ) /*0x101f22a4*/
return -24; /*0x101f22a4*/
if ( v4[7] != 0 ) /*0x101f22af*/
return -24; /*0x101f22af*/
v5 = v4[8]; /*0x101f22b5*/
if ( v5 > 9u ) /*0x101f22bb*/
return -24; /*0x101f22bb*/
v6 = v5 + 129; /*0x101f22c4*/
v7 = v4[9]; /*0x101f22cc*/
}
v9 = v7 & 0x7F; /*0x101f22e8*/
if ( v2 != 31 ) /*0x101f22ee*/
{
if ( v2 == 32 ) /*0x101f22f5*/
{
if ( v4[10] == 0 ) /*0x101f2369*/
{
sub_1017D7F0(a1: 20, a2: v4 + 11, a3: (int)&v15, a4: 0x11u); /*0x101f237d*/
v11 = v15; /*0x101f2382*/
sub_101F1D00(a1: 2); /*0x101f238d*/
sub_101C1F70(a1: (int)&v16, a2: 0x16u); /*0x101f2399*/
return sub_101C1170(a1, a2: v6, a3: v9, a4: 0, a5: v11, a6: 0, a7: 0, a8: 0, a9: (int)&v16, a10: 0x16u); /*0x101f23cd*/
}
}
else
{
if ( v2 != 48 ) /*0x101f22fa*/
return result; /*0x101f22fa*/
if ( v4[10] == 0 ) /*0x101f2302*/
{
sub_1017D7F0(a1: 36, a2: v4 + 11, a3: (int)&v15, a4: 0x1Fu); /*0x101f2316*/
v10 = v15; /*0x101f231b*/
sub_101F1D00(a1: 4); /*0x101f2326*/
sub_101C1F70(a1: (int)&v16, a2: 0x2Au); /*0x101f2332*/
return sub_101C1170(a1, a2: v6, a3: v9, a4: 0, a5: v10, a6: 0, a7: 0, a8: 0, a9: (int)&v16, a10: 0x2Au); /*0x101f2366*/
}
}
return -24; /*0x101f2302*/
}
if ( *(_BYTE *)(*a2 + 10) != 1 ) /*0x101f23d1*/
return -24; /*0x101f2421*/
sub_1017D7F0(a1: 19, a2: v4 + 11, a3: (int)&v15, a4: 0x10u); /*0x101f23e1*/
LOBYTE(v12) = 0; /*0x101f23eb*/
HIBYTE(v12) = v15; /*0x101f23ed*/
v13 = v16 | v12; /*0x101f23f6*/
if ( v18 >= 0 ) /*0x101f2400*/
{
v14 = (unsigned __int8)v18 | 0x80; /*0x101f2425*/
}
else
{
v14 = v18 & 0x7F; /*0x101f2405*/
if ( v14 > 0x1C ) /*0x101f240a*/
return -24; /*0x101f240a*/
}
sub_1011A530(a1: (int)&v15); /*0x101f2430*/
return sub_101C1170(a1, a2: v6, a3: v9, a4: 1, a5: v13, a6: v14, a7: 0, a8: 0, a9: (int)v17, a10: 0xEu); /*0x101f227e*/
}
