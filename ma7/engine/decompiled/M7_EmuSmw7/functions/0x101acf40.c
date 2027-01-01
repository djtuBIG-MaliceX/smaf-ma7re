// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ACF40
// address: 0x101acf40
// end: 0x101ad12f
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_101ACF40(int a1, int a2)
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

LOWORD(v2) = a1; /*0x101acf40*/
switch ( a1 ) /*0x101acf4d*/
{
case 0: /*0x101acf4d*/
v3 = word_10A1A926[a2]; /*0x101acf58*/
if ( (unsigned __int16)v3 <= 0x3Au ) /*0x101acf64*/
{
if ( (unsigned __int16)v3 < 0x1Cu ) /*0x101acf76*/
word_10A1A926[a2] = 28; /*0x101acf78*/
}
else
{
word_10A1A926[a2] = 58; /*0x101acf66*/
}
v4 = word_10A1A928[a2]; /*0x101acf82*/
v2 = a2 + 1; /*0x101acf8a*/
if ( (unsigned __int16)v4 > 0x4Cu ) /*0x101acf8f*/
goto LABEL_14; /*0x101acf8f*/
goto LABEL_7; /*0x101acf8f*/
case 1: /*0x101acf4d*/
v5 = word_10A1A926[a2]; /*0x101acfac*/
if ( (unsigned __int16)v5 <= 0x28u ) /*0x101acfb8*/
{
if ( (unsigned __int16)v5 < 8u ) /*0x101acfca*/
word_10A1A926[a2] = 8; /*0x101acfcc*/
}
else
{
word_10A1A926[a2] = 40; /*0x101acfba*/
}
v4 = word_10A1A928[a2]; /*0x101acfd6*/
v2 = a2 + 1; /*0x101acfde*/
if ( (unsigned __int16)v4 <= 0x4Cu ) /*0x101acfe3*/
{
LABEL_7:
if ( (unsigned __int16)v4 < 0x34u ) /*0x101acf99*/
word_10A1A926[v2] = 52; /*0x101acf9f*/
}
else
{
LABEL_14:
word_10A1A926[v2] = 76; /*0x101acfe5*/
}
return v2; /*0x101acfef*/
case 2: /*0x101acf4d*/
v6 = word_10A1A926[a2]; /*0x101acff4*/
if ( (unsigned __int16)v6 <= 0x36u ) /*0x101ad000*/
{
if ( (unsigned __int16)v6 < 0x1Cu ) /*0x101ad012*/
word_10A1A926[a2] = 28; /*0x101ad014*/
}
else
{
word_10A1A926[a2] = 54; /*0x101ad002*/
}
v7 = word_10A1A928[a2]; /*0x101ad01e*/
v8 = a2 + 1; /*0x101ad026*/
if ( (unsigned __int16)v7 <= 0x4Cu ) /*0x101ad02b*/
{
if ( (unsigned __int16)v7 < 0x34u ) /*0x101ad041*/
word_10A1A926[v8] = 52; /*0x101ad043*/
}
else
{
word_10A1A926[v8] = 76; /*0x101ad02d*/
}
v9 = word_10A1A928[v8]; /*0x101ad04b*/
v2 = a2 + 2; /*0x101ad053*/
if ( (unsigned __int16)v9 <= 0x78u ) /*0x101ad058*/
{
if ( (unsigned __int16)v9 < 0xAu ) /*0x101ad069*/
word_10A1A926[v2] = 10; /*0x101ad06f*/
}
else
{
word_10A1A926[v2] = 120; /*0x101ad05a*/
}
return v2; /*0x101ad064*/
case 3: /*0x101acf4d*/
LOWORD(v2) = a2; /*0x101ad07a*/
if ( (unsigned __int16)word_10A1A906[a2] > 0x34u ) /*0x101ad08b*/
word_10A1A906[a2] = 52; /*0x101ad091*/
return v2; /*0x101ad099*/
case 4: /*0x101acf4d*/
LOWORD(v2) = word_10A1A906[a2]; /*0x101ad09e*/
if ( (unsigned __int16)v2 >= 0x22u ) /*0x101ad0aa*/
{
if ( (unsigned __int16)v2 > 0x3Cu ) /*0x101ad0bb*/
word_10A1A906[a2] = 60; /*0x101ad0bd*/
}
else
{
word_10A1A906[a2] = 34; /*0x101ad0ac*/
}
return v2; /*0x101ad0b6*/
case 5: /*0x101acf4d*/
LOWORD(v2) = a2; /*0x101ad0c8*/
if ( (unsigned __int16)word_10A1A926[a2] > 0x34u ) /*0x101ad0d9*/
word_10A1A926[a2] = 52; /*0x101ad0db*/
return v2; /*0x101ad0e3*/
case 6: /*0x101acf4d*/
v10 = a2; /*0x101ad0e4*/
LOWORD(v2) = word_10A1A926[a2]; /*0x101ad0e8*/
if ( (unsigned __int16)v2 >= 0x22u ) /*0x101ad0f4*/
goto LABEL_39; /*0x101ad0f4*/
word_10A1A926[a2] = 34; /*0x101ad0f6*/
break; /*0x101ad100*/
case 7: /*0x101acf4d*/
case 8: /*0x101acf4d*/
v10 = a2; /*0x101ad101*/
LOWORD(v2) = word_10A1A926[a2]; /*0x101ad105*/
if ( (unsigned __int16)v2 >= 0x14u ) /*0x101ad111*/
{
LABEL_39:
if ( (unsigned __int16)v2 > 0x3Cu ) /*0x101ad122*/
word_10A1A926[v10] = 60; /*0x101ad124*/
}
else
{
word_10A1A926[a2] = 20; /*0x101ad113*/
}
break; /*0x101ad11d*/
default:
return v2;
}
return v2; /*0x101acfa7*/
}
