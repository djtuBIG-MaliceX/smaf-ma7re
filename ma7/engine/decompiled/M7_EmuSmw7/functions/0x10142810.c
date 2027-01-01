// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10142810
// address: 0x10142810
// end: 0x10142e2d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10142810(unsigned __int8 a1)
{
int v1; // eax
unsigned __int8 *v2; // edx
int j; // ebx
int v4; // ecx
int v5; // esi
int v6; // edi
int v7; // eax
int v8; // eax
unsigned __int8 *v9; // ecx
int i; // esi
int v11; // edx
int v12; // eax
unsigned __int8 v13; // bl
int v14; // edx
int v15; // esi
__int16 v16; // ax
int v17; // eax
int v18; // eax
unsigned __int16 v19; // ax
int v20; // eax
unsigned __int8 *v21; // ecx
int k; // esi
int v23; // edx
int v24; // eax
unsigned __int8 v25; // bl
int v26; // edx
unsigned __int8 v28[8]; // [esp+0h] [ebp-Ch] BYREF

v1 = a1; /*0x1014281c*/
switch ( a1 ) /*0x1014282e*/
{
case 0u: /*0x1014282e*/
if ( (unsigned __int16)word_109DA69E > 0x45u ) /*0x101428da*/
word_109DA69E = 69; /*0x101428dc*/
goto LABEL_7; /*0x101428dc*/
case 1u: /*0x1014282e*/
if ( (unsigned __int16)dword_109DA6A0 > 0xAu ) /*0x101429d7*/
LOWORD(dword_109DA6A0) = 10; /*0x101429d9*/
case 2u: /*0x1014282e*/
if ( (unsigned int)HIWORD(dword_109DA6A0) > (unsigned __int8)byte_1077F5C0[dword_109DA3B8] ) /*0x101429ef*/
HIWORD(dword_109DA6A0) = (unsigned __int8)byte_1077F5C0[dword_109DA3B8]; /*0x101429f1*/
goto LABEL_21; /*0x101429f1*/
case 3u: /*0x1014282e*/
sub_10145F00(a1: 3, a2: 3); /*0x1014284e*/
LOBYTE(v1) = sub_10145570( /*0x1014287d*/
a1: 1,
a2: 1,
a3: (unsigned __int8)byte_109DA6A4,
a4: byte_104E127C[dword_109DA3B8] + 64,
a5: 0,
a6: byte_104E2EB0,
a7: byte_104E2EB0);
return v1; /*0x10142893*/
case 4u: /*0x1014282e*/
sub_10145F00(a1: 4, a2: 4); /*0x10142898*/
LOBYTE(v1) = sub_10145570( /*0x101428b7*/
a1: 1,
a2: 0,
a3: (unsigned __int8)byte_109DA6A6,
a4: 64,
a5: 0,
a6: byte_104E2EB4,
a7: byte_104E2EB4);
return v1; /*0x101428cd*/
case 0xAu: /*0x1014282e*/
LABEL_21:
if ( (unsigned int)word_109DA6B2[0] > (unsigned __int8)byte_1077F5CC[dword_109DA3B8] ) /*0x10142a06*/
word_109DA6B2[0] = (unsigned __int8)byte_1077F5CC[dword_109DA3B8]; /*0x10142a08*/
sub_101469C0(a1: dword_109DA6A0, a2: word_104E1118[dword_109DA3B8], a3: &unk_104E3040); /*0x10142a27*/
v8 = 0; /*0x10142a2f*/
v9 = (unsigned __int8 *)&unk_104E3043; /*0x10142a31*/
for ( i = 4; i != 0; --i ) /*0x10142a36*/
{
v11 = (unsigned __int16)v8; /*0x10142a43*/
v12 = v8 + 1; /*0x10142a46*/
v28[v11] = *(v9 - 1); /*0x10142a47*/
v13 = *v9; /*0x10142a4b*/
v14 = (unsigned __int16)v12; /*0x10142a4d*/
v8 = v12 + 1; /*0x10142a50*/
v9 += 4; /*0x10142a51*/
v28[v14] = v13; /*0x10142a55*/
}
sub_1013CBF0(a1: 8u, a2: v28); /*0x10142a62*/
v15 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_104E0F18[HIWORD(dword_109DA6A0)])) >> 32; /*0x10142a96*/
LOWORD(v15) = unk_109DA682 + v15; /*0x10142a98*/
v16 = v15; /*0x10142aa8*/
if ( (unsigned __int16)v15 >= 0xFFFu ) /*0x10142aaa*/
v16 = 4095; /*0x10142aac*/
unk_109DA688 = v16; /*0x10142ab8*/
v17 = v15 /*0x10142adc*/
+ ((1431655766 * (unsigned __int64)(unsigned __int8)byte_104E1D7C[(unsigned __int16)dword_109DA6A0]) >> 32);
if ( (unsigned __int16)v17 >= 0xFFFu ) /*0x10142ae2*/
LOWORD(v17) = 4095; /*0x10142ae4*/
unk_109DA68A = v17; /*0x10142af0*/
v18 = v15 /*0x10142b20*/
+ ((1431655766
* (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_104E0F18[(unsigned __int16)word_109DA6B2[0]])) >> 32);
if ( (unsigned __int16)v18 >= 0xFFFu ) /*0x10142b29*/
LOWORD(v18) = 4095; /*0x10142b2b*/
unk_109DA670 = v18; /*0x10142b3e*/
sub_1013CBF0(a1: 3u, a2: (unsigned __int8 *)&byte_104E307D); /*0x10142b46*/
LOBYTE(v1) = sub_1013D3F0(); /*0x10142b4e*/
return v1; /*0x10142b61*/
case 0xBu: /*0x1014282e*/
LOWORD(v1) = word_109DA6B4; /*0x10142b62*/
if ( (unsigned __int16)word_109DA6B4 > 3u ) /*0x10142b6c*/
{
LOWORD(v1) = 3; /*0x10142b6e*/
word_109DA6B4 = 3; /*0x10142b72*/
}
sub_10146CD0( /*0x10142ba2*/
a1: v1,
a2: dword_109DA6A0,
a3: word_104E1118[dword_109DA3B8],
a4: 12,
a5: byte_104E3068,
a6: "3*8+?0",
3);
LOBYTE(v1) = sub_1013CAF0(a1: 0xCu, a2: byte_104E3068); /*0x10142bae*/
return v1; /*0x10142bc4*/
case 0xCu: /*0x1014282e*/
v19 = word_109DA6B6; /*0x10142bc5*/
if ( word_109DA6B6 != 0 ) /*0x10142bcf*/
{
if ( (unsigned __int16)word_109DA6B6 <= 0x7Fu ) /*0x10142bdb*/
goto LABEL_40; /*0x10142bdb*/
v19 = 127; /*0x10142bdd*/
}
else
{
v19 = 1; /*0x10142bd1*/
}
word_109DA6B6 = v19; /*0x10142be1*/
LABEL_40:
word_109DA4EA = ((unsigned __int16)word_104E1BC0[dword_109DA3B8] * *((__int16 *)&unk_104E0E10 - v19)) >> 15; /*0x10142be7*/
word_109DA4D4 = word_109DA4EA; /*0x10142c20*/
word_109DA4F2 = word_104E0D10[(unsigned __int16)word_109DA6B6]; /*0x10142c45*/
unk_109DA4F0 = word_109DA4F2; /*0x10142c54*/
word_109DA4EE = word_109DA4F2; /*0x10142c63*/
word_109DA4EC = word_109DA4F2; /*0x10142c72*/
unk_109DA4DC = word_109DA4F2; /*0x10142c81*/
word_109DA4DA = word_109DA4F2; /*0x10142c90*/
word_109DA4D8 = word_109DA4F2; /*0x10142ca4*/
word_109DA4D6 = word_109DA4F2; /*0x10142cae*/
LOBYTE(v1) = sub_1013CAF0(a1: 0xAu, a2: (unsigned __int8 *)&byte_104E309C); /*0x10142cb6*/
break; /*0x10142ccc*/
case 0xDu: /*0x1014282e*/
LABEL_7:
if ( word_109DA6B8 != 0 ) /*0x101428ec*/
{
if ( (unsigned __int16)word_109DA6B8 > 0xAu ) /*0x10142901*/
word_109DA6B8 = 10; /*0x10142903*/
}
else
{
word_109DA6B8 = 1; /*0x101428ee*/
}
sub_101467F0(a1: word_109DA69E, a2: word_104E1118[dword_109DA3B8], a3: &unk_104E3050); /*0x10142929*/
v2 = (unsigned __int8 *)&unk_104E3051; /*0x10142931*/
for ( j = 4; j != 0; --j ) /*0x10142936*/
{
v4 = *v2; /*0x10142940*/
v5 = dword_104E0840[(unsigned __int16)word_109DA6B8]; /*0x10142952*/
v6 = word_109DA3DE[v4]; /*0x10142959*/
v7 = (v5 * v6) >> 14; /*0x10142961*/
if ( v7 <= 0x7FFF ) /*0x10142969*/
{
word_109DA3DE[v4] = v7; /*0x10142985*/
word_109DA3DE[v2[1]] = (v6 * (0x8000 - v5)) >> 14; /*0x1014299e*/
}
else
{
word_109DA3DE[v4] = 0x7FFF; /*0x1014296b*/
word_109DA3DE[v2[1]] = 0; /*0x10142979*/
}
v2 += 3; /*0x101429a6*/
}
LOBYTE(v1) = sub_1013CAF0(a1: 0xCu, a2: (unsigned __int8 *)&unk_104E3050); /*0x101429b3*/
return v1; /*0x101429ca*/
case 0xEu: /*0x1014282e*/
word_109DA6BA[0] = 64; /*0x10142ccf*/
unk_109DA556 = sub_10146940(a1: 64); /*0x10142ceb*/
LOBYTE(v1) = sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E308B); /*0x10142cf3*/
return v1; /*0x10142d09*/
case 0xFFu: /*0x1014282e*/
word_109DA554 = 2368; /*0x10142d0f*/
word_109DA530 = 2368; /*0x10142d15*/
byte_109DA720 = 1; /*0x10142d2c*/
word_109DA54A = 0x7FFF; /*0x10142d33*/
word_109DA536 = 0x7FFF; /*0x10142d3c*/
word_109DA532 = 4736; /*0x10142d45*/
word_109DA52E = 0; /*0x10142d4e*/
word_109DA53A = 32704; /*0x10142d57*/
word_109DA538 = -9408; /*0x10142d60*/
word_109DA51A = 16640; /*0x10142d69*/
word_109DA516 = 16576; /*0x10142d70*/
word_109DA518 = 16128; /*0x10142d77*/
word_109DA520 = 16640; /*0x10142d7d*/
word_109DA51C = 16576; /*0x10142d84*/
word_109DA576 = 16128; /*0x10142d8b*/
word_109DA51E = 16128; /*0x10142d91*/
sub_10142810(a1: 0); /*0x10142d97*/
sub_10142810(a1: 1); /*0x10142d9e*/
sub_10142810(a1: 3); /*0x10142da5*/
sub_10142810(a1: 4); /*0x10142dac*/
sub_10142810(a1: 11); /*0x10142db3*/
sub_10142810(a1: 12); /*0x10142dba*/
sub_10142810(a1: 14); /*0x10142dc1*/
v20 = 0; /*0x10142dc9*/
v21 = (unsigned __int8 *)&unk_104E3041; /*0x10142dcb*/
for ( k = 4; k != 0; --k ) /*0x10142dd0*/
{
v23 = (unsigned __int16)v20; /*0x10142dd8*/
v24 = v20 + 1; /*0x10142ddb*/
v28[v23] = *(v21 - 1); /*0x10142ddc*/
v25 = *v21; /*0x10142de0*/
v26 = (unsigned __int16)v24; /*0x10142de2*/
v20 = v24 + 1; /*0x10142de5*/
v21 += 4; /*0x10142de6*/
v28[v26] = v25; /*0x10142dea*/
}
sub_1013CBF0(a1: 8u, a2: v28); /*0x10142df7*/
sub_1013CBF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E307C); /*0x10142e03*/
LOBYTE(v1) = sub_1013CBF0(a1: 6u, a2: "3*8+?0"); /*0x10142e0f*/
byte_109DA720 = 0; /*0x10142e17*/
break;
default:
return v1;
}
return v1; /*0x10142887*/
}
