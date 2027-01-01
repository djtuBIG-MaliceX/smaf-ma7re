// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A8AD0
// address: 0x101a8ad0
// end: 0x101a8fc8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A8AD0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
__int16 v3; // cx
int v4; // ecx
int v5; // esi
int v6; // eax
unsigned __int16 v7; // ax
__int16 v8; // ax
__int16 v9; // si
int v10; // ecx

result = a1; /*0x101a8ad0*/
if ( a1 > 0xEu )
{
if ( a1 == 255 )
{
byte_10A1A988 = 1; /*0x101a8f2c*/
sub_101A8A80(); /*0x101a8f33*/
word_10A1A68E = 328; /*0x101a8f5e*/
word_10A1A688 = 328; /*0x101a8f64*/
word_10A1A67E = 0x8000; /*0x101a8f77*/
word_10A1A678 = (unsigned int)dword_10A1A62C < 6 ? 0x7FFF : -21888;
word_10A1A67A = (unsigned int)dword_10A1A62C < 6 ? 0 : 21824;
word_10A1A708 = 0x7FFF; /*0x101a8f8e*/
word_10A1A684 = 1352; /*0x101a8f97*/
word_10A1A68A = 1352; /*0x101a8f9d*/
sub_101A8AD0(a1: 0); /*0x101a8fa3*/
sub_101A8AD0(a1: 1); /*0x101a8faa*/
sub_101A8AD0(a1: 2); /*0x101a8fb1*/
result = sub_101A8AD0(a1: 3); /*0x101a8fb8*/
byte_10A1A988 = 0; /*0x101a8fc0*/
}
}
else
{
while ( result == 14 ) /*0x101a8ae7*/
{
LABEL_6:
if ( word_10A1A942[0] > 1u ) /*0x101a8b11*/
word_10A1A942[0] = 1; /*0x101a8b13*/
if ( (unsigned __int16)sub_10146950(a1: word_105AD9E0[(unsigned __int16)word_10A1A92C]) < 0x2BAu ) /*0x101a8b3a*/
v2 = sub_10146950(a1: word_105AD9E0[(unsigned __int16)word_10A1A92C]); /*0x101a8b55*/
else
v2 = 698; /*0x101a8b3c*/
word_10A1A68E = 8 * v2 + 8; /*0x101a8b6d*/
word_10A1A688 = 8 * v2 + 528; /*0x101a8b7f*/
if ( word_10A1A942[0] != 0 ) /*0x101a8b8f*/
{
word_10A1A70C = 0x7FFF; /*0x101a8bc9*/
word_10A1A70E = 0; /*0x101a8bd3*/
v3 = 1; /*0x101a8bdd*/
}
else
{
word_10A1A70C = 0x4000; /*0x101a8b9d*/
word_10A1A70E = 0x4000; /*0x101a8bac*/
v3 = -1023; /*0x101a8bb4*/
}
word_10A1A684 = 8 * (v3 + v2); /*0x101a8bf2*/
word_10A1A68A = word_10A1A684 + 520; /*0x101a8c0f*/
sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&byte_105AFC78); /*0x101a8c17*/
sub_101A3D90(a1: 4u, a2: (unsigned __int8 *)&dword_105AFC48); /*0x101a8c23*/
sub_101A8AD0(a1: 5); /*0x101a8c2a*/
sub_101A8AD0(a1: 7); /*0x101a8c31*/
sub_101A8AD0(a1: 10); /*0x101a8c38*/
result = 9; /*0x101a8c40*/
}
switch ( result ) /*0x101a8af2*/
{
case 0: /*0x101a8af2*/
if ( (unsigned __int16)word_10A1A926 > 0x7Fu ) /*0x101a8cf6*/
word_10A1A926 = 127; /*0x101a8cf8*/
return sub_101ACD70(a1: word_10A1A926, a2: &unk_105AFB65, a3: &unk_105AFB65); /*0x101a8d1c*/
case 1: /*0x101a8af2*/
if ( (unsigned __int16)word_10A1A928 > 0x7Fu ) /*0x101a8d25*/
word_10A1A928 = 127; /*0x101a8d27*/
v4 = (unsigned __int8)(2 * word_10A1A928) << 7; /*0x101a8d3b*/
v5 = 8 * (v4 / 127); /*0x101a8d51*/
LOWORD(v6) = 2048; /*0x101a8d59*/
if ( (__int16)v5 <= 2048 ) /*0x101a8d5e*/
v6 = 8 * (v4 / 127); /*0x101a8d60*/
word_10A1A682 = v6; /*0x101a8d75*/
word_10A1A67C = v6; /*0x101a8d7f*/
sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&byte_105AFB7C); /*0x101a8d87*/
result = dword_10A1A62C; /*0x101a8d8c*/
if ( (unsigned int)dword_10A1A62C >= 6 ) /*0x101a8d97*/
{
if ( (__int16)v5 > 2048 ) /*0x101a8da2*/
LOWORD(v5) = 2048; /*0x101a8da4*/
word_10A1A686 = v5; /*0x101a8db7*/
return sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFB7E); /*0x101a8dbf*/
}
return result; /*0x101a8dc8*/
case 2: /*0x101a8af2*/
LOWORD(result) = word_10A1A92A; /*0x101a8dc9*/
if ( word_10A1A92A != 0 ) /*0x101a8dd3*/
{
if ( (unsigned __int16)word_10A1A92A <= 0x7Fu ) /*0x101a8ddf*/
goto LABEL_35; /*0x101a8ddf*/
result = 127; /*0x101a8de3*/
}
else
{
LOWORD(result) = 1; /*0x101a8dd5*/
}
word_10A1A92A = result; /*0x101a8de7*/
LABEL_35:
word_10A1A70A = sub_1021E480(a1: result); /*0x101a8ded*/
word_10A1A710 = word_10A1A70A; /*0x101a8e0f*/
return sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&word_105AFC58); /*0x101a8e20*/
case 3: /*0x101a8af2*/
if ( (unsigned __int16)word_10A1A92C > 0x68u ) /*0x101a8b00*/
word_10A1A92C = 104; /*0x101a8b02*/
goto LABEL_6; /*0x101a8b02*/
case 5: /*0x101a8af2*/
case 6: /*0x101a8af2*/
sub_101ACF40(a1: 1, a2: 5); /*0x101a8c4e*/
return sub_101AC5B0( /*0x101a8c74*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A1A930,
a4: word_10A1A932,
a5: 0,
a6: &unk_105AFA80,
a7: "327");
case 7: /*0x101a8af2*/
case 8: /*0x101a8af2*/
sub_101ACF40(a1: 0, a2: 7); /*0x101a8c82*/
return sub_101AC5B0( /*0x101a8cb2*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A1A934,
a4: word_10A1A936,
a5: 0,
a6: &unk_105AFA84,
a7: "65:");
case 9: /*0x101a8af2*/
v7 = dword_10A1A938; /*0x101a8e21*/
if ( (_WORD)dword_10A1A938 != 0 ) /*0x101a8e2b*/
{
if ( (unsigned __int16)dword_10A1A938 <= 0x7Fu ) /*0x101a8e37*/
goto LABEL_41; /*0x101a8e37*/
v7 = 127; /*0x101a8e39*/
}
else
{
v7 = 1; /*0x101a8e2d*/
}
LOWORD(dword_10A1A938) = v7; /*0x101a8e3d*/
LABEL_41:
if ( (dword_10A1A976 & 0x10000) != 0 ) /*0x101a8e4a*/
{
v8 = 0; /*0x101a8e4c*/
v9 = 0x4000; /*0x101a8e4e*/
}
else
{
v10 = v7; /*0x101a8e58*/
v8 = *(__int16 *)((char *)&unk_105AD8D0 - v10 * 2) >> 2; /*0x101a8e6d*/
v9 = word_105AD7D0[v10] >> 2; /*0x101a8e71*/
}
word_10A1A702 = v8; /*0x101a8e83*/
word_10A1A6FC = v8; /*0x101a8e8c*/
word_10A1A704 = sub_101AD980(a1: v9); /*0x101a8eac*/
word_10A1A6FE = word_10A1A704; /*0x101a8eb6*/
sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&byte_105AFC84); /*0x101a8ebe*/
sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&byte_105AFC87); /*0x101a8eca*/
result = dword_10A1A62C; /*0x101a8ecf*/
if ( (unsigned int)dword_10A1A62C >= 6 ) /*0x101a8eda*/
{
word_10A1A706 = sub_101AD980(a1: v9); /*0x101a8ef9*/
word_10A1A700 = word_10A1A706; /*0x101a8f03*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC86); /*0x101a8f0b*/
result = sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC89); /*0x101a8f17*/
}
break; /*0x101a8f20*/
case 10: /*0x101a8af2*/
case 11: /*0x101a8af2*/
case 12: /*0x101a8af2*/
sub_101ACF40(a1: 2, a2: 10); /*0x101a8cb7*/
return sub_101AC5B0( /*0x101a8ced*/
a1: 2,
a2: 10,
a3: BYTE2(dword_10A1A938),
a4: word_10A1A93C,
a5: word_10A1A93E,
a6: "1',/0",
a7: ">49<=");
default:
return result;
}
}
return result; /*0x101a8c7d*/
}
