// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101402B0
// address: 0x101402b0
// end: 0x101405ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101402B0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
int v3; // ebx
__int16 v4; // ax
int v5; // ebx

result = a1; /*0x101402b0*/
switch ( a1 )
{
case 0u:
goto LABEL_7;
case 1u:
case 2u:
case 3u:
sub_10145F00(a1: 2, a2: 1); /*0x10140382*/
return sub_10145570( /*0x101403b8*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_109DA6C0,
a4: word_109DA6C2,
a5: word_109DA6C4,
a6: "-!*+,",
a7: "-!*+,");
case 4u:
goto LABEL_18;
case 5u:
if ( (unsigned __int16)word_109DA6C8 <= 0x28u ) /*0x101402e1*/
{
if ( (unsigned __int16)word_109DA6C8 < 8u ) /*0x101402f2*/
word_109DA6C8 = 8; /*0x101402f4*/
}
else
{
word_109DA6C8 = 40; /*0x101402e3*/
}
LABEL_7:
v2 = word_109DA6BE; /*0x101402fd*/
if ( (unsigned __int16)word_109DA6BE <= 0x4Cu ) /*0x10140307*/
{
if ( (unsigned __int16)word_109DA6BE >= 0x34u ) /*0x10140313*/
goto LABEL_12; /*0x10140313*/
v2 = 52; /*0x10140315*/
}
else
{
v2 = 76; /*0x10140309*/
}
word_109DA6BE = v2; /*0x10140319*/
LABEL_12:
v3 = (v2 - 64) / 2; /*0x1014031f*/
sub_10145570(a1: 0, a2: 2, a3: (unsigned __int8)word_109DA6C8, a4: v3 + 64, a5: 0, a6: "('&", a7: "('&"); /*0x1014034c*/
return sub_10145570( /*0x1014037d*/
a1: 0,
a2: 2,
a3: (unsigned __int8)word_109DA6C8,
a4: word_109DA6BE - v3,
a5: 0,
a6: "0/1",
a7: "0/1");
case 6u:
if ( (unsigned __int16)word_109DA6CA <= 0x3Au ) /*0x101403c3*/
{
if ( (unsigned __int16)word_109DA6CA < 0x1Cu ) /*0x101403d4*/
word_109DA6CA = 28; /*0x101403d6*/
}
else
{
word_109DA6CA = 58; /*0x101403c5*/
}
LABEL_18:
v4 = word_109DA6C6; /*0x101403df*/
if ( (unsigned __int16)word_109DA6C6 <= 0x4Cu ) /*0x101403e9*/
{
if ( (unsigned __int16)word_109DA6C6 >= 0x34u ) /*0x101403f5*/
goto LABEL_23; /*0x101403f5*/
v4 = 52; /*0x101403f7*/
}
else
{
v4 = 76; /*0x101403eb*/
}
word_109DA6C6 = v4; /*0x101403fb*/
LABEL_23:
v5 = (v4 - 64) / 2; /*0x10140401*/
sub_10145570( /*0x1014042f*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_109DA6CA,
a4: v5 + 64,
a5: 0,
a6: asc_104E2EE8,
a7: asc_104E2EE8);
result = sub_10145570( /*0x10140457*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_109DA6CA,
a4: word_109DA6C6 - v5,
a5: 0,
a6: "328",
a7: "328");
break; /*0x10140460*/
case 9u:
word_109DA47A = (dword_109DA70E & 0x10000) != 0 ? 0x4000 : 0x2000;
word_109DA476 = word_109DA47A; /*0x10140492*/
return sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&dword_104E30D6); /*0x101404a3*/
case 0xFFu:
word_109DA446 = 0x4000; /*0x101404ae*/
word_109DA424 = 0x4000; /*0x101404b4*/
word_109DA422 = 0x4000; /*0x101404ba*/
word_109DA410 = 0x4000; /*0x101404c0*/
word_109DA406 = 0x4000; /*0x101404c6*/
word_109DA404 = 0x4000; /*0x101404cc*/
word_109DA412 = 0x2000; /*0x101404d7*/
word_109DA4B0 = 0x2000; /*0x101404dd*/
word_109DA4A6 = 0x2000; /*0x101404e3*/
word_109DA49C = 0x2000; /*0x101404e9*/
word_109DA492 = 0x2000; /*0x101404ef*/
word_109DA488 = 0x2000; /*0x101404f5*/
word_109DA47C = 0x2000; /*0x101404fb*/
word_109DA46E = 0x2000; /*0x10140501*/
word_109DA462 = 0x2000; /*0x10140507*/
word_109DA458 = 0x2000; /*0x1014050d*/
word_109DA44C = 0x2000; /*0x10140513*/
word_109DA460 = 0x7FFF; /*0x1014051b*/
word_109DA450 = 0x7FFF; /*0x10140522*/
word_109DA428 = 0x7FFF; /*0x10140529*/
word_109DA40E = 0x7FFF; /*0x10140530*/
word_109DA408 = 0x7FFF; /*0x10140537*/
byte_109DA720 = 1; /*0x10140544*/
word_109DA41A = -16384; /*0x1014054b*/
word_109DA414 = 0; /*0x10140554*/
word_109DA416 = 0; /*0x1014055a*/
word_109DA418 = 0; /*0x10140560*/
word_109DA448 = 0; /*0x10140566*/
word_109DA44A = 0; /*0x1014056c*/
word_109DA452 = 128; /*0x10140572*/
word_109DA454 = 0; /*0x1014057b*/
word_109DA456 = 0; /*0x10140581*/
word_109DA430 = 4096; /*0x10140587*/
word_109DA43A = 4096; /*0x1014058e*/
sub_101402B0(a1: 0); /*0x10140595*/
sub_101402B0(a1: 1); /*0x1014059c*/
sub_101402B0(a1: 4); /*0x101405a3*/
result = sub_101402B0(a1: 9); /*0x101405aa*/
byte_109DA720 = 0; /*0x101405b2*/
break;
default:
return result;
}
return result; /*0x1014037d*/
}
