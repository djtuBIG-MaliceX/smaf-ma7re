// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10277310
// address: 0x10277310
// end: 0x1027770e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10277310(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // cx
int v3; // edx
int v4; // ecx
unsigned __int16 v5; // ax
int v6; // eax
__int16 *v7; // ecx

result = a1; /*0x10277310*/
if ( a1 <= 2u ) /*0x10277319*/
{
if ( a1 == 2 ) /*0x1027732e*/
{
LABEL_8:
if ( word_10AB53B2 != 0 ) /*0x10277360*/
word_10AB53B2 = 0; /*0x10277362*/
word_10AB515A = 40; /*0x10277369*/
word_10AB515E = 48; /*0x10277370*/
return result; /*0x10277378*/
}
if ( a1 != 0 ) /*0x10277332*/
{
result = a1 - 1; /*0x10277334*/
if ( a1 != 1 ) /*0x10277335*/
return result; /*0x10277335*/
if ( word_10AB53B0 != 0 ) /*0x10277342*/
word_10AB53B0 = 0; /*0x10277344*/
word_10AB5130 = 40; /*0x1027734b*/
word_10AB5134 = 48; /*0x10277352*/
goto LABEL_8; /*0x10277352*/
}
if ( (unsigned __int16)word_10AB53AE < 0xEu ) /*0x10277383*/
{
word_10AB53AE = 14; /*0x10277385*/
LABEL_16:
word_10AB5122 = 1039; /*0x102773ae*/
word_10AB513C = 980; /*0x102773c9*/
word_10AB5114 = 0x4000; /*0x102773de*/
word_10AB5138 = 0x4000; /*0x102773e6*/
v2 = -16384; /*0x102773ee*/
LABEL_17:
word_10AB5126 = v2; /*0x102773f3*/
word_10AB511E = v2; /*0x10277409*/
v3 = (unsigned __int16)word_10AB53AE; /*0x10277418*/
v4 = 7680 * dword_10745518[v3]; /*0x1027742b*/
word_10AB5120 = (7680 * *(_DWORD *)((char *)&unk_10745718 - v3 * 4)) >> 15; /*0x10277445*/
word_10AB5104 = word_10AB5120; /*0x10277454*/
word_10AB513A = v4 >> 15; /*0x1027746d*/
word_10AB5128 = v4 >> 15; /*0x10277475*/
LABEL_21:
sub_10275200(a1: 2u, a2: (unsigned __int8 *)&word_1074650C); /*0x1027750a*/
sub_10275200(a1: 4u, a2: (unsigned __int8 *)&dword_10746544); /*0x1027751d*/
return sub_10275200(a1: 4u, a2: (unsigned __int8 *)&byte_10746528); /*0x10277532*/
}
if ( (unsigned __int16)word_10AB53AE <= 0x72u ) /*0x10277394*/
{
if ( (unsigned __int16)word_10AB53AE < 0x40u ) /*0x102773a8*/
goto LABEL_16; /*0x102773a8*/
if ( (unsigned __int16)word_10AB53AE <= 0x40u ) /*0x10277482*/
{
word_10AB513A = 0; /*0x102774e3*/
word_10AB5128 = 0; /*0x102774f2*/
word_10AB5120 = 0; /*0x102774fa*/
word_10AB5104 = 0; /*0x10277502*/
goto LABEL_21; /*0x10277502*/
}
}
else
{
word_10AB53AE = 114; /*0x10277396*/
}
word_10AB5122 = 980; /*0x10277495*/
word_10AB513C = 1039; /*0x1027749f*/
word_10AB5114 = -16384; /*0x102774b4*/
word_10AB5138 = -16384; /*0x102774bc*/
v2 = 0x4000; /*0x102774c4*/
goto LABEL_17; /*0x102774c9*/
}
if ( a1 == 9 ) /*0x10277536*/
{
if ( (_WORD)dword_10AB53C0 != 0 ) /*0x1027766e*/
{
if ( (unsigned __int16)dword_10AB53C0 > 0x7Fu ) /*0x1027767f*/
LOWORD(dword_10AB53C0) = 127; /*0x10277681*/
}
else
{
LOWORD(dword_10AB53C0) = 1; /*0x10277670*/
}
v5 = 127; /*0x10277691*/
if ( (dword_10AB53FE & 0x10000) == 0 ) /*0x10277696*/
v5 = dword_10AB53C0; /*0x10277698*/
v6 = 2 * v5; /*0x102776a7*/
v7 = (__int16 *)((char *)&unk_107444D0 - v6); /*0x102776ae*/
LOWORD(v6) = *(__int16 *)((char *)word_107443D0 + v6) >> 2; /*0x102776ba*/
word_10AB518E = *v7 >> 2; /*0x102776c2*/
word_10AB5194 = word_10AB518E; /*0x102776d1*/
word_10AB5190 = sub_1027F050(a1: v6); /*0x102776f2*/
word_10AB5196 = word_10AB5190; /*0x102776fc*/
return sub_10275200(a1: 4u, a2: (unsigned __int8 *)&byte_10746650); /*0x10277704*/
}
else if ( a1 == 255 ) /*0x10277541*/
{
word_10AB515C = 0x8000; /*0x10277551*/
word_10AB5158 = 0x8000; /*0x10277558*/
word_10AB5132 = 0x8000; /*0x1027755f*/
word_10AB512E = 0x8000; /*0x10277566*/
word_10AB50FC = 0x8000; /*0x1027756d*/
word_10AB50FA = 0x8000; /*0x10277574*/
word_10AB5124 = -16384; /*0x10277580*/
word_10AB511C = -16384; /*0x10277587*/
word_10AB5112 = -16384; /*0x1027758e*/
word_10AB5136 = -16384; /*0x10277595*/
word_10AB510E = 12800; /*0x102775a3*/
word_10AB5108 = 12800; /*0x102775aa*/
byte_10AB5410 = 1; /*0x102775b7*/
word_10AB519E = 0x7FFF; /*0x102775be*/
word_10AB51A2 = 0; /*0x102775c4*/
word_10AB519A = 0x7FFF; /*0x102775cb*/
word_10AB518A = 0x7FFF; /*0x102775d1*/
word_10AB5184 = 0x7FFF; /*0x102775d7*/
word_10AB517E = 0x7FFF; /*0x102775dd*/
word_10AB5168 = 0x7FFF; /*0x102775e3*/
word_10AB5162 = 0x7FFF; /*0x102775e9*/
word_10AB5154 = 0x7FFF; /*0x102775ef*/
word_10AB510C = 0x7FFF; /*0x102775f5*/
word_10AB5106 = 0x7FFF; /*0x102775fb*/
word_10AB5116 = 0x7FFF; /*0x10277601*/
word_10AB5100 = 0x7FFF; /*0x10277607*/
word_10AB5102 = 0x7FFF; /*0x1027760d*/
word_10AB50F8 = 0x7FFF; /*0x10277613*/
word_10AB5110 = 11776; /*0x10277619*/
word_10AB510A = 11776; /*0x10277620*/
word_10AB512C = 0x7FFF; /*0x10277627*/
word_10AB512A = 0x7FFF; /*0x1027762d*/
word_10AB511A = 0x7FFF; /*0x10277633*/
word_10AB5118 = 0x7FFF; /*0x10277639*/
sub_10277310(a1: 0); /*0x1027763f*/
sub_10277310(a1: 1); /*0x10277646*/
sub_10277310(a1: 2); /*0x1027764d*/
result = sub_10277310(a1: 9); /*0x10277654*/
byte_10AB5410 = 0; /*0x1027765c*/
}
return result; /*0x10277377*/
}
