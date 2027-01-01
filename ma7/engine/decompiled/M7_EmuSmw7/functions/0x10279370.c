// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10279370
// address: 0x10279370
// end: 0x10279685
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10279370(unsigned __int8 a1)
{
int v1; // eax
unsigned int result; // eax
int v3; // kr00_4
int v4; // kr04_4

v1 = a1; /*0x10279370*/
while ( 2 )
{
if ( v1 != 255 )
{
v4 = v1; /*0x102793a4*/
v3 = v1; /*0x102793a4*/
result = (unsigned __int8)byte_102796AC[v1]; /*0x102793a4*/
switch ( v3 )
{
case 0:
if ( (unsigned __int16)word_10AB53AE > 0x7Fu ) /*0x102794cd*/
word_10AB53AE = 127; /*0x102794cf*/
sub_1027E440(a1: word_10AB53AE, a2: &word_10746508, a3: &word_10746508); /*0x102794e9*/
return sub_1027E830(a1: 1, a2: word_10AB53AE, a3: &unk_10746534, a4: &unk_1074653C); /*0x1027950b*/
case 1:
if ( (unsigned __int16)word_10AB53B0 > 0x7Fu ) /*0x10279518*/
word_10AB53B0 = 127; /*0x1027951a*/
return sub_1027E5A0(a1: word_10AB53B0, a2: &unk_10746520, a3: &unk_10746522); /*0x1027953d*/
case 2:
LOWORD(result) = word_10AB53B2; /*0x1027953e*/
if ( (unsigned __int16)word_10AB53B2 > 0x7Fu ) /*0x1027954c*/
{
result = 127; /*0x10279550*/
word_10AB53B2 = 127; /*0x10279553*/
}
return sub_1027E520(a1: result >> 1, a2: &unk_10746521, a3: &unk_10746523); /*0x1027956f*/
case 3:
case 4:
case 10:
case 11:
case 12:
return result;
case 5:
case 6:
sub_1027E610(a1: 1, a2: 5); /*0x1027945c*/
return sub_1027DC80( /*0x1027948c*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10AB53B8,
a4: word_10AB53BA,
a5: 0,
a6: &unk_10746430,
a7: "YX]");
case 7:
case 8:
sub_1027E610(a1: 0, a2: 7); /*0x10279491*/
return sub_1027DC80( /*0x102794c0*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10AB53BC,
a4: word_10AB53BE,
a5: 0,
a6: &unk_10746434,
a7: "cbg");
case 9:
if ( (_WORD)dword_10AB53C0 != 0 ) /*0x102795bd*/
{
if ( (unsigned __int16)dword_10AB53C0 > 0x7Fu ) /*0x102795d2*/
LOWORD(dword_10AB53C0) = 127; /*0x102795d4*/
}
else
{
LOWORD(dword_10AB53C0) = 1; /*0x102795bf*/
}
word_10AB516E = sub_1027F050(a1: (dword_10AB53FE & 0x10000) != 0 ? 0x4000 : 0x2000);
word_10AB513E = word_10AB516E; /*0x10279613*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_1074662D); /*0x1027961b*/
return sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746630); /*0x10279630*/
case 13:
if ( (unsigned __int16)word_10AB53C8 >= 4u ) /*0x1027957a*/
{
if ( (unsigned __int16)word_10AB53C8 > 0x7Cu ) /*0x1027958b*/
word_10AB53C8 = 124; /*0x1027958d*/
}
else
{
word_10AB53C8 = 4; /*0x1027957c*/
}
return sub_1027E4A0(a1: word_10AB53C8, a2: &unk_10746515, a3: &unk_10746515); /*0x102795b2*/
case 14:
if ( word_10AB53CA[0] <= 1u ) /*0x102793bc*/
{
if ( word_10AB53CA[0] == 0 ) /*0x10279427*/
{
word_10AB51A8 = 0x4000; /*0x1027943c*/
word_10AB51A6 = 0x4000; /*0x10279444*/
word_10AB515E = -8184; /*0x1027944c*/
goto LABEL_8; /*0x10279456*/
}
}
else
{
word_10AB53CA[0] = 1; /*0x102793be*/
}
word_10AB51A6 = 0x7FFF; /*0x102793da*/
word_10AB51A8 = 0; /*0x102793e4*/
word_10AB515E = 8; /*0x102793ee*/
LABEL_8:
sub_10275200(a1: 2u, a2: (unsigned __int8 *)&word_1074661C); /*0x102793f8*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_107465ED); /*0x1027940b*/
sub_10279370(a1: 5); /*0x10279412*/
v1 = 7; /*0x1027941a*/
continue; /*0x1027941f*/
default:
return v4; /*0xf1c00008*/
}
}
break;
}
byte_10AB5410 = 1; /*0x10279631*/
sub_102792D0(); /*0x10279638*/
word_10AB532A = 2; /*0x1027963f*/
word_10AB532C = 3; /*0x10279648*/
sub_10279370(a1: 0); /*0x10279651*/
sub_10279370(a1: 1); /*0x10279658*/
sub_10279370(a1: 2); /*0x1027965f*/
sub_10279370(a1: 9); /*0x10279666*/
sub_10279370(a1: 13); /*0x1027966d*/
result = sub_10279370(a1: 14); /*0x10279674*/
byte_10AB5410 = 0; /*0x1027967c*/
return result; /*0x1027948c*/
}
