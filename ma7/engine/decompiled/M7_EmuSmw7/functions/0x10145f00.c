// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10145F00
// address: 0x10145f00
// end: 0x101460ef
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10145F00(int a1, int a2)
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

LOWORD(v2) = a1; /*0x10145f00*/
switch ( a1 ) /*0x10145f0d*/
{
case 0: /*0x10145f0d*/
v3 = word_109DA6BE[a2]; /*0x10145f18*/
if ( (unsigned __int16)v3 <= 0x3Au ) /*0x10145f24*/
{
if ( (unsigned __int16)v3 < 0x1Cu ) /*0x10145f36*/
word_109DA6BE[a2] = 28; /*0x10145f38*/
}
else
{
word_109DA6BE[a2] = 58; /*0x10145f26*/
}
v4 = word_109DA6C0[a2]; /*0x10145f42*/
v2 = a2 + 1; /*0x10145f4a*/
if ( (unsigned __int16)v4 > 0x4Cu ) /*0x10145f4f*/
goto LABEL_14; /*0x10145f4f*/
goto LABEL_7; /*0x10145f4f*/
case 1: /*0x10145f0d*/
v5 = word_109DA6BE[a2]; /*0x10145f6c*/
if ( (unsigned __int16)v5 <= 0x28u ) /*0x10145f78*/
{
if ( (unsigned __int16)v5 < 8u ) /*0x10145f8a*/
word_109DA6BE[a2] = 8; /*0x10145f8c*/
}
else
{
word_109DA6BE[a2] = 40; /*0x10145f7a*/
}
v4 = word_109DA6C0[a2]; /*0x10145f96*/
v2 = a2 + 1; /*0x10145f9e*/
if ( (unsigned __int16)v4 <= 0x4Cu ) /*0x10145fa3*/
{
LABEL_7:
if ( (unsigned __int16)v4 < 0x34u ) /*0x10145f59*/
word_109DA6BE[v2] = 52; /*0x10145f5f*/
}
else
{
LABEL_14:
word_109DA6BE[v2] = 76; /*0x10145fa5*/
}
return v2; /*0x10145faf*/
case 2: /*0x10145f0d*/
v6 = word_109DA6BE[a2]; /*0x10145fb4*/
if ( (unsigned __int16)v6 <= 0x36u ) /*0x10145fc0*/
{
if ( (unsigned __int16)v6 < 0x1Cu ) /*0x10145fd2*/
word_109DA6BE[a2] = 28; /*0x10145fd4*/
}
else
{
word_109DA6BE[a2] = 54; /*0x10145fc2*/
}
v7 = word_109DA6C0[a2]; /*0x10145fde*/
v8 = a2 + 1; /*0x10145fe6*/
if ( (unsigned __int16)v7 <= 0x4Cu ) /*0x10145feb*/
{
if ( (unsigned __int16)v7 < 0x34u ) /*0x10146001*/
word_109DA6BE[v8] = 52; /*0x10146003*/
}
else
{
word_109DA6BE[v8] = 76; /*0x10145fed*/
}
v9 = word_109DA6C0[v8]; /*0x1014600b*/
v2 = a2 + 2; /*0x10146013*/
if ( (unsigned __int16)v9 <= 0x78u ) /*0x10146018*/
{
if ( (unsigned __int16)v9 < 0xAu ) /*0x10146029*/
word_109DA6BE[v2] = 10; /*0x1014602f*/
}
else
{
word_109DA6BE[v2] = 120; /*0x1014601a*/
}
return v2; /*0x10146024*/
case 3: /*0x10145f0d*/
LOWORD(v2) = a2; /*0x1014603a*/
if ( (unsigned __int16)word_109DA69E[a2] > 0x34u ) /*0x1014604b*/
word_109DA69E[a2] = 52; /*0x10146051*/
return v2; /*0x10146059*/
case 4: /*0x10145f0d*/
LOWORD(v2) = word_109DA69E[a2]; /*0x1014605e*/
if ( (unsigned __int16)v2 >= 0x22u ) /*0x1014606a*/
{
if ( (unsigned __int16)v2 > 0x3Cu ) /*0x1014607b*/
word_109DA69E[a2] = 60; /*0x1014607d*/
}
else
{
word_109DA69E[a2] = 34; /*0x1014606c*/
}
return v2; /*0x10146076*/
case 5: /*0x10145f0d*/
LOWORD(v2) = a2; /*0x10146088*/
if ( (unsigned __int16)word_109DA6BE[a2] > 0x34u ) /*0x10146099*/
word_109DA6BE[a2] = 52; /*0x1014609b*/
return v2; /*0x101460a3*/
case 6: /*0x10145f0d*/
v10 = a2; /*0x101460a4*/
LOWORD(v2) = word_109DA6BE[a2]; /*0x101460a8*/
if ( (unsigned __int16)v2 >= 0x22u ) /*0x101460b4*/
goto LABEL_39; /*0x101460b4*/
word_109DA6BE[a2] = 34; /*0x101460b6*/
break; /*0x101460c0*/
case 7: /*0x10145f0d*/
case 8: /*0x10145f0d*/
v10 = a2; /*0x101460c1*/
LOWORD(v2) = word_109DA6BE[a2]; /*0x101460c5*/
if ( (unsigned __int16)v2 >= 0x14u ) /*0x101460d1*/
{
LABEL_39:
if ( (unsigned __int16)v2 > 0x3Cu ) /*0x101460e2*/
word_109DA6BE[v10] = 60; /*0x101460e4*/
}
else
{
word_109DA6BE[a2] = 20; /*0x101460d3*/
}
break; /*0x101460dd*/
default:
return v2;
}
return v2; /*0x10145f67*/
}
