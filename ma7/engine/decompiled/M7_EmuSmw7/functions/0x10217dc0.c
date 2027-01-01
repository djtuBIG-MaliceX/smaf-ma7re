// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10217DC0
// address: 0x10217dc0
// end: 0x102180ca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10217DC0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
int v3; // ebx
__int16 v4; // ax
int v5; // ebx

result = a1; /*0x10217dc0*/
switch ( a1 )
{
case 0u:
goto LABEL_7;
case 1u:
case 2u:
case 3u:
sub_1021DA40(a1: 2, a2: 1); /*0x10217e92*/
return sub_1021D0B0( /*0x10217ec8*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_10A75248,
a4: word_10A7524A,
a5: word_10A7524C,
a6: "-!*+,",
a7: "-!*+,");
case 4u:
goto LABEL_18;
case 5u:
if ( (unsigned __int16)word_10A75250 <= 0x28u ) /*0x10217df1*/
{
if ( (unsigned __int16)word_10A75250 < 8u ) /*0x10217e02*/
word_10A75250 = 8; /*0x10217e04*/
}
else
{
word_10A75250 = 40; /*0x10217df3*/
}
LABEL_7:
v2 = word_10A75246; /*0x10217e0d*/
if ( (unsigned __int16)word_10A75246 <= 0x4Cu ) /*0x10217e17*/
{
if ( (unsigned __int16)word_10A75246 >= 0x34u ) /*0x10217e23*/
goto LABEL_12; /*0x10217e23*/
v2 = 52; /*0x10217e25*/
}
else
{
v2 = 76; /*0x10217e19*/
}
word_10A75246 = v2; /*0x10217e29*/
LABEL_12:
v3 = (v2 - 64) / 2; /*0x10217e2f*/
sub_1021D0B0(a1: 0, a2: 2, a3: (unsigned __int8)word_10A75250, a4: v3 + 64, a5: 0, a6: "('&", a7: "('&"); /*0x10217e5c*/
return sub_1021D0B0( /*0x10217e8d*/
a1: 0,
a2: 2,
a3: (unsigned __int8)word_10A75250,
a4: word_10A75246 - v3,
a5: 0,
a6: "0/1",
a7: "0/1");
case 6u:
if ( (unsigned __int16)word_10A75252 <= 0x3Au ) /*0x10217ed3*/
{
if ( (unsigned __int16)word_10A75252 < 0x1Cu ) /*0x10217ee4*/
word_10A75252 = 28; /*0x10217ee6*/
}
else
{
word_10A75252 = 58; /*0x10217ed5*/
}
LABEL_18:
v4 = word_10A7524E; /*0x10217eef*/
if ( (unsigned __int16)word_10A7524E <= 0x4Cu ) /*0x10217ef9*/
{
if ( (unsigned __int16)word_10A7524E >= 0x34u ) /*0x10217f05*/
goto LABEL_23; /*0x10217f05*/
v4 = 52; /*0x10217f07*/
}
else
{
v4 = 76; /*0x10217efb*/
}
word_10A7524E = v4; /*0x10217f0b*/
LABEL_23:
v5 = (v4 - 64) / 2; /*0x10217f11*/
sub_1021D0B0( /*0x10217f3f*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A75252,
a4: v5 + 64,
a5: 0,
a6: asc_1067DAE8,
a7: asc_1067DAE8);
result = sub_1021D0B0( /*0x10217f67*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A75252,
a4: word_10A7524E - v5,
a5: 0,
a6: "328",
a7: "328");
break; /*0x10217f70*/
case 9u:
word_10A75002 = (dword_10A75296 & 0x10000) != 0 ? 0x4000 : 0x2000;
word_10A74FFE = word_10A75002; /*0x10217fa2*/
return sub_10214600(a1: 2u, a2: (unsigned __int8 *)&dword_1067DCD6); /*0x10217fb3*/
case 0xFFu:
word_10A74FCE = 0x4000; /*0x10217fbe*/
word_10A74FAC = 0x4000; /*0x10217fc4*/
word_10A74FAA = 0x4000; /*0x10217fca*/
word_10A74F98 = 0x4000; /*0x10217fd0*/
word_10A74F8E = 0x4000; /*0x10217fd6*/
word_10A74F8C = 0x4000; /*0x10217fdc*/
word_10A74F9A = 0x2000; /*0x10217fe7*/
word_10A75038 = 0x2000; /*0x10217fed*/
word_10A7502E = 0x2000; /*0x10217ff3*/
word_10A75024 = 0x2000; /*0x10217ff9*/
word_10A7501A = 0x2000; /*0x10217fff*/
word_10A75010 = 0x2000; /*0x10218005*/
word_10A75004 = 0x2000; /*0x1021800b*/
word_10A74FF6 = 0x2000; /*0x10218011*/
word_10A74FEA = 0x2000; /*0x10218017*/
word_10A74FE0 = 0x2000; /*0x1021801d*/
word_10A74FD4 = 0x2000; /*0x10218023*/
word_10A74FE8 = 0x7FFF; /*0x1021802b*/
word_10A74FD8 = 0x7FFF; /*0x10218032*/
word_10A74FB0 = 0x7FFF; /*0x10218039*/
word_10A74F96 = 0x7FFF; /*0x10218040*/
word_10A74F90 = 0x7FFF; /*0x10218047*/
byte_10A752A8 = 1; /*0x10218054*/
word_10A74FA2 = -16384; /*0x1021805b*/
word_10A74F9C = 0; /*0x10218064*/
word_10A74F9E = 0; /*0x1021806a*/
word_10A74FA0 = 0; /*0x10218070*/
word_10A74FD0 = 0; /*0x10218076*/
word_10A74FD2 = 0; /*0x1021807c*/
word_10A74FDA = 128; /*0x10218082*/
word_10A74FDC = 0; /*0x1021808b*/
word_10A74FDE = 0; /*0x10218091*/
word_10A74FB8 = 4096; /*0x10218097*/
word_10A74FC2 = 4096; /*0x1021809e*/
sub_10217DC0(a1: 0); /*0x102180a5*/
sub_10217DC0(a1: 1); /*0x102180ac*/
sub_10217DC0(a1: 4); /*0x102180b3*/
result = sub_10217DC0(a1: 9); /*0x102180ba*/
byte_10A752A8 = 0; /*0x102180c2*/
break;
default:
return result;
}
return result; /*0x10217e8d*/
}
