// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021DA40
// address: 0x1021da40
// end: 0x1021dc2f
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1021DA40(int a1, int a2)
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

LOWORD(v2) = a1; /*0x1021da40*/
switch ( a1 ) /*0x1021da4d*/
{
case 0: /*0x1021da4d*/
v3 = word_10A75246[a2]; /*0x1021da58*/
if ( (unsigned __int16)v3 <= 0x3Au ) /*0x1021da64*/
{
if ( (unsigned __int16)v3 < 0x1Cu ) /*0x1021da76*/
word_10A75246[a2] = 28; /*0x1021da78*/
}
else
{
word_10A75246[a2] = 58; /*0x1021da66*/
}
v4 = word_10A75248[a2]; /*0x1021da82*/
v2 = a2 + 1; /*0x1021da8a*/
if ( (unsigned __int16)v4 > 0x4Cu ) /*0x1021da8f*/
goto LABEL_14; /*0x1021da8f*/
goto LABEL_7; /*0x1021da8f*/
case 1: /*0x1021da4d*/
v5 = word_10A75246[a2]; /*0x1021daac*/
if ( (unsigned __int16)v5 <= 0x28u ) /*0x1021dab8*/
{
if ( (unsigned __int16)v5 < 8u ) /*0x1021daca*/
word_10A75246[a2] = 8; /*0x1021dacc*/
}
else
{
word_10A75246[a2] = 40; /*0x1021daba*/
}
v4 = word_10A75248[a2]; /*0x1021dad6*/
v2 = a2 + 1; /*0x1021dade*/
if ( (unsigned __int16)v4 <= 0x4Cu ) /*0x1021dae3*/
{
LABEL_7:
if ( (unsigned __int16)v4 < 0x34u ) /*0x1021da99*/
word_10A75246[v2] = 52; /*0x1021da9f*/
}
else
{
LABEL_14:
word_10A75246[v2] = 76; /*0x1021dae5*/
}
return v2; /*0x1021daef*/
case 2: /*0x1021da4d*/
v6 = word_10A75246[a2]; /*0x1021daf4*/
if ( (unsigned __int16)v6 <= 0x36u ) /*0x1021db00*/
{
if ( (unsigned __int16)v6 < 0x1Cu ) /*0x1021db12*/
word_10A75246[a2] = 28; /*0x1021db14*/
}
else
{
word_10A75246[a2] = 54; /*0x1021db02*/
}
v7 = word_10A75248[a2]; /*0x1021db1e*/
v8 = a2 + 1; /*0x1021db26*/
if ( (unsigned __int16)v7 <= 0x4Cu ) /*0x1021db2b*/
{
if ( (unsigned __int16)v7 < 0x34u ) /*0x1021db41*/
word_10A75246[v8] = 52; /*0x1021db43*/
}
else
{
word_10A75246[v8] = 76; /*0x1021db2d*/
}
v9 = word_10A75248[v8]; /*0x1021db4b*/
v2 = a2 + 2; /*0x1021db53*/
if ( (unsigned __int16)v9 <= 0x78u ) /*0x1021db58*/
{
if ( (unsigned __int16)v9 < 0xAu ) /*0x1021db69*/
word_10A75246[v2] = 10; /*0x1021db6f*/
}
else
{
word_10A75246[v2] = 120; /*0x1021db5a*/
}
return v2; /*0x1021db64*/
case 3: /*0x1021da4d*/
LOWORD(v2) = a2; /*0x1021db7a*/
if ( (unsigned __int16)word_10A75226[a2] > 0x34u ) /*0x1021db8b*/
word_10A75226[a2] = 52; /*0x1021db91*/
return v2; /*0x1021db99*/
case 4: /*0x1021da4d*/
LOWORD(v2) = word_10A75226[a2]; /*0x1021db9e*/
if ( (unsigned __int16)v2 >= 0x22u ) /*0x1021dbaa*/
{
if ( (unsigned __int16)v2 > 0x3Cu ) /*0x1021dbbb*/
word_10A75226[a2] = 60; /*0x1021dbbd*/
}
else
{
word_10A75226[a2] = 34; /*0x1021dbac*/
}
return v2; /*0x1021dbb6*/
case 5: /*0x1021da4d*/
LOWORD(v2) = a2; /*0x1021dbc8*/
if ( (unsigned __int16)word_10A75246[a2] > 0x34u ) /*0x1021dbd9*/
word_10A75246[a2] = 52; /*0x1021dbdb*/
return v2; /*0x1021dbe3*/
case 6: /*0x1021da4d*/
v10 = a2; /*0x1021dbe4*/
LOWORD(v2) = word_10A75246[a2]; /*0x1021dbe8*/
if ( (unsigned __int16)v2 >= 0x22u ) /*0x1021dbf4*/
goto LABEL_39; /*0x1021dbf4*/
word_10A75246[a2] = 34; /*0x1021dbf6*/
break; /*0x1021dc00*/
case 7: /*0x1021da4d*/
case 8: /*0x1021da4d*/
v10 = a2; /*0x1021dc01*/
LOWORD(v2) = word_10A75246[a2]; /*0x1021dc05*/
if ( (unsigned __int16)v2 >= 0x14u ) /*0x1021dc11*/
{
LABEL_39:
if ( (unsigned __int16)v2 > 0x3Cu ) /*0x1021dc22*/
word_10A75246[v10] = 60; /*0x1021dc24*/
}
else
{
word_10A75246[a2] = 20; /*0x1021dc13*/
}
break; /*0x1021dc1d*/
default:
return v2;
}
return v2; /*0x1021daa7*/
}
