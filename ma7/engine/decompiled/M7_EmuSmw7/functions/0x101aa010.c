// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AA010
// address: 0x101aa010
// end: 0x101aabc5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101AA010(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // cx
__int16 v3; // ax
int v4; // eax
unsigned __int8 *v5; // ecx
int i; // esi
int v7; // edx
int v8; // eax
unsigned __int8 v9; // bl
int v10; // edx
int v11; // esi
__int16 v12; // ax
__int16 v13; // ax
int v14; // eax
unsigned __int16 v15; // ax
__int16 v16; // ax
__int16 v17; // ax
__int16 v18; // ax
unsigned __int8 *v19; // ecx
unsigned __int8 *v20; // eax
int j; // esi
unsigned __int8 v22; // dl
unsigned __int8 v23[8]; // [esp+0h] [ebp-8h] BYREF

result = a1; /*0x101aa010*/
switch ( a1 ) /*0x101aa020*/
{
case 0u: /*0x101aa020*/
v2 = word_10A1A906; /*0x101aa09c*/
if ( (unsigned __int16)word_10A1A906 > 0x45u ) /*0x101aa0a7*/
{
v2 = 69; /*0x101aa0a9*/
word_10A1A906 = 69; /*0x101aa0ad*/
}
sub_101AD8A0(a1: v2, a2: word_105AE75E[6 * (unsigned __int8)byte_10A1AB09], a3: word_10A1A910, a4: &unk_105AFC18); /*0x101aa0d9*/
sub_101AD8A0( /*0x101aa10a*/
a1: word_10A1A906,
a2: word_105AE760[6 * (unsigned __int8)byte_10A1AB09],
a3: word_10A1A912,
a4: byte_105AFC1B);
sub_101AD8A0( /*0x101aa13d*/
a1: word_10A1A906,
a2: word_105AE762[6 * (unsigned __int8)byte_10A1AB09],
a3: word_10A1A914,
a4: byte_105AFC1E);
switch ( dword_10A1A620 ) /*0x101aa14d*/
{
case 9: /*0x101aa14d*/
case 11: /*0x101aa14d*/
sub_101AD8A0( /*0x101aa155*/
a1: word_10A1A906,
a2: word_105AE760[6 * (unsigned __int8)byte_10A1AB09],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A912),
a4: byte_105AFC21);
break;
case 10: /*0x101aa14d*/
sub_101AD8A0( /*0x101aa1de*/
a1: word_10A1A906,
a2: word_105AE762[6 * (unsigned __int8)byte_10A1AB09],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A914),
a4: byte_105AFC21);
break;
default:
break; /*0x101aa14d*/
}
return sub_101A3D90(a1: 0xCu, a2: (unsigned __int8 *)&unk_105AFC18); /*0x101aa1a8*/
case 1u: /*0x101aa020*/
v3 = dword_10A1A908; /*0x101aa1e0*/
if ( (unsigned __int16)dword_10A1A908 > 0xAu ) /*0x101aa1ea*/
{
v3 = 10; /*0x101aa1ee*/
LOWORD(dword_10A1A908) = 10; /*0x101aa1f2*/
}
sub_101ADB80(a1: v3, a2: 0, a3: word_10A1A910, a4: &unk_105AFC08); /*0x101aa20a*/
sub_101ADB80( /*0x101aa238*/
a1: dword_10A1A908,
a2: byte_105AE749[(unsigned __int8)byte_10A1AB08],
a3: word_10A1A912,
a4: &unk_105AFC0C);
sub_101ADB80( /*0x101aa264*/
a1: dword_10A1A908,
a2: byte_105AE74A[(unsigned __int8)byte_10A1AB08],
a3: word_10A1A914,
a4: &unk_105AFC10);
switch ( dword_10A1A620 ) /*0x101aa274*/
{
case 9: /*0x101aa274*/
case 11: /*0x101aa274*/
sub_101ADB80( /*0x101aa280*/
a1: dword_10A1A908,
a2: byte_105AE74B[(unsigned __int8)byte_10A1AB08],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A912),
a4: &unk_105AFC14);
break;
case 10: /*0x101aa274*/
sub_101ADB80( /*0x101aa363*/
a1: dword_10A1A908,
a2: byte_105AE74B[(unsigned __int8)byte_10A1AB08],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A914),
a4: &unk_105AFC14);
break;
default:
break; /*0x101aa274*/
}
v4 = 0; /*0x101aa2b9*/
v5 = (unsigned __int8 *)&unk_105AFC0B; /*0x101aa2bb*/
for ( i = 4; i != 0; --i ) /*0x101aa2c0*/
{
v7 = (unsigned __int16)v4; /*0x101aa2c8*/
v8 = v4 + 1; /*0x101aa2cb*/
v23[v7] = *(v5 - 1); /*0x101aa2cc*/
v9 = *v5; /*0x101aa2d0*/
v10 = (unsigned __int16)v8; /*0x101aa2d2*/
v4 = v8 + 1; /*0x101aa2d5*/
v5 += 4; /*0x101aa2d6*/
v23[v10] = v9; /*0x101aa2da*/
}
sub_101A3E90(a1: 8u, a2: v23); /*0x101aa2e7*/
sub_101ADCF0( /*0x101aa31e*/
a1: (unsigned __int16)word_10A1A91C,
a2: dword_10A1A908,
a3: word_105ADCE0[dword_10A1A620],
a4: 12,
a5: byte_105AFC30,
a6: "3*8+?0",
3);
return sub_101A4690(); /*0x101aa330*/
case 2u: /*0x101aa020*/
if ( (unsigned int)HIWORD(dword_10A1A908) > (unsigned __int8)byte_10787898[dword_10A1A620] ) /*0x101aa377*/
HIWORD(dword_10A1A908) = (unsigned __int8)byte_10787898[dword_10A1A620]; /*0x101aa379*/
goto LABEL_25; /*0x101aa379*/
case 3u: /*0x101aa020*/
sub_101ACF40(a1: 3, a2: 3); /*0x101aa03d*/
return sub_101AC5B0( /*0x101aa069*/
a1: 1,
a2: 1,
a3: (unsigned __int8)byte_10A1A90C,
a4: 64,
a5: 0,
a6: byte_105AFA78,
a7: byte_105AFA78);
case 4u: /*0x101aa020*/
sub_101ACF40(a1: 4, a2: 4); /*0x101aa06e*/
return sub_101AC5B0( /*0x101aa09b*/
a1: 1,
a2: 0,
a3: (unsigned __int8)byte_10A1A90E,
a4: 64,
a5: 0,
a6: byte_105AFA7C,
a7: byte_105AFA7C);
case 5u: /*0x101aa020*/
v16 = word_10A1A910; /*0x101aa5fa*/
if ( (unsigned __int16)word_10A1A910 > 0x21u ) /*0x101aa604*/
{
v16 = 33; /*0x101aa608*/
word_10A1A910 = 33; /*0x101aa60c*/
}
sub_101AD8A0(a1: word_10A1A906, a2: word_105AE75E[6 * (unsigned __int8)byte_10A1AB09], a3: v16, a4: &unk_105AFC18); /*0x101aa637*/
sub_101ADB80(a1: dword_10A1A908, a2: 0, a3: word_10A1A910, a4: &unk_105AFC08); /*0x101aa656*/
sub_101A3E90(a1: 3u, a2: byte_105AFC09); /*0x101aa662*/
sub_101A3D90(a1: 3u, a2: (unsigned __int8 *)&unk_105AFC18); /*0x101aa66e*/
return sub_101A4690(); /*0x101aa680*/
case 6u: /*0x101aa020*/
v17 = word_10A1A912; /*0x101aa681*/
if ( (unsigned __int16)word_10A1A912 > 0x34u ) /*0x101aa68b*/
{
v17 = 52; /*0x101aa68f*/
word_10A1A912 = 52; /*0x101aa693*/
}
sub_101AD8A0(a1: word_10A1A906, a2: word_105AE760[6 * (unsigned __int8)byte_10A1AB09], a3: v17, a4: byte_105AFC1B); /*0x101aa6bd*/
sub_101ADB80( /*0x101aa6eb*/
a1: dword_10A1A908,
a2: byte_105AE749[(unsigned __int8)byte_10A1AB08],
a3: word_10A1A912,
a4: &unk_105AFC0C);
sub_101A3E90(a1: 3u, a2: byte_105AFC0D); /*0x101aa6f7*/
sub_101A3D90(a1: 3u, a2: byte_105AFC1B); /*0x101aa703*/
if ( dword_10A1A620 == 9 ) /*0x101aa713*/
{
sub_101AD8A0( /*0x101aa74e*/
a1: word_10A1A906,
a2: word_105AE760[6 * (unsigned __int8)byte_10A1AB09],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A912),
a4: byte_105AFC21);
sub_101ADB80( /*0x101aa785*/
a1: dword_10A1A908,
a2: byte_105AE74B[(unsigned __int8)byte_10A1AB08],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A912),
a4: &unk_105AFC14);
sub_101A3E90(a1: 3u, a2: byte_105AFC15); /*0x101aa791*/
sub_101A3D90(a1: 3u, a2: byte_105AFC21); /*0x101aa79d*/
}
if ( dword_10A1A620 != 11 ) /*0x101aa7ac*/
return sub_101A4690(); /*0x101aa7ac*/
sub_101AD8A0( /*0x101aa7e8*/
a1: word_10A1A906,
a2: word_105AE760[6 * (unsigned __int8)byte_10A1AB09],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A912),
a4: byte_105AFC21);
sub_101ADB80( /*0x101aa81d*/
a1: dword_10A1A908,
a2: byte_105AE74B[(unsigned __int8)byte_10A1AB08],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A912),
a4: &unk_105AFC14);
goto LABEL_53; /*0x101aa81d*/
case 7u: /*0x101aa020*/
v18 = word_10A1A914; /*0x101aa848*/
if ( (unsigned __int16)word_10A1A914 > 0x46u ) /*0x101aa852*/
{
v18 = 70; /*0x101aa856*/
word_10A1A914 = 70; /*0x101aa85a*/
}
sub_101AD8A0(a1: word_10A1A906, a2: word_105AE762[6 * (unsigned __int8)byte_10A1AB09], a3: v18, a4: byte_105AFC1E); /*0x101aa884*/
sub_101ADB80( /*0x101aa8b2*/
a1: dword_10A1A908,
a2: byte_105AE74A[(unsigned __int8)byte_10A1AB08],
a3: word_10A1A914,
a4: &unk_105AFC10);
sub_101A3E90(a1: 3u, a2: byte_105AFC11); /*0x101aa8be*/
sub_101A3D90(a1: 3u, a2: byte_105AFC1E); /*0x101aa8ca*/
if ( dword_10A1A620 != 10 ) /*0x101aa8da*/
return sub_101A4690(); /*0x101aa8da*/
sub_101AD8A0( /*0x101aa915*/
a1: word_10A1A906,
a2: word_105AE762[6 * (unsigned __int8)byte_10A1AB09],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A914),
a4: byte_105AFC21);
sub_101ADB80( /*0x101aa94c*/
a1: dword_10A1A908,
a2: byte_105AE74B[(unsigned __int8)byte_10A1AB08],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A914),
a4: &unk_105AFC14);
LABEL_53:
sub_101A3E90(a1: 3u, a2: byte_105AFC15); /*0x101aa822*/
sub_101A3D90(a1: 3u, a2: byte_105AFC21); /*0x101aa835*/
return sub_101A4690(); /*0x101aa847*/
case 8u: /*0x101aa020*/
if ( (unsigned __int16)word_10A1A916 > 0x10u ) /*0x101aa95d*/
word_10A1A916 = 16; /*0x101aa95f*/
switch ( dword_10A1A620 ) /*0x101aa96d*/
{
case 9: /*0x101aa96d*/
case 11: /*0x101aa96d*/
sub_101AD8A0( /*0x101aa979*/
a1: word_10A1A906,
a2: word_105AE760[6 * (unsigned __int8)byte_10A1AB09],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A912),
a4: byte_105AFC21);
sub_101ADB80( /*0x101aa9e6*/
a1: dword_10A1A908,
a2: byte_105AE74B[(unsigned __int8)byte_10A1AB08],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A912),
a4: &unk_105AFC14);
break;
case 10: /*0x101aa96d*/
sub_101AD8A0( /*0x101aaa4a*/
a1: word_10A1A906,
a2: word_105AE762[6 * (unsigned __int8)byte_10A1AB09],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A914),
a4: byte_105AFC21);
sub_101ADB80( /*0x101aaa7f*/
a1: dword_10A1A908,
a2: byte_105AE74B[(unsigned __int8)byte_10A1AB08],
a3: (unsigned __int8)(word_10A1A916 + word_10A1A914),
a4: &unk_105AFC14);
break;
default:
break; /*0x101aa96d*/
}
sub_101A3E90(a1: 3u, a2: byte_105AFC15); /*0x101aa9f5*/
sub_101A3D90(a1: 3u, a2: byte_105AFC21); /*0x101aaa01*/
return sub_101A4690(); /*0x101aaa13*/
case 0xAu: /*0x101aa020*/
LABEL_25:
if ( (unsigned int)word_10A1A91A[0] > (unsigned __int8)byte_107878A4[dword_10A1A620] ) /*0x101aa38e*/
word_10A1A91A[0] = (unsigned __int8)byte_107878A4[dword_10A1A620]; /*0x101aa390*/
v11 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_105ADAE0[HIWORD(dword_10A1A908)])) >> 32; /*0x101aa3c5*/
LOWORD(v11) = unk_10A1A8EA + v11; /*0x101aa3c7*/
v12 = v11; /*0x101aa3d7*/
if ( (unsigned __int16)v11 >= 0xFFFu ) /*0x101aa3d9*/
v12 = 4095; /*0x101aa3db*/
unk_10A1A8F2 = v12; /*0x101aa3ec*/
v13 = v11; /*0x101aa3f4*/
if ( (unsigned __int16)v11 >= 0xFFFu ) /*0x101aa3f6*/
v13 = 4095; /*0x101aa3f8*/
unk_10A1A8F0 = v13; /*0x101aa404*/
v14 = v11 /*0x101aa434*/
+ ((1431655766
* (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_105ADAE0[(unsigned __int16)word_10A1A91A[0]])) >> 32);
if ( (unsigned __int16)v14 >= 0xFFFu ) /*0x101aa43d*/
LOWORD(v14) = 4095; /*0x101aa43f*/
unk_10A1A8D8 = v14; /*0x101aa452*/
sub_101A3E90(a1: 3u, a2: (unsigned __int8 *)&byte_105AFC45); /*0x101aa45a*/
return sub_101A4690(); /*0x101aa46c*/
case 0xBu: /*0x101aa020*/
LOWORD(result) = word_10A1A91C; /*0x101aa46d*/
if ( (unsigned __int16)word_10A1A91C > 3u ) /*0x101aa477*/
{
LOWORD(result) = 3; /*0x101aa479*/
word_10A1A91C = 3; /*0x101aa47d*/
}
sub_101ADCF0( /*0x101aa4ad*/
a1: result,
a2: dword_10A1A908,
a3: word_105ADCE0[dword_10A1A620],
a4: 12,
a5: byte_105AFC30,
a6: "3*8+?0",
3);
return sub_101A3D90(a1: 0xCu, a2: byte_105AFC30); /*0x101aa4c6*/
case 0xCu: /*0x101aa020*/
v15 = word_10A1A91E; /*0x101aa4c7*/
if ( word_10A1A91E != 0 ) /*0x101aa4d1*/
{
if ( (unsigned __int16)word_10A1A91E <= 0x7Fu ) /*0x101aa4dd*/
goto LABEL_42; /*0x101aa4dd*/
v15 = 127; /*0x101aa4df*/
}
else
{
v15 = 1; /*0x101aa4d3*/
}
word_10A1A91E = v15; /*0x101aa4e3*/
LABEL_42:
word_10A1A752 = ((unsigned __int16)word_105AE788[dword_10A1A620] * *((__int16 *)&unk_105AD9D8 - v15)) >> 15; /*0x101aa4e9*/
word_10A1A73C = word_10A1A752; /*0x101aa529*/
word_10A1A75A = word_105AD8D8[(unsigned __int16)word_10A1A91E]; /*0x101aa547*/
unk_10A1A758 = word_10A1A75A; /*0x101aa556*/
word_10A1A756 = word_10A1A75A; /*0x101aa565*/
word_10A1A754 = word_10A1A75A; /*0x101aa574*/
unk_10A1A744 = word_10A1A75A; /*0x101aa583*/
word_10A1A742 = word_10A1A75A; /*0x101aa592*/
word_10A1A740 = word_10A1A75A; /*0x101aa5a6*/
word_10A1A73E = word_10A1A75A; /*0x101aa5b0*/
result = sub_101A3D90(a1: 0xAu, a2: (unsigned __int8 *)&byte_105AFC64); /*0x101aa5b8*/
break; /*0x101aa5c5*/
case 0xEu: /*0x101aa020*/
word_10A1A922[0] = 64; /*0x101aa5c8*/
unk_10A1A7BE = sub_10146940(a1: 64); /*0x101aa5e4*/
return sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC53); /*0x101aa5f9*/
case 0xFFu: /*0x101aa020*/
word_10A1A7B2 = 0x7FFF; /*0x101aaa89*/
word_10A1A79E = 0x7FFF; /*0x101aaa8f*/
byte_10A1AB09 = dword_10A1A620 - 9; /*0x101aaa9c*/
byte_10A1A988 = 1; /*0x101aaaa6*/
byte_10A1AB08 = 4 * (dword_10A1A620 - 9); /*0x101aaaad*/
sub_101AA010(a1: 0); /*0x101aaab2*/
sub_101AA010(a1: 1); /*0x101aaab9*/
sub_101AA010(a1: 2); /*0x101aaac0*/
sub_101AA010(a1: 3); /*0x101aaac7*/
sub_101AA010(a1: 4); /*0x101aaace*/
sub_101AA010(a1: 5); /*0x101aaad5*/
sub_101AA010(a1: 6); /*0x101aaadc*/
sub_101AA010(a1: 7); /*0x101aaae3*/
sub_101AA010(a1: 8); /*0x101aaaea*/
sub_101AA010(a1: 11); /*0x101aaaf1*/
sub_101AA010(a1: 12); /*0x101aaaf8*/
sub_101AA010(a1: 14); /*0x101aaaff*/
v19 = v23; /*0x101aab07*/
v20 = (unsigned __int8 *)&unk_105AFC08; /*0x101aab0b*/
for ( j = 4; j != 0; --j ) /*0x101aab10*/
{
v22 = *v20; /*0x101aab15*/
v20 += 4; /*0x101aab17*/
*v19++ = v22; /*0x101aab1a*/
}
sub_101A3E90(a1: 4u, a2: v23); /*0x101aab27*/
sub_101A3E90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC44); /*0x101aab33*/
sub_101A3E90(a1: 6u, a2: "3*8+?0"); /*0x101aab3f*/
word_10A1A7BC = 2368; /*0x101aab49*/
word_10A1A798 = 2368; /*0x101aab4f*/
word_10A1A79A = 4736; /*0x101aab67*/
word_10A1A796 = 0; /*0x101aab70*/
word_10A1A7A2 = 32704; /*0x101aab79*/
word_10A1A7A0 = -9408; /*0x101aab82*/
word_10A1A782 = 16640; /*0x101aab8b*/
word_10A1A77E = 16576; /*0x101aab92*/
word_10A1A780 = 16128; /*0x101aab99*/
word_10A1A788 = 16640; /*0x101aab9f*/
word_10A1A784 = 16576; /*0x101aaba6*/
word_10A1A7DE = 16128; /*0x101aabad*/
word_10A1A786 = 16128; /*0x101aabb3*/
byte_10A1A988 = 0; /*0x101aabb9*/
return 16128; /*0x101aab55*/
default:
return result;
}
return result; /*0x101aa066*/
}
