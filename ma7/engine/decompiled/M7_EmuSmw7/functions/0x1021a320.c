// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021A320
// address: 0x1021a320
// end: 0x1021a93d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1021A320(unsigned __int8 a1)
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

v1 = a1; /*0x1021a32c*/
switch ( a1 ) /*0x1021a33e*/
{
case 0u: /*0x1021a33e*/
if ( (unsigned __int16)word_10A75226 > 0x45u ) /*0x1021a3ea*/
word_10A75226 = 69; /*0x1021a3ec*/
goto LABEL_7; /*0x1021a3ec*/
case 1u: /*0x1021a33e*/
if ( (unsigned __int16)dword_10A75228 > 0xAu ) /*0x1021a4e7*/
LOWORD(dword_10A75228) = 10; /*0x1021a4e9*/
case 2u: /*0x1021a33e*/
if ( (unsigned int)HIWORD(dword_10A75228) > (unsigned __int8)byte_1078FB70[dword_10A74F40] ) /*0x1021a4ff*/
HIWORD(dword_10A75228) = (unsigned __int8)byte_1078FB70[dword_10A74F40]; /*0x1021a501*/
goto LABEL_21; /*0x1021a501*/
case 3u: /*0x1021a33e*/
sub_1021DA40(a1: 3, a2: 3); /*0x1021a35e*/
LOBYTE(v1) = sub_1021D0B0( /*0x1021a38d*/
a1: 1,
a2: 1,
a3: (unsigned __int8)byte_10A7522C,
a4: byte_1067BE7C[dword_10A74F40] + 64,
a5: 0,
a6: byte_1067DAB0,
a7: byte_1067DAB0);
return v1; /*0x1021a3a3*/
case 4u: /*0x1021a33e*/
sub_1021DA40(a1: 4, a2: 4); /*0x1021a3a8*/
LOBYTE(v1) = sub_1021D0B0( /*0x1021a3c7*/
a1: 1,
a2: 0,
a3: (unsigned __int8)byte_10A7522E,
a4: 64,
a5: 0,
a6: byte_1067DAB4,
a7: byte_1067DAB4);
return v1; /*0x1021a3dd*/
case 0xAu: /*0x1021a33e*/
LABEL_21:
if ( (unsigned int)word_10A7523A[0] > (unsigned __int8)byte_1078FB7C[dword_10A74F40] ) /*0x1021a516*/
word_10A7523A[0] = (unsigned __int8)byte_1078FB7C[dword_10A74F40]; /*0x1021a518*/
sub_1021E4F0(a1: dword_10A75228, a2: word_1067BD18[dword_10A74F40], a3: &unk_1067DC40); /*0x1021a537*/
v8 = 0; /*0x1021a53f*/
v9 = (unsigned __int8 *)&unk_1067DC43; /*0x1021a541*/
for ( i = 4; i != 0; --i ) /*0x1021a546*/
{
v11 = (unsigned __int16)v8; /*0x1021a553*/
v12 = v8 + 1; /*0x1021a556*/
v28[v11] = *(v9 - 1); /*0x1021a557*/
v13 = *v9; /*0x1021a55b*/
v14 = (unsigned __int16)v12; /*0x1021a55d*/
v8 = v12 + 1; /*0x1021a560*/
v9 += 4; /*0x1021a561*/
v28[v14] = v13; /*0x1021a565*/
}
sub_10214700(a1: 8u, a2: v28); /*0x1021a572*/
v15 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_1067BB18[HIWORD(dword_10A75228)])) >> 32; /*0x1021a5a6*/
LOWORD(v15) = unk_10A7520A + v15; /*0x1021a5a8*/
v16 = v15; /*0x1021a5b8*/
if ( (unsigned __int16)v15 >= 0xFFFu ) /*0x1021a5ba*/
v16 = 4095; /*0x1021a5bc*/
unk_10A75210 = v16; /*0x1021a5c8*/
v17 = v15 /*0x1021a5ec*/
+ ((1431655766 * (unsigned __int64)(unsigned __int8)byte_1067C97C[(unsigned __int16)dword_10A75228]) >> 32);
if ( (unsigned __int16)v17 >= 0xFFFu ) /*0x1021a5f2*/
LOWORD(v17) = 4095; /*0x1021a5f4*/
unk_10A75212 = v17; /*0x1021a600*/
v18 = v15 /*0x1021a630*/
+ ((1431655766
* (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_1067BB18[(unsigned __int16)word_10A7523A[0]])) >> 32);
if ( (unsigned __int16)v18 >= 0xFFFu ) /*0x1021a639*/
LOWORD(v18) = 4095; /*0x1021a63b*/
unk_10A751F8 = v18; /*0x1021a64e*/
sub_10214700(a1: 3u, a2: (unsigned __int8 *)&byte_1067DC7D); /*0x1021a656*/
LOBYTE(v1) = sub_10214F00(); /*0x1021a65e*/
return v1; /*0x1021a671*/
case 0xBu: /*0x1021a33e*/
LOWORD(v1) = word_10A7523C; /*0x1021a672*/
if ( (unsigned __int16)word_10A7523C > 3u ) /*0x1021a67c*/
{
LOWORD(v1) = 3; /*0x1021a67e*/
word_10A7523C = 3; /*0x1021a682*/
}
sub_1021E800( /*0x1021a6b2*/
a1: v1,
a2: dword_10A75228,
a3: word_1067BD18[dword_10A74F40],
a4: 12,
a5: byte_1067DC68,
a6: "3*8+?0",
3);
LOBYTE(v1) = sub_10214600(a1: 0xCu, a2: byte_1067DC68); /*0x1021a6be*/
return v1; /*0x1021a6d4*/
case 0xCu: /*0x1021a33e*/
v19 = word_10A7523E; /*0x1021a6d5*/
if ( word_10A7523E != 0 ) /*0x1021a6df*/
{
if ( (unsigned __int16)word_10A7523E <= 0x7Fu ) /*0x1021a6eb*/
goto LABEL_40; /*0x1021a6eb*/
v19 = 127; /*0x1021a6ed*/
}
else
{
v19 = 1; /*0x1021a6e1*/
}
word_10A7523E = v19; /*0x1021a6f1*/
LABEL_40:
word_10A75072 = ((unsigned __int16)word_1067C7C0[dword_10A74F40] * *((__int16 *)&unk_1067BA10 - v19)) >> 15; /*0x1021a6f7*/
word_10A7505C = word_10A75072; /*0x1021a730*/
word_10A7507A = word_1067B910[(unsigned __int16)word_10A7523E]; /*0x1021a755*/
unk_10A75078 = word_10A7507A; /*0x1021a764*/
word_10A75076 = word_10A7507A; /*0x1021a773*/
word_10A75074 = word_10A7507A; /*0x1021a782*/
unk_10A75064 = word_10A7507A; /*0x1021a791*/
word_10A75062 = word_10A7507A; /*0x1021a7a0*/
word_10A75060 = word_10A7507A; /*0x1021a7b4*/
word_10A7505E = word_10A7507A; /*0x1021a7be*/
LOBYTE(v1) = sub_10214600(a1: 0xAu, a2: (unsigned __int8 *)&byte_1067DC9C); /*0x1021a7c6*/
break; /*0x1021a7dc*/
case 0xDu: /*0x1021a33e*/
LABEL_7:
if ( word_10A75240 != 0 ) /*0x1021a3fc*/
{
if ( (unsigned __int16)word_10A75240 > 0xAu ) /*0x1021a411*/
word_10A75240 = 10; /*0x1021a413*/
}
else
{
word_10A75240 = 1; /*0x1021a3fe*/
}
sub_1021E330(a1: word_10A75226, a2: word_1067BD18[dword_10A74F40], a3: &unk_1067DC50); /*0x1021a439*/
v2 = (unsigned __int8 *)&unk_1067DC51; /*0x1021a441*/
for ( j = 4; j != 0; --j ) /*0x1021a446*/
{
v4 = *v2; /*0x1021a450*/
v5 = dword_1067B440[(unsigned __int16)word_10A75240]; /*0x1021a462*/
v6 = word_10A74F66[v4]; /*0x1021a469*/
v7 = (v5 * v6) >> 14; /*0x1021a471*/
if ( v7 <= 0x7FFF ) /*0x1021a479*/
{
word_10A74F66[v4] = v7; /*0x1021a495*/
word_10A74F66[v2[1]] = (v6 * (0x8000 - v5)) >> 14; /*0x1021a4ae*/
}
else
{
word_10A74F66[v4] = 0x7FFF; /*0x1021a47b*/
word_10A74F66[v2[1]] = 0; /*0x1021a489*/
}
v2 += 3; /*0x1021a4b6*/
}
LOBYTE(v1) = sub_10214600(a1: 0xCu, a2: (unsigned __int8 *)&unk_1067DC50); /*0x1021a4c3*/
return v1; /*0x1021a4da*/
case 0xEu: /*0x1021a33e*/
word_10A75242[0] = 64; /*0x1021a7df*/
unk_10A750DE = sub_10146940(a1: 64); /*0x1021a7fb*/
LOBYTE(v1) = sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DC8B); /*0x1021a803*/
return v1; /*0x1021a819*/
case 0xFFu: /*0x1021a33e*/
word_10A750DC = 2368; /*0x1021a81f*/
word_10A750B8 = 2368; /*0x1021a825*/
byte_10A752A8 = 1; /*0x1021a83c*/
word_10A750D2 = 0x7FFF; /*0x1021a843*/
word_10A750BE = 0x7FFF; /*0x1021a84c*/
word_10A750BA = 4736; /*0x1021a855*/
word_10A750B6 = 0; /*0x1021a85e*/
word_10A750C2 = 32704; /*0x1021a867*/
word_10A750C0 = -9408; /*0x1021a870*/
word_10A750A2 = 16640; /*0x1021a879*/
word_10A7509E = 16576; /*0x1021a880*/
word_10A750A0 = 16128; /*0x1021a887*/
word_10A750A8 = 16640; /*0x1021a88d*/
word_10A750A4 = 16576; /*0x1021a894*/
word_10A750FE = 16128; /*0x1021a89b*/
word_10A750A6 = 16128; /*0x1021a8a1*/
sub_1021A320(a1: 0); /*0x1021a8a7*/
sub_1021A320(a1: 1); /*0x1021a8ae*/
sub_1021A320(a1: 3); /*0x1021a8b5*/
sub_1021A320(a1: 4); /*0x1021a8bc*/
sub_1021A320(a1: 11); /*0x1021a8c3*/
sub_1021A320(a1: 12); /*0x1021a8ca*/
sub_1021A320(a1: 14); /*0x1021a8d1*/
v20 = 0; /*0x1021a8d9*/
v21 = (unsigned __int8 *)&unk_1067DC41; /*0x1021a8db*/
for ( k = 4; k != 0; --k ) /*0x1021a8e0*/
{
v23 = (unsigned __int16)v20; /*0x1021a8e8*/
v24 = v20 + 1; /*0x1021a8eb*/
v28[v23] = *(v21 - 1); /*0x1021a8ec*/
v25 = *v21; /*0x1021a8f0*/
v26 = (unsigned __int16)v24; /*0x1021a8f2*/
v20 = v24 + 1; /*0x1021a8f5*/
v21 += 4; /*0x1021a8f6*/
v28[v26] = v25; /*0x1021a8fa*/
}
sub_10214700(a1: 8u, a2: v28); /*0x1021a907*/
sub_10214700(a1: 1u, a2: (unsigned __int8 *)&byte_1067DC7C); /*0x1021a913*/
LOBYTE(v1) = sub_10214700(a1: 6u, a2: "3*8+?0"); /*0x1021a91f*/
byte_10A752A8 = 0; /*0x1021a927*/
break;
default:
return v1;
}
return v1; /*0x1021a397*/
}
