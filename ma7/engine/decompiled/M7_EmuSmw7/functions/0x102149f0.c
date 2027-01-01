// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102149F0
// address: 0x102149f0
// end: 0x10214ecf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102149F0(unsigned __int8 a1, char a2)
{
unsigned __int8 v2; // bl
BOOL v3; // edi
int v4; // esi
int v5; // eax
int result; // eax
int v7; // esi
char v8; // [esp+Ch] [ebp-4h] BYREF
char v9; // [esp+Dh] [ebp-3h]
char v10; // [esp+Eh] [ebp-2h]
char v11; // [esp+Fh] [ebp-1h]

v2 = a1; /*0x102149f2*/
v3 = false; /*0x102149fc*/
v4 = sub_102147B0(a1, a2: 1); /*0x10214a03*/
if ( v4 < 0 ) /*0x10214a07*/
goto LABEL_59; /*0x10214a07*/
if ( a1 == 2 ) /*0x10214a13*/
{
v4 = sub_101CD7F0(); /*0x10214bb0*/
if ( v4 < 0 ) /*0x10214bb7*/
goto LABEL_59; /*0x10214bb7*/
if ( a2 == 0 ) /*0x10214bc3*/
{
v3 = byte_10A74F49 == 5; /*0x10214da0*/
goto LABEL_56; /*0x10214da0*/
}
v4 = sub_101CD8C0(a1: 0x13u, a2: 0x72u); /*0x10214bd2*/
if ( v4 < 0 ) /*0x10214bd9*/
goto LABEL_59; /*0x10214bd9*/
if ( (unsigned __int8)byte_10A74F49 == 255 ) /*0x10214beb*/
{
result = sub_101CD5D0(a1: 0x13u, a2: 0x72u); /*0x10214d3a*/
if ( result < 0 ) /*0x10214d44*/
return result; /*0x10214d44*/
result = sub_101F8660(a1: 19, a2: (int)&unk_10679A38, a3: 0x2Au); /*0x10214d53*/
if ( result < 0 ) /*0x10214d5d*/
return result; /*0x10214d5d*/
v8 = 127; /*0x10214d6e*/
v9 = -1; /*0x10214d72*/
v10 = 127; /*0x10214d76*/
v11 = -1; /*0x10214d7a*/
v4 = sub_101F8650(a1: 19, a2: (int)&v8, a3: 4u); /*0x10214d86*/
v2 = a1; /*0x10214d88*/
}
else
{
if ( (unsigned __int8)byte_10A74F49 == 254 ) /*0x10214bf1*/
{
result = sub_101CD5D0(a1: 0x13u, a2: 0x72u); /*0x10214d03*/
if ( result < 0 ) /*0x10214d0d*/
return result; /*0x10214d0d*/
result = sub_101F8660(a1: 19, a2: (int)&unk_10679A78, a3: 0x12u); /*0x10214d1c*/
if ( result < 0 ) /*0x10214d26*/
return result; /*0x10214d26*/
LABEL_56:
v4 = sub_10214600(a1: 0x60u, a2: byte_1067DA18); /*0x10214da5*/
if ( v4 < 0 ) /*0x10214db8*/
return v4; /*0x10214db8*/
if ( a2 != 0 ) /*0x10214dc4*/
{
v4 = sub_101CD8C0(a1: 0, a2: 0); /*0x10214dcf*/
if ( v4 < 0 ) /*0x10214dd6*/
{
LABEL_59:
sub_102147B0(a1: v2, a2: 0); /*0x10214dd8*/
return v4; /*0x10214de7*/
}
}
if ( v3 ) /*0x10214dea*/
{
sub_101CD700(a1: 0x16u, a2: 0x37u); /*0x10214df0*/
sub_10214600(a1: 0x60u, a2: byte_1067DA18); /*0x10214dfc*/
}
if ( byte_10A74F65 != 1 ) /*0x10214e0b*/
goto LABEL_74; /*0x10214e0b*/
v7 = sub_102147B0(a1: 0xBu, a2: 1); /*0x10214e1a*/
if ( v7 >= 0 ) /*0x10214e1e*/
{
v7 = sub_101CD7F0(); /*0x10214e2a*/
if ( v7 >= 0 ) /*0x10214e31*/
{
if ( a2 == 0 ) /*0x10214e39*/
{
LABEL_68:
result = sub_10214600(a1: 0x57u, a2: byte_1067D9C0); /*0x10214e64*/
if ( result < 0 ) /*0x10214e75*/
return result; /*0x10214e75*/
if ( a2 != 0 ) /*0x10214e7d*/
{
v7 = sub_101CD8C0(a1: 0, a2: 0); /*0x10214e88*/
if ( v7 < 0 ) /*0x10214e8f*/
goto LABEL_71; /*0x10214e8f*/
}
v4 = sub_102147B0(a1: 0xBu, a2: 0); /*0x10214eaa*/
LABEL_74:
if ( v4 >= 0 ) /*0x10214eb4*/
return sub_102147B0(a1: v2, a2: 0); /*0x10214ec5*/
return v4; /*0x10214ebc*/
}
v7 = sub_101CD8C0(a1: 0x76u, a2: 0xCCu); /*0x10214e47*/
if ( v7 >= 0 ) /*0x10214e4e*/
{
sub_101F8660(a1: 118, a2: (int)&unk_10679A90, a3: 0x20Au); /*0x10214e5c*/
goto LABEL_68; /*0x10214e5c*/
}
}
}
LABEL_71:
sub_102147B0(a1: 0xBu, a2: 0); /*0x10214e91*/
return v7; /*0x10214ea0*/
}
switch ( byte_10A74F49 ) /*0x10214c00*/
{
case 0: /*0x10214c00*/
v4 = sub_101F8660(a1: 19, a2: (int)&unk_10677A18, a3: 0x240u); /*0x10214c1b*/
break; /*0x10214c1d*/
case 1: /*0x10214c00*/
v4 = sub_101F8660(a1: 19, a2: (int)&unk_106780A8, a3: 0x240u); /*0x10214c36*/
break; /*0x10214c38*/
case 2: /*0x10214c00*/
v4 = sub_101F8660(a1: 19, a2: (int)&unk_106782E8, a3: 0x240u); /*0x10214c51*/
break; /*0x10214c53*/
case 3: /*0x10214c00*/
v4 = sub_101F8660(a1: 19, a2: (int)&unk_10677C58, a3: 0x240u); /*0x10214c6c*/
break; /*0x10214c6e*/
case 4: /*0x10214c00*/
v4 = sub_101F8660(a1: 19, a2: (int)&unk_10678528, a3: 0x240u); /*0x10214c87*/
break; /*0x10214c89*/
case 5: /*0x10214c00*/
v3 = true; /*0x10214c9a*/
v4 = sub_101F8660(a1: 19, a2: (int)&unk_10678768, a3: 0x240u); /*0x10214ca7*/
break; /*0x10214ca9*/
case 6: /*0x10214c00*/
v4 = sub_101F8660(a1: 19, a2: (int)&unk_106789A8, a3: 0x240u); /*0x10214cc2*/
break; /*0x10214cc4*/
case 7: /*0x10214c00*/
v4 = sub_101F8660(a1: 19, a2: (int)&unk_10678BE8, a3: 0x240u); /*0x10214cdd*/
break; /*0x10214cdf*/
case 8: /*0x10214c00*/
v4 = sub_101F8660(a1: 19, a2: (int)&unk_10679CA0, a3: 0x240u); /*0x10214cf8*/
break; /*0x10214cfa*/
default:
break;
}
}
if ( v4 < 0 ) /*0x10214d8e*/
return v4; /*0x10214d96*/
goto LABEL_56; /*0x10214d8e*/
}
if ( a1 != 11 ) /*0x10214a1c*/
goto LABEL_74; /*0x10214a1c*/
v4 = sub_101CD7F0(); /*0x10214a2c*/
if ( v4 < 0 ) /*0x10214a33*/
goto LABEL_59; /*0x10214a33*/
if ( a2 == 0 ) /*0x10214a3f*/
goto LABEL_16; /*0x10214a3f*/
v4 = sub_101CD8C0(a1: 0x76u, a2: 0xCCu); /*0x10214a4d*/
if ( v4 < 0 ) /*0x10214a54*/
{
LABEL_19:
sub_102147B0(a1, a2: 0); /*0x10214adb*/
return v4; /*0x10214aec*/
}
if ( (unsigned __int8)byte_10A74F48 <= 2u ) /*0x10214a64*/
{
if ( byte_10A74F48 == 2 ) /*0x10214a6a*/
{
v5 = sub_101F8660(a1: 118, a2: (int)&unk_1078F380, a3: 0x20Au); /*0x10214b11*/
goto LABEL_14; /*0x10214b11*/
}
if ( byte_10A74F48 != 0 ) /*0x10214a72*/
{
if ( byte_10A74F48 == 1 && (unsigned int)dword_10A74F40 >= 2 && (unsigned int)dword_10A74F40 <= 4 ) /*0x10214a84*/
{
v5 = sub_101F8660(a1: 118, a2: (int)&unk_10677E98, a3: 0x20Au); /*0x10214a92*/
LABEL_14:
v4 = v5; /*0x10214a97*/
}
}
else if ( dword_10A74F40 != 0 && (unsigned int)dword_10A74F40 <= 0xB ) /*0x10214af9*/
{
v5 = sub_101F8660(a1: 118, a2: (int)&unk_1078F170, a3: 0x20Au); /*0x10214b05*/
goto LABEL_14; /*0x10214b05*/
}
LABEL_15:
if ( v4 < 0 ) /*0x10214a9e*/
return v4; /*0x10214a9e*/
goto LABEL_16; /*0x10214a9e*/
}
if ( (unsigned __int8)byte_10A74F48 == 254 ) /*0x10214b1b*/
{
result = sub_101CD5D0(a1: 0x76u, a2: 0xCCu); /*0x10214b78*/
if ( result < 0 ) /*0x10214b82*/
return result; /*0x10214b82*/
result = sub_101F8660(a1: 118, a2: (int)&unk_10679A64, a3: 0x12u); /*0x10214b91*/
if ( result < 0 ) /*0x10214b9b*/
return result; /*0x10214b9b*/
LABEL_16:
v4 = sub_10214600(a1: 0x57u, a2: byte_1067D9C0); /*0x10214aa4*/
if ( v4 < 0 ) /*0x10214ab7*/
return v4; /*0x10214ab7*/
if ( a2 != 0 ) /*0x10214abf*/
{
v4 = sub_101CD8C0(a1: 0, a2: 0); /*0x10214ace*/
if ( v4 < 0 ) /*0x10214ad5*/
goto LABEL_19; /*0x10214ad5*/
v2 = a1; /*0x10214ebd*/
return sub_102147B0(a1: v2, a2: 0); /*0x10214ebd*/
}
v2 = a1; /*0x10214eae*/
goto LABEL_74; /*0x10214eae*/
}
if ( (unsigned __int8)byte_10A74F48 != 255 ) /*0x10214b1e*/
goto LABEL_15; /*0x10214b1e*/
result = sub_101CD5D0(a1: 0x76u, a2: 0xCCu); /*0x10214b2b*/
if ( result >= 0 ) /*0x10214b35*/
{
result = sub_101F8660(a1: 118, a2: (int)&unk_10679A0C, a3: 0x2Au); /*0x10214b44*/
if ( result >= 0 ) /*0x10214b4e*/
{
v8 = 127; /*0x10214b5d*/
v9 = -1; /*0x10214b62*/
v5 = sub_101F8650(a1: 118, a2: (int)&v8, a3: 2u); /*0x10214b67*/
goto LABEL_14; /*0x10214b6c*/
}
}
return result; /*0x10214ae6*/
}
