// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027E610
// address: 0x1027e610
// end: 0x1027e7ff
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1027E610(int a1, int a2)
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

LOWORD(v2) = a1; /*0x1027e610*/
switch ( a1 ) /*0x1027e61d*/
{
case 0: /*0x1027e61d*/
v3 = word_10AB53AE[a2]; /*0x1027e628*/
if ( (unsigned __int16)v3 <= 0x3Au ) /*0x1027e634*/
{
if ( (unsigned __int16)v3 < 0x1Cu ) /*0x1027e646*/
word_10AB53AE[a2] = 28; /*0x1027e648*/
}
else
{
word_10AB53AE[a2] = 58; /*0x1027e636*/
}
v4 = word_10AB53B0[a2]; /*0x1027e652*/
v2 = a2 + 1; /*0x1027e65a*/
if ( (unsigned __int16)v4 > 0x4Cu ) /*0x1027e65f*/
goto LABEL_14; /*0x1027e65f*/
goto LABEL_7; /*0x1027e65f*/
case 1: /*0x1027e61d*/
v5 = word_10AB53AE[a2]; /*0x1027e67c*/
if ( (unsigned __int16)v5 <= 0x28u ) /*0x1027e688*/
{
if ( (unsigned __int16)v5 < 8u ) /*0x1027e69a*/
word_10AB53AE[a2] = 8; /*0x1027e69c*/
}
else
{
word_10AB53AE[a2] = 40; /*0x1027e68a*/
}
v4 = word_10AB53B0[a2]; /*0x1027e6a6*/
v2 = a2 + 1; /*0x1027e6ae*/
if ( (unsigned __int16)v4 <= 0x4Cu ) /*0x1027e6b3*/
{
LABEL_7:
if ( (unsigned __int16)v4 < 0x34u ) /*0x1027e669*/
word_10AB53AE[v2] = 52; /*0x1027e66f*/
}
else
{
LABEL_14:
word_10AB53AE[v2] = 76; /*0x1027e6b5*/
}
return v2; /*0x1027e6bf*/
case 2: /*0x1027e61d*/
v6 = word_10AB53AE[a2]; /*0x1027e6c4*/
if ( (unsigned __int16)v6 <= 0x36u ) /*0x1027e6d0*/
{
if ( (unsigned __int16)v6 < 0x1Cu ) /*0x1027e6e2*/
word_10AB53AE[a2] = 28; /*0x1027e6e4*/
}
else
{
word_10AB53AE[a2] = 54; /*0x1027e6d2*/
}
v7 = word_10AB53B0[a2]; /*0x1027e6ee*/
v8 = a2 + 1; /*0x1027e6f6*/
if ( (unsigned __int16)v7 <= 0x4Cu ) /*0x1027e6fb*/
{
if ( (unsigned __int16)v7 < 0x34u ) /*0x1027e711*/
word_10AB53AE[v8] = 52; /*0x1027e713*/
}
else
{
word_10AB53AE[v8] = 76; /*0x1027e6fd*/
}
v9 = word_10AB53B0[v8]; /*0x1027e71b*/
v2 = a2 + 2; /*0x1027e723*/
if ( (unsigned __int16)v9 <= 0x78u ) /*0x1027e728*/
{
if ( (unsigned __int16)v9 < 0xAu ) /*0x1027e739*/
word_10AB53AE[v2] = 10; /*0x1027e73f*/
}
else
{
word_10AB53AE[v2] = 120; /*0x1027e72a*/
}
return v2; /*0x1027e734*/
case 3: /*0x1027e61d*/
LOWORD(v2) = a2; /*0x1027e74a*/
if ( (unsigned __int16)word_10AB538E[a2] > 0x34u ) /*0x1027e75b*/
word_10AB538E[a2] = 52; /*0x1027e761*/
return v2; /*0x1027e769*/
case 4: /*0x1027e61d*/
LOWORD(v2) = word_10AB538E[a2]; /*0x1027e76e*/
if ( (unsigned __int16)v2 >= 0x22u ) /*0x1027e77a*/
{
if ( (unsigned __int16)v2 > 0x3Cu ) /*0x1027e78b*/
word_10AB538E[a2] = 60; /*0x1027e78d*/
}
else
{
word_10AB538E[a2] = 34; /*0x1027e77c*/
}
return v2; /*0x1027e786*/
case 5: /*0x1027e61d*/
LOWORD(v2) = a2; /*0x1027e798*/
if ( (unsigned __int16)word_10AB53AE[a2] > 0x34u ) /*0x1027e7a9*/
word_10AB53AE[a2] = 52; /*0x1027e7ab*/
return v2; /*0x1027e7b3*/
case 6: /*0x1027e61d*/
v10 = a2; /*0x1027e7b4*/
LOWORD(v2) = word_10AB53AE[a2]; /*0x1027e7b8*/
if ( (unsigned __int16)v2 >= 0x22u ) /*0x1027e7c4*/
goto LABEL_39; /*0x1027e7c4*/
word_10AB53AE[a2] = 34; /*0x1027e7c6*/
break; /*0x1027e7d0*/
case 7: /*0x1027e61d*/
case 8: /*0x1027e61d*/
v10 = a2; /*0x1027e7d1*/
LOWORD(v2) = word_10AB53AE[a2]; /*0x1027e7d5*/
if ( (unsigned __int16)v2 >= 0x14u ) /*0x1027e7e1*/
{
LABEL_39:
if ( (unsigned __int16)v2 > 0x3Cu ) /*0x1027e7f2*/
word_10AB53AE[v10] = 60; /*0x1027e7f4*/
}
else
{
word_10AB53AE[a2] = 20; /*0x1027e7e3*/
}
break; /*0x1027e7ed*/
default:
return v2;
}
return v2; /*0x1027e677*/
}
