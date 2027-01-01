// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027AF20
// address: 0x1027af20
// end: 0x1027b53d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1027AF20(unsigned __int8 a1)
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

v1 = a1; /*0x1027af2c*/
switch ( a1 ) /*0x1027af3e*/
{
case 0u: /*0x1027af3e*/
if ( (unsigned __int16)word_10AB538E > 0x45u ) /*0x1027afea*/
word_10AB538E = 69; /*0x1027afec*/
goto LABEL_7; /*0x1027afec*/
case 1u: /*0x1027af3e*/
if ( (unsigned __int16)dword_10AB5390 > 0xAu ) /*0x1027b0e7*/
LOWORD(dword_10AB5390) = 10; /*0x1027b0e9*/
case 2u: /*0x1027af3e*/
if ( (unsigned int)HIWORD(dword_10AB5390) > (unsigned __int8)byte_10797E40[dword_10AB50A8] ) /*0x1027b0ff*/
HIWORD(dword_10AB5390) = (unsigned __int8)byte_10797E40[dword_10AB50A8]; /*0x1027b101*/
goto LABEL_21; /*0x1027b101*/
case 3u: /*0x1027af3e*/
sub_1027E610(a1: 3, a2: 3); /*0x1027af5e*/
LOBYTE(v1) = sub_1027DC80( /*0x1027af8d*/
a1: 1,
a2: 1,
a3: (unsigned __int8)byte_10AB5394,
a4: byte_10744A44[dword_10AB50A8] + 64,
a5: 0,
a6: byte_10746418,
a7: byte_10746418);
return v1; /*0x1027afa3*/
case 4u: /*0x1027af3e*/
sub_1027E610(a1: 4, a2: 4); /*0x1027afa8*/
LOBYTE(v1) = sub_1027DC80( /*0x1027afc7*/
a1: 1,
a2: 0,
a3: (unsigned __int8)byte_10AB5396,
a4: 64,
a5: 0,
a6: byte_1074641C,
a7: byte_1074641C);
return v1; /*0x1027afdd*/
case 0xAu: /*0x1027af3e*/
LABEL_21:
if ( (unsigned int)word_10AB53A2[0] > (unsigned __int8)byte_10797E4C[dword_10AB50A8] ) /*0x1027b116*/
word_10AB53A2[0] = (unsigned __int8)byte_10797E4C[dword_10AB50A8]; /*0x1027b118*/
sub_1027F0B0(a1: dword_10AB5390, a2: word_107448E0[dword_10AB50A8], a3: &unk_107465A8); /*0x1027b137*/
v8 = 0; /*0x1027b13f*/
v9 = (unsigned __int8 *)&unk_107465AB; /*0x1027b141*/
for ( i = 4; i != 0; --i ) /*0x1027b146*/
{
v11 = (unsigned __int16)v8; /*0x1027b153*/
v12 = v8 + 1; /*0x1027b156*/
v28[v11] = *(v9 - 1); /*0x1027b157*/
v13 = *v9; /*0x1027b15b*/
v14 = (unsigned __int16)v12; /*0x1027b15d*/
v8 = v12 + 1; /*0x1027b160*/
v9 += 4; /*0x1027b161*/
v28[v14] = v13; /*0x1027b165*/
}
sub_10275300(a1: 8u, a2: v28); /*0x1027b172*/
v15 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_107446E0[HIWORD(dword_10AB5390)])) >> 32; /*0x1027b1a6*/
LOWORD(v15) = unk_10AB5372 + v15; /*0x1027b1a8*/
v16 = v15; /*0x1027b1b8*/
if ( (unsigned __int16)v15 >= 0xFFFu ) /*0x1027b1ba*/
v16 = 4095; /*0x1027b1bc*/
unk_10AB5378 = v16; /*0x1027b1c8*/
v17 = v15 /*0x1027b1ec*/
+ ((1431655766 * (unsigned __int64)(unsigned __int8)byte_10745544[(unsigned __int16)dword_10AB5390]) >> 32);
if ( (unsigned __int16)v17 >= 0xFFFu ) /*0x1027b1f2*/
LOWORD(v17) = 4095; /*0x1027b1f4*/
unk_10AB537A = v17; /*0x1027b200*/
v18 = v15 /*0x1027b230*/
+ ((1431655766
* (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_107446E0[(unsigned __int16)word_10AB53A2[0]])) >> 32);
if ( (unsigned __int16)v18 >= 0xFFFu ) /*0x1027b239*/
LOWORD(v18) = 4095; /*0x1027b23b*/
unk_10AB5360 = v18; /*0x1027b24e*/
sub_10275300(a1: 3u, a2: (unsigned __int8 *)&byte_107465E5); /*0x1027b256*/
LOBYTE(v1) = sub_10275B00(); /*0x1027b25e*/
return v1; /*0x1027b271*/
case 0xBu: /*0x1027af3e*/
LOWORD(v1) = word_10AB53A4; /*0x1027b272*/
if ( (unsigned __int16)word_10AB53A4 > 3u ) /*0x1027b27c*/
{
LOWORD(v1) = 3; /*0x1027b27e*/
word_10AB53A4 = 3; /*0x1027b282*/
}
sub_1027F3C0( /*0x1027b2b2*/
a1: v1,
a2: dword_10AB5390,
a3: word_107448E0[dword_10AB50A8],
a4: 12,
a5: byte_107465D0,
a6: "3*8+?0",
3);
LOBYTE(v1) = sub_10275200(a1: 0xCu, a2: byte_107465D0); /*0x1027b2be*/
return v1; /*0x1027b2d4*/
case 0xCu: /*0x1027af3e*/
v19 = word_10AB53A6; /*0x1027b2d5*/
if ( word_10AB53A6 != 0 ) /*0x1027b2df*/
{
if ( (unsigned __int16)word_10AB53A6 <= 0x7Fu ) /*0x1027b2eb*/
goto LABEL_40; /*0x1027b2eb*/
v19 = 127; /*0x1027b2ed*/
}
else
{
v19 = 1; /*0x1027b2e1*/
}
word_10AB53A6 = v19; /*0x1027b2f1*/
LABEL_40:
word_10AB51DA = ((unsigned __int16)word_10745388[dword_10AB50A8] * *((__int16 *)&unk_107445D8 - v19)) >> 15; /*0x1027b2f7*/
word_10AB51C4 = word_10AB51DA; /*0x1027b330*/
word_10AB51E2 = word_107444D8[(unsigned __int16)word_10AB53A6]; /*0x1027b355*/
unk_10AB51E0 = word_10AB51E2; /*0x1027b364*/
word_10AB51DE = word_10AB51E2; /*0x1027b373*/
word_10AB51DC = word_10AB51E2; /*0x1027b382*/
unk_10AB51CC = word_10AB51E2; /*0x1027b391*/
word_10AB51CA = word_10AB51E2; /*0x1027b3a0*/
word_10AB51C8 = word_10AB51E2; /*0x1027b3b4*/
word_10AB51C6 = word_10AB51E2; /*0x1027b3be*/
LOBYTE(v1) = sub_10275200(a1: 0xAu, a2: (unsigned __int8 *)&byte_10746604); /*0x1027b3c6*/
break; /*0x1027b3dc*/
case 0xDu: /*0x1027af3e*/
LABEL_7:
if ( word_10AB53A8 != 0 ) /*0x1027affc*/
{
if ( (unsigned __int16)word_10AB53A8 > 0xAu ) /*0x1027b011*/
word_10AB53A8 = 10; /*0x1027b013*/
}
else
{
word_10AB53A8 = 1; /*0x1027affe*/
}
sub_1027EF00(a1: word_10AB538E, a2: word_107448E0[dword_10AB50A8], a3: &unk_107465B8); /*0x1027b039*/
v2 = (unsigned __int8 *)&unk_107465B9; /*0x1027b041*/
for ( j = 4; j != 0; --j ) /*0x1027b046*/
{
v4 = *v2; /*0x1027b050*/
v5 = dword_10744008[(unsigned __int16)word_10AB53A8]; /*0x1027b062*/
v6 = word_10AB50CE[v4]; /*0x1027b069*/
v7 = (v5 * v6) >> 14; /*0x1027b071*/
if ( v7 <= 0x7FFF ) /*0x1027b079*/
{
word_10AB50CE[v4] = v7; /*0x1027b095*/
word_10AB50CE[v2[1]] = (v6 * (0x8000 - v5)) >> 14; /*0x1027b0ae*/
}
else
{
word_10AB50CE[v4] = 0x7FFF; /*0x1027b07b*/
word_10AB50CE[v2[1]] = 0; /*0x1027b089*/
}
v2 += 3; /*0x1027b0b6*/
}
LOBYTE(v1) = sub_10275200(a1: 0xCu, a2: (unsigned __int8 *)&unk_107465B8); /*0x1027b0c3*/
return v1; /*0x1027b0da*/
case 0xEu: /*0x1027af3e*/
word_10AB53AA[0] = 64; /*0x1027b3df*/
unk_10AB5246 = sub_10146940(a1: 64); /*0x1027b3fb*/
LOBYTE(v1) = sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_107465F3); /*0x1027b403*/
return v1; /*0x1027b419*/
case 0xFFu: /*0x1027af3e*/
word_10AB5244 = 2368; /*0x1027b41f*/
word_10AB5220 = 2368; /*0x1027b425*/
byte_10AB5410 = 1; /*0x1027b43c*/
word_10AB523A = 0x7FFF; /*0x1027b443*/
word_10AB5226 = 0x7FFF; /*0x1027b44c*/
word_10AB5222 = 4736; /*0x1027b455*/
word_10AB521E = 0; /*0x1027b45e*/
word_10AB522A = 32704; /*0x1027b467*/
word_10AB5228 = -9408; /*0x1027b470*/
word_10AB520A = 16640; /*0x1027b479*/
word_10AB5206 = 16576; /*0x1027b480*/
word_10AB5208 = 16128; /*0x1027b487*/
word_10AB5210 = 16640; /*0x1027b48d*/
word_10AB520C = 16576; /*0x1027b494*/
word_10AB5266 = 16128; /*0x1027b49b*/
word_10AB520E = 16128; /*0x1027b4a1*/
sub_1027AF20(a1: 0); /*0x1027b4a7*/
sub_1027AF20(a1: 1); /*0x1027b4ae*/
sub_1027AF20(a1: 3); /*0x1027b4b5*/
sub_1027AF20(a1: 4); /*0x1027b4bc*/
sub_1027AF20(a1: 11); /*0x1027b4c3*/
sub_1027AF20(a1: 12); /*0x1027b4ca*/
sub_1027AF20(a1: 14); /*0x1027b4d1*/
v20 = 0; /*0x1027b4d9*/
v21 = (unsigned __int8 *)&unk_107465A9; /*0x1027b4db*/
for ( k = 4; k != 0; --k ) /*0x1027b4e0*/
{
v23 = (unsigned __int16)v20; /*0x1027b4e8*/
v24 = v20 + 1; /*0x1027b4eb*/
v28[v23] = *(v21 - 1); /*0x1027b4ec*/
v25 = *v21; /*0x1027b4f0*/
v26 = (unsigned __int16)v24; /*0x1027b4f2*/
v20 = v24 + 1; /*0x1027b4f5*/
v21 += 4; /*0x1027b4f6*/
v28[v26] = v25; /*0x1027b4fa*/
}
sub_10275300(a1: 8u, a2: v28); /*0x1027b507*/
sub_10275300(a1: 1u, a2: (unsigned __int8 *)&byte_107465E4); /*0x1027b513*/
LOBYTE(v1) = sub_10275300(a1: 6u, a2: "3*8+?0"); /*0x1027b51f*/
byte_10AB5410 = 0; /*0x1027b527*/
break;
default:
return v1;
}
return v1; /*0x1027af97*/
}
