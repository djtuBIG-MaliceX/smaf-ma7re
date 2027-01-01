// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021A980
// address: 0x1021a980
// end: 0x1021b599
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021A980(unsigned __int8 a1)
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
unsigned __int8 v23[8]; // [esp+0h] [ebp-Ch] BYREF

result = a1; /*0x1021a98c*/
switch ( a1 ) /*0x1021a999*/
{
case 0u: /*0x1021a999*/
v2 = word_10A75226; /*0x1021aa10*/
if ( (unsigned __int16)word_10A75226 > 0x45u ) /*0x1021aa1b*/
{
v2 = 69; /*0x1021aa1d*/
word_10A75226 = 69; /*0x1021aa21*/
}
sub_1021E3A0(a1: v2, a2: word_1067C796[6 * (unsigned __int8)byte_10A75429], a3: word_10A75230, a4: &unk_1067DC50); /*0x1021aa4d*/
sub_1021E3A0( /*0x1021aa7e*/
a1: word_10A75226,
a2: word_1067C798[6 * (unsigned __int8)byte_10A75429],
a3: word_10A75232,
a4: byte_1067DC53);
sub_1021E3A0( /*0x1021aab1*/
a1: word_10A75226,
a2: word_1067C79A[6 * (unsigned __int8)byte_10A75429],
a3: word_10A75234,
a4: byte_1067DC56);
switch ( dword_10A74F40 ) /*0x1021aac1*/
{
case 9: /*0x1021aac1*/
case 11: /*0x1021aac1*/
sub_1021E3A0( /*0x1021aac9*/
a1: word_10A75226,
a2: word_1067C798[6 * (unsigned __int8)byte_10A75429],
a3: (unsigned __int8)(word_10A75236 + word_10A75232),
a4: byte_1067DC59);
break;
case 10: /*0x1021aac1*/
sub_1021E3A0( /*0x1021ab5b*/
a1: word_10A75226,
a2: word_1067C79A[6 * (unsigned __int8)byte_10A75429],
a3: (unsigned __int8)(word_10A75236 + word_10A75234),
a4: byte_1067DC59);
break;
default:
break; /*0x1021aac1*/
}
return sub_10214600(a1: 0xCu, a2: (unsigned __int8 *)&unk_1067DC50); /*0x1021ab25*/
case 1u: /*0x1021a999*/
v3 = dword_10A75228; /*0x1021ab5d*/
if ( (unsigned __int16)dword_10A75228 > 0xAu ) /*0x1021ab67*/
{
v3 = 10; /*0x1021ab6b*/
LOWORD(dword_10A75228) = 10; /*0x1021ab6f*/
}
sub_1021E690(a1: v3, a2: 0, a3: word_10A75230, a4: &unk_1067DC40); /*0x1021ab87*/
sub_1021E690( /*0x1021abb5*/
a1: dword_10A75228,
a2: byte_1067C781[(unsigned __int8)byte_10A75428],
a3: word_10A75232,
a4: &unk_1067DC44);
sub_1021E690( /*0x1021abe1*/
a1: dword_10A75228,
a2: byte_1067C782[(unsigned __int8)byte_10A75428],
a3: word_10A75234,
a4: &unk_1067DC48);
switch ( dword_10A74F40 ) /*0x1021abf1*/
{
case 9: /*0x1021abf1*/
case 11: /*0x1021abf1*/
sub_1021E690( /*0x1021abfd*/
a1: dword_10A75228,
a2: byte_1067C783[(unsigned __int8)byte_10A75428],
a3: (unsigned __int8)(word_10A75236 + word_10A75232),
a4: &unk_1067DC4C);
break;
case 10: /*0x1021abf1*/
sub_1021E690( /*0x1021ace9*/
a1: dword_10A75228,
a2: byte_1067C783[(unsigned __int8)byte_10A75428],
a3: (unsigned __int8)(word_10A75236 + word_10A75234),
a4: &unk_1067DC4C);
break;
default:
break; /*0x1021abf1*/
}
v4 = 0; /*0x1021ac36*/
v5 = (unsigned __int8 *)&unk_1067DC43; /*0x1021ac38*/
for ( i = 4; i != 0; --i ) /*0x1021ac3d*/
{
v7 = (unsigned __int16)v4; /*0x1021ac45*/
v8 = v4 + 1; /*0x1021ac48*/
v23[v7] = *(v5 - 1); /*0x1021ac49*/
v9 = *v5; /*0x1021ac4d*/
v10 = (unsigned __int16)v8; /*0x1021ac4f*/
v4 = v8 + 1; /*0x1021ac52*/
v5 += 4; /*0x1021ac53*/
v23[v10] = v9; /*0x1021ac57*/
}
sub_10214700(a1: 8u, a2: v23); /*0x1021ac64*/
sub_1021E800( /*0x1021ac9b*/
a1: (unsigned __int16)word_10A7523C,
a2: dword_10A75228,
a3: word_1067BD18[dword_10A74F40],
a4: 12,
a5: byte_1067DC68,
a6: "3*8+?0",
3);
return sub_10214F00(); /*0x1021acb6*/
case 2u: /*0x1021a999*/
if ( (unsigned int)HIWORD(dword_10A75228) > (unsigned __int8)byte_1078FB70[dword_10A74F40] ) /*0x1021acfd*/
HIWORD(dword_10A75228) = (unsigned __int8)byte_1078FB70[dword_10A74F40]; /*0x1021acff*/
goto LABEL_26; /*0x1021acff*/
case 3u: /*0x1021a999*/
sub_1021DA40(a1: 3, a2: 3); /*0x1021a9b6*/
return sub_1021D0B0( /*0x1021a9d5*/
a1: 1,
a2: 1,
a3: (unsigned __int8)byte_10A7522C,
a4: 64,
a5: 0,
a6: byte_1067DAB0,
a7: byte_1067DAB0);
case 4u: /*0x1021a999*/
sub_1021DA40(a1: 4, a2: 4); /*0x1021a9f0*/
return sub_1021D0B0( /*0x1021aa0e*/
a1: 1,
a2: 0,
a3: (unsigned __int8)byte_10A7522E,
a4: 64,
a5: 0,
a6: byte_1067DAB4,
a7: byte_1067DAB4);
case 5u: /*0x1021a999*/
v16 = word_10A75230; /*0x1021afa4*/
if ( (unsigned __int16)word_10A75230 > 0x21u ) /*0x1021afae*/
{
v16 = 33; /*0x1021afb2*/
word_10A75230 = 33; /*0x1021afb6*/
}
sub_1021E3A0(a1: word_10A75226, a2: word_1067C796[6 * (unsigned __int8)byte_10A75429], a3: v16, a4: &unk_1067DC50); /*0x1021afe1*/
sub_1021E690(a1: dword_10A75228, a2: 0, a3: word_10A75230, a4: &unk_1067DC40); /*0x1021b000*/
sub_10214700(a1: 3u, a2: byte_1067DC41); /*0x1021b00c*/
sub_10214600(a1: 3u, a2: (unsigned __int8 *)&unk_1067DC50); /*0x1021b018*/
return sub_10214F00(); /*0x1021b033*/
case 6u: /*0x1021a999*/
v17 = word_10A75232; /*0x1021b034*/
if ( (unsigned __int16)word_10A75232 > 0x34u ) /*0x1021b03e*/
{
v17 = 52; /*0x1021b042*/
word_10A75232 = 52; /*0x1021b046*/
}
sub_1021E3A0(a1: word_10A75226, a2: word_1067C798[6 * (unsigned __int8)byte_10A75429], a3: v17, a4: byte_1067DC53); /*0x1021b070*/
sub_1021E690( /*0x1021b09e*/
a1: dword_10A75228,
a2: byte_1067C781[(unsigned __int8)byte_10A75428],
a3: word_10A75232,
a4: &unk_1067DC44);
sub_10214700(a1: 3u, a2: byte_1067DC45); /*0x1021b0aa*/
sub_10214600(a1: 3u, a2: byte_1067DC53); /*0x1021b0b6*/
if ( dword_10A74F40 == 9 ) /*0x1021b0c6*/
{
sub_1021E3A0( /*0x1021b101*/
a1: word_10A75226,
a2: word_1067C798[6 * (unsigned __int8)byte_10A75429],
a3: (unsigned __int8)(word_10A75236 + word_10A75232),
a4: byte_1067DC59);
sub_1021E690( /*0x1021b138*/
a1: dword_10A75228,
a2: byte_1067C783[(unsigned __int8)byte_10A75428],
a3: (unsigned __int8)(word_10A75236 + word_10A75232),
a4: &unk_1067DC4C);
sub_10214700(a1: 3u, a2: byte_1067DC4D); /*0x1021b144*/
sub_10214600(a1: 3u, a2: byte_1067DC59); /*0x1021b150*/
}
if ( dword_10A74F40 != 11 ) /*0x1021b15f*/
return sub_10214F00(); /*0x1021b15f*/
sub_1021E3A0( /*0x1021b19b*/
a1: word_10A75226,
a2: word_1067C798[6 * (unsigned __int8)byte_10A75429],
a3: (unsigned __int8)(word_10A75236 + word_10A75232),
a4: byte_1067DC59);
sub_1021E690( /*0x1021b1d0*/
a1: dword_10A75228,
a2: byte_1067C783[(unsigned __int8)byte_10A75428],
a3: (unsigned __int8)(word_10A75236 + word_10A75232),
a4: &unk_1067DC4C);
goto LABEL_54; /*0x1021b1d0*/
case 7u: /*0x1021a999*/
v18 = word_10A75234; /*0x1021b204*/
if ( (unsigned __int16)word_10A75234 > 0x46u ) /*0x1021b20e*/
{
v18 = 70; /*0x1021b212*/
word_10A75234 = 70; /*0x1021b216*/
}
sub_1021E3A0(a1: word_10A75226, a2: word_1067C79A[6 * (unsigned __int8)byte_10A75429], a3: v18, a4: byte_1067DC56); /*0x1021b240*/
sub_1021E690( /*0x1021b26e*/
a1: dword_10A75228,
a2: byte_1067C782[(unsigned __int8)byte_10A75428],
a3: word_10A75234,
a4: &unk_1067DC48);
sub_10214700(a1: 3u, a2: byte_1067DC49); /*0x1021b27a*/
sub_10214600(a1: 3u, a2: byte_1067DC56); /*0x1021b286*/
if ( dword_10A74F40 != 10 ) /*0x1021b296*/
return sub_10214F00(); /*0x1021b296*/
sub_1021E3A0( /*0x1021b2d1*/
a1: word_10A75226,
a2: word_1067C79A[6 * (unsigned __int8)byte_10A75429],
a3: (unsigned __int8)(word_10A75236 + word_10A75234),
a4: byte_1067DC59);
sub_1021E690( /*0x1021b308*/
a1: dword_10A75228,
a2: byte_1067C783[(unsigned __int8)byte_10A75428],
a3: (unsigned __int8)(word_10A75236 + word_10A75234),
a4: &unk_1067DC4C);
LABEL_54:
sub_10214700(a1: 3u, a2: byte_1067DC4D); /*0x1021b1d5*/
sub_10214600(a1: 3u, a2: byte_1067DC59); /*0x1021b1e8*/
return sub_10214F00(); /*0x1021b203*/
case 8u: /*0x1021a999*/
if ( (unsigned __int16)word_10A75236 > 0x10u ) /*0x1021b319*/
word_10A75236 = 16; /*0x1021b31b*/
switch ( dword_10A74F40 ) /*0x1021b329*/
{
case 9: /*0x1021b329*/
case 11: /*0x1021b329*/
sub_1021E3A0( /*0x1021b335*/
a1: word_10A75226,
a2: word_1067C798[6 * (unsigned __int8)byte_10A75429],
a3: (unsigned __int8)(word_10A75236 + word_10A75232),
a4: byte_1067DC59);
sub_1021E690( /*0x1021b3a2*/
a1: dword_10A75228,
a2: byte_1067C783[(unsigned __int8)byte_10A75428],
a3: (unsigned __int8)(word_10A75236 + word_10A75232),
a4: &unk_1067DC4C);
break;
case 10: /*0x1021b329*/
sub_1021E3A0( /*0x1021b40f*/
a1: word_10A75226,
a2: word_1067C79A[6 * (unsigned __int8)byte_10A75429],
a3: (unsigned __int8)(word_10A75236 + word_10A75234),
a4: byte_1067DC59);
sub_1021E690( /*0x1021b444*/
a1: dword_10A75228,
a2: byte_1067C783[(unsigned __int8)byte_10A75428],
a3: (unsigned __int8)(word_10A75236 + word_10A75234),
a4: &unk_1067DC4C);
break;
default:
break; /*0x1021b329*/
}
sub_10214700(a1: 3u, a2: byte_1067DC4D); /*0x1021b3b1*/
sub_10214600(a1: 3u, a2: byte_1067DC59); /*0x1021b3bd*/
return sub_10214F00(); /*0x1021b3d8*/
case 0xAu: /*0x1021a999*/
LABEL_26:
if ( (unsigned int)word_10A7523A[0] > (unsigned __int8)byte_1078FB7C[dword_10A74F40] ) /*0x1021ad14*/
word_10A7523A[0] = (unsigned __int8)byte_1078FB7C[dword_10A74F40]; /*0x1021ad16*/
v11 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_1067BB18[HIWORD(dword_10A75228)])) >> 32; /*0x1021ad4b*/
LOWORD(v11) = unk_10A7520A + v11; /*0x1021ad4d*/
v12 = v11; /*0x1021ad5d*/
if ( (unsigned __int16)v11 >= 0xFFFu ) /*0x1021ad5f*/
v12 = 4095; /*0x1021ad61*/
unk_10A75212 = v12; /*0x1021ad72*/
v13 = v11; /*0x1021ad7a*/
if ( (unsigned __int16)v11 >= 0xFFFu ) /*0x1021ad7c*/
v13 = 4095; /*0x1021ad7e*/
unk_10A75210 = v13; /*0x1021ad8a*/
v14 = v11 /*0x1021adba*/
+ ((1431655766
* (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_1067BB18[(unsigned __int16)word_10A7523A[0]])) >> 32);
if ( (unsigned __int16)v14 >= 0xFFFu ) /*0x1021adc3*/
LOWORD(v14) = 4095; /*0x1021adc5*/
unk_10A751F8 = v14; /*0x1021add8*/
sub_10214700(a1: 3u, a2: (unsigned __int8 *)&byte_1067DC7D); /*0x1021ade0*/
return sub_10214F00(); /*0x1021adfb*/
case 0xBu: /*0x1021a999*/
LOWORD(result) = word_10A7523C; /*0x1021adfc*/
if ( (unsigned __int16)word_10A7523C > 3u ) /*0x1021ae06*/
{
LOWORD(result) = 3; /*0x1021ae08*/
word_10A7523C = 3; /*0x1021ae0c*/
}
sub_1021E800( /*0x1021ae3c*/
a1: result,
a2: dword_10A75228,
a3: word_1067BD18[dword_10A74F40],
a4: 12,
a5: byte_1067DC68,
a6: "3*8+?0",
3);
return sub_10214600(a1: 0xCu, a2: byte_1067DC68); /*0x1021ae5e*/
case 0xCu: /*0x1021a999*/
v15 = word_10A7523E; /*0x1021ae5f*/
if ( word_10A7523E != 0 ) /*0x1021ae69*/
{
if ( (unsigned __int16)word_10A7523E <= 0x7Fu ) /*0x1021ae75*/
goto LABEL_43; /*0x1021ae75*/
v15 = 127; /*0x1021ae77*/
}
else
{
v15 = 1; /*0x1021ae6b*/
}
word_10A7523E = v15; /*0x1021ae7b*/
LABEL_43:
word_10A75072 = ((unsigned __int16)word_1067C7C0[dword_10A74F40] * *((__int16 *)&unk_1067BA10 - v15)) >> 15; /*0x1021ae81*/
word_10A7505C = word_10A75072; /*0x1021aec1*/
word_10A7507A = word_1067B910[(unsigned __int16)word_10A7523E]; /*0x1021aedf*/
unk_10A75078 = word_10A7507A; /*0x1021aeee*/
word_10A75076 = word_10A7507A; /*0x1021aefd*/
word_10A75074 = word_10A7507A; /*0x1021af0c*/
unk_10A75064 = word_10A7507A; /*0x1021af1b*/
word_10A75062 = word_10A7507A; /*0x1021af2a*/
word_10A75060 = word_10A7507A; /*0x1021af3e*/
word_10A7505E = word_10A7507A; /*0x1021af48*/
result = sub_10214600(a1: 0xAu, a2: (unsigned __int8 *)&byte_1067DC9C); /*0x1021af50*/
break; /*0x1021af66*/
case 0xEu: /*0x1021a999*/
word_10A75242[0] = 64; /*0x1021af69*/
unk_10A750DE = sub_10146940(a1: 64); /*0x1021af85*/
return sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DC8B); /*0x1021afa3*/
case 0xFFu: /*0x1021a999*/
word_10A750D2 = 0x7FFF; /*0x1021b44e*/
word_10A750BE = 0x7FFF; /*0x1021b454*/
byte_10A75429 = dword_10A74F40 - 9; /*0x1021b461*/
byte_10A752A8 = 1; /*0x1021b46b*/
byte_10A75428 = 4 * (dword_10A74F40 - 9); /*0x1021b472*/
sub_1021A980(a1: 0); /*0x1021b477*/
sub_1021A980(a1: 1); /*0x1021b47e*/
sub_1021A980(a1: 2); /*0x1021b485*/
sub_1021A980(a1: 3); /*0x1021b48c*/
sub_1021A980(a1: 4); /*0x1021b493*/
sub_1021A980(a1: 5); /*0x1021b49a*/
sub_1021A980(a1: 6); /*0x1021b4a1*/
sub_1021A980(a1: 7); /*0x1021b4a8*/
sub_1021A980(a1: 8); /*0x1021b4af*/
sub_1021A980(a1: 11); /*0x1021b4b6*/
sub_1021A980(a1: 12); /*0x1021b4bd*/
sub_1021A980(a1: 14); /*0x1021b4c4*/
v19 = v23; /*0x1021b4cc*/
v20 = (unsigned __int8 *)&unk_1067DC40; /*0x1021b4d0*/
for ( j = 4; j != 0; --j ) /*0x1021b4d5*/
{
v22 = *v20; /*0x1021b4e0*/
v20 += 4; /*0x1021b4e2*/
*v19++ = v22; /*0x1021b4e5*/
}
sub_10214700(a1: 4u, a2: v23); /*0x1021b4f2*/
sub_10214700(a1: 1u, a2: (unsigned __int8 *)&byte_1067DC7C); /*0x1021b4fe*/
sub_10214700(a1: 6u, a2: "3*8+?0"); /*0x1021b50a*/
word_10A750DC = 2368; /*0x1021b51c*/
word_10A750B8 = 2368; /*0x1021b522*/
word_10A7509E = 16576; /*0x1021b532*/
word_10A750A4 = 16576; /*0x1021b539*/
word_10A750BA = 4736; /*0x1021b544*/
word_10A750B6 = 0; /*0x1021b54d*/
word_10A750C2 = 32704; /*0x1021b556*/
word_10A750C0 = -9408; /*0x1021b55f*/
word_10A750A2 = 16640; /*0x1021b568*/
word_10A750A0 = 16128; /*0x1021b56f*/
word_10A750A8 = 16640; /*0x1021b575*/
word_10A750FE = 16128; /*0x1021b57c*/
word_10A750A6 = 16128; /*0x1021b582*/
byte_10A752A8 = 0; /*0x1021b588*/
return 16128; /*0x1021b528*/
default:
return result;
}
return result; /*0x1021a9df*/
}
