// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100778E0
// address: 0x100778e0
// end: 0x10077acf
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100778E0(int a1, int a2)
{
int v2; // eax
__int16 v3; // cx
__int16 v4; // cx
__int16 v5; // cx
__int16 v6; // cx
__int16 v7; // cx
int v8; // eax
__int16 v9; // cx
int v10; // ecx

LOWORD(v2) = a1; /*0x100778e0*/
switch ( a1 ) /*0x100778ed*/
{
case 0: /*0x100778ed*/
v3 = word_1095A1EE[a2]; /*0x100778f8*/
if ( (unsigned __int16)v3 <= 0x3Au ) /*0x10077904*/
{
if ( (unsigned __int16)v3 < 0x1Cu ) /*0x10077916*/
word_1095A1EE[a2] = 28; /*0x10077918*/
}
else
{
word_1095A1EE[a2] = 58; /*0x10077906*/
}
v4 = word_1095A1F0[a2]; /*0x10077922*/
v2 = a2 + 1; /*0x1007792a*/
if ( (unsigned __int16)v4 > 0x4Cu ) /*0x1007792f*/
goto LABEL_14; /*0x1007792f*/
goto LABEL_7; /*0x1007792f*/
case 1: /*0x100778ed*/
v5 = word_1095A1EE[a2]; /*0x1007794c*/
if ( (unsigned __int16)v5 <= 0x28u ) /*0x10077958*/
{
if ( (unsigned __int16)v5 < 8u ) /*0x1007796a*/
word_1095A1EE[a2] = 8; /*0x1007796c*/
}
else
{
word_1095A1EE[a2] = 40; /*0x1007795a*/
}
v4 = word_1095A1F0[a2]; /*0x10077976*/
v2 = a2 + 1; /*0x1007797e*/
if ( (unsigned __int16)v4 <= 0x4Cu ) /*0x10077983*/
{
LABEL_7:
if ( (unsigned __int16)v4 < 0x34u ) /*0x10077939*/
word_1095A1EE[v2] = 52; /*0x1007793f*/
}
else
{
LABEL_14:
word_1095A1EE[v2] = 76; /*0x10077985*/
}
return v2; /*0x1007798f*/
case 2: /*0x100778ed*/
v6 = word_1095A1EE[a2]; /*0x10077994*/
if ( (unsigned __int16)v6 <= 0x36u ) /*0x100779a0*/
{
if ( (unsigned __int16)v6 < 0x1Cu ) /*0x100779b2*/
word_1095A1EE[a2] = 28; /*0x100779b4*/
}
else
{
word_1095A1EE[a2] = 54; /*0x100779a2*/
}
v7 = word_1095A1F0[a2]; /*0x100779be*/
v8 = a2 + 1; /*0x100779c6*/
if ( (unsigned __int16)v7 <= 0x4Cu ) /*0x100779cb*/
{
if ( (unsigned __int16)v7 < 0x34u ) /*0x100779e1*/
word_1095A1EE[v8] = 52; /*0x100779e3*/
}
else
{
word_1095A1EE[v8] = 76; /*0x100779cd*/
}
v9 = word_1095A1F0[v8]; /*0x100779eb*/
v2 = a2 + 2; /*0x100779f3*/
if ( (unsigned __int16)v9 <= 0x78u ) /*0x100779f8*/
{
if ( (unsigned __int16)v9 < 0xAu ) /*0x10077a09*/
word_1095A1EE[v2] = 10; /*0x10077a0f*/
}
else
{
word_1095A1EE[v2] = 120; /*0x100779fa*/
}
return v2; /*0x10077a04*/
case 3: /*0x100778ed*/
LOWORD(v2) = a2; /*0x10077a1a*/
if ( (unsigned __int16)word_1095A1CE[a2] > 0x34u ) /*0x10077a2b*/
word_1095A1CE[a2] = 52; /*0x10077a31*/
return v2; /*0x10077a39*/
case 4: /*0x100778ed*/
LOWORD(v2) = word_1095A1CE[a2]; /*0x10077a3e*/
if ( (unsigned __int16)v2 >= 0x22u ) /*0x10077a4a*/
{
if ( (unsigned __int16)v2 > 0x3Cu ) /*0x10077a5b*/
word_1095A1CE[a2] = 60; /*0x10077a5d*/
}
else
{
word_1095A1CE[a2] = 34; /*0x10077a4c*/
}
return v2; /*0x10077a56*/
case 5: /*0x100778ed*/
LOWORD(v2) = a2; /*0x10077a68*/
if ( (unsigned __int16)word_1095A1EE[a2] > 0x34u ) /*0x10077a79*/
word_1095A1EE[a2] = 52; /*0x10077a7b*/
return v2; /*0x10077a83*/
case 6: /*0x100778ed*/
v10 = a2; /*0x10077a84*/
LOWORD(v2) = word_1095A1EE[a2]; /*0x10077a88*/
if ( (unsigned __int16)v2 >= 0x22u ) /*0x10077a94*/
goto LABEL_39; /*0x10077a94*/
word_1095A1EE[a2] = 34; /*0x10077a96*/
break; /*0x10077aa0*/
case 7: /*0x100778ed*/
case 8: /*0x100778ed*/
v10 = a2; /*0x10077aa1*/
LOWORD(v2) = word_1095A1EE[a2]; /*0x10077aa5*/
if ( (unsigned __int16)v2 >= 0x14u ) /*0x10077ab1*/
{
LABEL_39:
if ( (unsigned __int16)v2 > 0x3Cu ) /*0x10077ac2*/
word_1095A1EE[v10] = 60; /*0x10077ac4*/
}
else
{
word_1095A1EE[a2] = 20; /*0x10077ab3*/
}
break; /*0x10077abd*/
default:
return v2;
}
return v2; /*0x10077947*/
}
