// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006FE00
// address: 0x1006fe00
// end: 0x1007015c
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1006FE00(unsigned __int8 a1)
{
int v1; // eax

v1 = a1; /*0x1006fe00*/
while ( 2 ) /*0x1006fe15*/
{
if ( v1 == 255 ) /*0x1006fe15*/
{
byte_1095A250 = 1; /*0x100700fd*/
word_10959F34 = 0x4000; /*0x10070104*/
word_10959F36 = -16384; /*0x1007010a*/
word_10959F6C = 0x4000; /*0x10070113*/
word_10959F6E = 0x4000; /*0x10070119*/
word_10959F70 = 0x4000; /*0x1007011f*/
word_10959F72 = 0x4000; /*0x10070125*/
word_10959F74 = 0x4000; /*0x1007012b*/
word_10959F76 = 0x4000; /*0x10070131*/
sub_1006FE00(a1: 0); /*0x10070137*/
sub_1006FE00(a1: 1); /*0x1007013e*/
sub_1006FE00(a1: 2); /*0x10070145*/
LOWORD(v1) = sub_1006FE00(a1: 3); /*0x1007014c*/
byte_1095A250 = 0; /*0x10070154*/
}
else
{
switch ( v1 ) /*0x1006fe24*/
{
case 0: /*0x1006fe24*/
if ( word_1095A1EE == 1 ) /*0x1006fe74*/
{
LOWORD(v1) = sub_10076EF0(a1: 0, a2: 11, a3: 30, a4: 64, a5: 0, a6: "#\"$", a7: "#\"$"); /*0x1006fe8a*/
}
else if ( word_1095A1EE != 0 ) /*0x1006fe96*/
{
LOWORD(v1) = sub_100778E0(a1: 5, a2: 0); /*0x1006feb9*/
if ( word_1095A1F6 != 0 ) /*0x1006fec9*/
LOWORD(v1) = sub_10076EF0( /*0x1006fee9*/
a1: 0,
a2: 1,
a3: (unsigned __int8)word_1095A1EE,
a4: 64,
a5: 0,
a6: "#\"$",
a7: "#\"$");
}
else
{
LOWORD(v1) = sub_10076EF0(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: "#\"$", a7: "#\"$"); /*0x1006feac*/
}
return v1; /*0x1006fe92*/
case 1: /*0x1006fe24*/
LOWORD(v1) = word_1095A1F0; /*0x1006fef2*/
if ( word_1095A1F0 == 1 ) /*0x1006fefc*/
{
if ( word_1095A1F6 != 0 ) /*0x1006ff06*/
LOWORD(v1) = sub_10076EF0(a1: 0, a2: 11, a3: 30, a4: 64, a5: 0, a6: asc_10349774, a7: asc_10349774); /*0x1006ff20*/
}
else if ( word_1095A1F0 != 0 ) /*0x1006ff2c*/
{
LOWORD(v1) = sub_100778E0(a1: 6, a2: 1); /*0x1006ff4f*/
if ( word_1095A1F6 != 0 ) /*0x1006ff5f*/
LOWORD(v1) = sub_10076EF0( /*0x1006ff80*/
a1: 0,
a2: 0,
a3: (unsigned __int8)word_1095A1F0,
a4: 64,
a5: 0,
a6: asc_10349774,
a7: asc_10349774);
}
else
{
LOWORD(v1) = sub_10076EF0(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: asc_10349774, a7: asc_10349774); /*0x1006ff42*/
}
return v1; /*0x1006ff28*/
case 2: /*0x1006fe24*/
LOWORD(v1) = word_1095A1F2; /*0x1006ff89*/
if ( word_1095A1F2 == 1 ) /*0x1006ff93*/
{
LOWORD(v1) = sub_10076EF0(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_103497A0, a7: "*+,-."); /*0x1006ffa9*/
}
else if ( word_1095A1F2 != 0 ) /*0x1006ffb5*/
{
LOWORD(v1) = sub_100778E0(a1: 7, a2: 2); /*0x1006ffd7*/
if ( word_1095A1F6 != 0 ) /*0x1006ffe7*/
LOWORD(v1) = sub_10076EF0( /*0x10070008*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_1095A1F2,
a4: 64,
a5: 7,
a6: &unk_103497A0,
a7: "*+,-.");
}
else if ( word_1095A1F6 != 0 ) /*0x1006ffbe*/
{
LOWORD(v1) = sub_10076EF0(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_103497A0, a7: "*+,-."); /*0x1006ffce*/
}
return v1; /*0x1006ffb1*/
case 3: /*0x1006fe24*/
LOWORD(v1) = word_1095A1F4; /*0x10070011*/
if ( word_1095A1F4 == 1 ) /*0x1007001b*/
{
if ( word_1095A1F6 != 0 ) /*0x10070025*/
LOWORD(v1) = sub_10076EF0(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_103497A8, a7: "%&'()"); /*0x1007003f*/
}
else if ( word_1095A1F4 != 0 ) /*0x1007004b*/
{
LOWORD(v1) = sub_100778E0(a1: 8, a2: 3); /*0x1007006e*/
if ( word_1095A1F6 != 0 ) /*0x1007007e*/
LOWORD(v1) = sub_10076EF0( /*0x1007009e*/
a1: 2,
a2: 4,
a3: (unsigned __int8)word_1095A1F4,
a4: 64,
a5: 7,
a6: &unk_103497A8,
a7: "%&'()");
}
else
{
LOWORD(v1) = sub_10076EF0(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_103497A8, a7: "%&'()"); /*0x10070061*/
}
return v1; /*0x10070047*/
case 4: /*0x1006fe24*/
if ( (unsigned __int16)word_1095A1F6 > 1u ) /*0x1006fe35*/
{
word_1095A1F6 = 1; /*0x1006fe37*/
LABEL_7:
sub_1006FE00(a1: 0); /*0x1006fe4b*/
sub_1006FE00(a1: 1); /*0x1006fe54*/
sub_1006FE00(a1: 2); /*0x1006fe5b*/
v1 = 3; /*0x1006fe63*/
continue; /*0x1006fe68*/
}
if ( word_1095A1F6 != 0 ) /*0x1006fe45*/
goto LABEL_7; /*0x1006fe45*/
sub_10076EF0(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: asc_10349774, a7: asc_10349774); /*0x100700bb*/
sub_10076EF0(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_103497A8, a7: "%&'()"); /*0x100700d4*/
LOWORD(v1) = sub_10076EF0(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_103497A0, a7: "*+,-."); /*0x100700ed*/
break; /*0x100700f5*/
default:
return v1;
}
}
return v1; /*0x1006fe92*/
}
}
