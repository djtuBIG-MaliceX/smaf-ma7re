// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DE8D0
// address: 0x100de8d0
// end: 0x100deabf
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100DE8D0(int a1, int a2)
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

LOWORD(v2) = a1; /*0x100de8d0*/
switch ( a1 ) /*0x100de8dd*/
{
case 0: /*0x100de8dd*/
v3 = word_1099A456[a2]; /*0x100de8e8*/
if ( (unsigned __int16)v3 <= 0x3Au ) /*0x100de8f4*/
{
if ( (unsigned __int16)v3 < 0x1Cu ) /*0x100de906*/
word_1099A456[a2] = 28; /*0x100de908*/
}
else
{
word_1099A456[a2] = 58; /*0x100de8f6*/
}
v4 = word_1099A458[a2]; /*0x100de912*/
v2 = a2 + 1; /*0x100de91a*/
if ( (unsigned __int16)v4 > 0x4Cu ) /*0x100de91f*/
goto LABEL_14; /*0x100de91f*/
goto LABEL_7; /*0x100de91f*/
case 1: /*0x100de8dd*/
v5 = word_1099A456[a2]; /*0x100de93c*/
if ( (unsigned __int16)v5 <= 0x28u ) /*0x100de948*/
{
if ( (unsigned __int16)v5 < 8u ) /*0x100de95a*/
word_1099A456[a2] = 8; /*0x100de95c*/
}
else
{
word_1099A456[a2] = 40; /*0x100de94a*/
}
v4 = word_1099A458[a2]; /*0x100de966*/
v2 = a2 + 1; /*0x100de96e*/
if ( (unsigned __int16)v4 <= 0x4Cu ) /*0x100de973*/
{
LABEL_7:
if ( (unsigned __int16)v4 < 0x34u ) /*0x100de929*/
word_1099A456[v2] = 52; /*0x100de92f*/
}
else
{
LABEL_14:
word_1099A456[v2] = 76; /*0x100de975*/
}
return v2; /*0x100de97f*/
case 2: /*0x100de8dd*/
v6 = word_1099A456[a2]; /*0x100de984*/
if ( (unsigned __int16)v6 <= 0x36u ) /*0x100de990*/
{
if ( (unsigned __int16)v6 < 0x1Cu ) /*0x100de9a2*/
word_1099A456[a2] = 28; /*0x100de9a4*/
}
else
{
word_1099A456[a2] = 54; /*0x100de992*/
}
v7 = word_1099A458[a2]; /*0x100de9ae*/
v8 = a2 + 1; /*0x100de9b6*/
if ( (unsigned __int16)v7 <= 0x4Cu ) /*0x100de9bb*/
{
if ( (unsigned __int16)v7 < 0x34u ) /*0x100de9d1*/
word_1099A456[v8] = 52; /*0x100de9d3*/
}
else
{
word_1099A456[v8] = 76; /*0x100de9bd*/
}
v9 = word_1099A458[v8]; /*0x100de9db*/
v2 = a2 + 2; /*0x100de9e3*/
if ( (unsigned __int16)v9 <= 0x78u ) /*0x100de9e8*/
{
if ( (unsigned __int16)v9 < 0xAu ) /*0x100de9f9*/
word_1099A456[v2] = 10; /*0x100de9ff*/
}
else
{
word_1099A456[v2] = 120; /*0x100de9ea*/
}
return v2; /*0x100de9f4*/
case 3: /*0x100de8dd*/
LOWORD(v2) = a2; /*0x100dea0a*/
if ( (unsigned __int16)word_1099A436[a2] > 0x34u ) /*0x100dea1b*/
word_1099A436[a2] = 52; /*0x100dea21*/
return v2; /*0x100dea29*/
case 4: /*0x100de8dd*/
LOWORD(v2) = word_1099A436[a2]; /*0x100dea2e*/
if ( (unsigned __int16)v2 >= 0x22u ) /*0x100dea3a*/
{
if ( (unsigned __int16)v2 > 0x3Cu ) /*0x100dea4b*/
word_1099A436[a2] = 60; /*0x100dea4d*/
}
else
{
word_1099A436[a2] = 34; /*0x100dea3c*/
}
return v2; /*0x100dea46*/
case 5: /*0x100de8dd*/
LOWORD(v2) = a2; /*0x100dea58*/
if ( (unsigned __int16)word_1099A456[a2] > 0x34u ) /*0x100dea69*/
word_1099A456[a2] = 52; /*0x100dea6b*/
return v2; /*0x100dea73*/
case 6: /*0x100de8dd*/
v10 = a2; /*0x100dea74*/
LOWORD(v2) = word_1099A456[a2]; /*0x100dea78*/
if ( (unsigned __int16)v2 >= 0x22u ) /*0x100dea84*/
goto LABEL_39; /*0x100dea84*/
word_1099A456[a2] = 34; /*0x100dea86*/
break; /*0x100dea90*/
case 7: /*0x100de8dd*/
case 8: /*0x100de8dd*/
v10 = a2; /*0x100dea91*/
LOWORD(v2) = word_1099A456[a2]; /*0x100dea95*/
if ( (unsigned __int16)v2 >= 0x14u ) /*0x100deaa1*/
{
LABEL_39:
if ( (unsigned __int16)v2 > 0x3Cu ) /*0x100deab2*/
word_1099A456[v10] = 60; /*0x100deab4*/
}
else
{
word_1099A456[a2] = 20; /*0x100deaa3*/
}
break; /*0x100deaad*/
default:
return v2;
}
return v2; /*0x100de937*/
}
