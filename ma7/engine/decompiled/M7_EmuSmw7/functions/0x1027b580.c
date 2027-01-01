// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027B580
// address: 0x1027b580
// end: 0x1027c199
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027B580(unsigned __int8 a1)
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

result = a1; /*0x1027b58c*/
switch ( a1 ) /*0x1027b599*/
{
case 0u: /*0x1027b599*/
v2 = word_10AB538E; /*0x1027b610*/
if ( (unsigned __int16)word_10AB538E > 0x45u ) /*0x1027b61b*/
{
v2 = 69; /*0x1027b61d*/
word_10AB538E = 69; /*0x1027b621*/
}
sub_1027EF70(a1: v2, a2: word_1074535E[6 * (unsigned __int8)byte_10AB54CB], a3: word_10AB5398, a4: &unk_107465B8); /*0x1027b64d*/
sub_1027EF70( /*0x1027b67e*/
a1: word_10AB538E,
a2: word_10745360[6 * (unsigned __int8)byte_10AB54CB],
a3: word_10AB539A,
a4: byte_107465BB);
sub_1027EF70( /*0x1027b6b1*/
a1: word_10AB538E,
a2: word_10745362[6 * (unsigned __int8)byte_10AB54CB],
a3: word_10AB539C,
a4: byte_107465BE);
switch ( dword_10AB50A8 ) /*0x1027b6c1*/
{
case 9: /*0x1027b6c1*/
case 11: /*0x1027b6c1*/
sub_1027EF70( /*0x1027b6c9*/
a1: word_10AB538E,
a2: word_10745360[6 * (unsigned __int8)byte_10AB54CB],
a3: (unsigned __int8)(word_10AB539E + word_10AB539A),
a4: byte_107465C1);
break;
case 10: /*0x1027b6c1*/
sub_1027EF70( /*0x1027b75b*/
a1: word_10AB538E,
a2: word_10745362[6 * (unsigned __int8)byte_10AB54CB],
a3: (unsigned __int8)(word_10AB539E + word_10AB539C),
a4: byte_107465C1);
break;
default:
break; /*0x1027b6c1*/
}
return sub_10275200(a1: 0xCu, a2: (unsigned __int8 *)&unk_107465B8); /*0x1027b725*/
case 1u: /*0x1027b599*/
v3 = dword_10AB5390; /*0x1027b75d*/
if ( (unsigned __int16)dword_10AB5390 > 0xAu ) /*0x1027b767*/
{
v3 = 10; /*0x1027b76b*/
LOWORD(dword_10AB5390) = 10; /*0x1027b76f*/
}
sub_1027F250(a1: v3, a2: 0, a3: word_10AB5398, a4: &unk_107465A8); /*0x1027b787*/
sub_1027F250( /*0x1027b7b5*/
a1: dword_10AB5390,
a2: byte_10745349[(unsigned __int8)byte_10AB54CA],
a3: word_10AB539A,
a4: &unk_107465AC);
sub_1027F250( /*0x1027b7e1*/
a1: dword_10AB5390,
a2: byte_1074534A[(unsigned __int8)byte_10AB54CA],
a3: word_10AB539C,
a4: &unk_107465B0);
switch ( dword_10AB50A8 ) /*0x1027b7f1*/
{
case 9: /*0x1027b7f1*/
case 11: /*0x1027b7f1*/
sub_1027F250( /*0x1027b7fd*/
a1: dword_10AB5390,
a2: byte_1074534B[(unsigned __int8)byte_10AB54CA],
a3: (unsigned __int8)(word_10AB539E + word_10AB539A),
a4: &unk_107465B4);
break;
case 10: /*0x1027b7f1*/
sub_1027F250( /*0x1027b8e9*/
a1: dword_10AB5390,
a2: byte_1074534B[(unsigned __int8)byte_10AB54CA],
a3: (unsigned __int8)(word_10AB539E + word_10AB539C),
a4: &unk_107465B4);
break;
default:
break; /*0x1027b7f1*/
}
v4 = 0; /*0x1027b836*/
v5 = (unsigned __int8 *)&unk_107465AB; /*0x1027b838*/
for ( i = 4; i != 0; --i ) /*0x1027b83d*/
{
v7 = (unsigned __int16)v4; /*0x1027b845*/
v8 = v4 + 1; /*0x1027b848*/
v23[v7] = *(v5 - 1); /*0x1027b849*/
v9 = *v5; /*0x1027b84d*/
v10 = (unsigned __int16)v8; /*0x1027b84f*/
v4 = v8 + 1; /*0x1027b852*/
v5 += 4; /*0x1027b853*/
v23[v10] = v9; /*0x1027b857*/
}
sub_10275300(a1: 8u, a2: v23); /*0x1027b864*/
sub_1027F3C0( /*0x1027b89b*/
a1: (unsigned __int16)word_10AB53A4,
a2: dword_10AB5390,
a3: word_107448E0[dword_10AB50A8],
a4: 12,
a5: byte_107465D0,
a6: "3*8+?0",
3);
return sub_10275B00(); /*0x1027b8b6*/
case 2u: /*0x1027b599*/
if ( (unsigned int)HIWORD(dword_10AB5390) > (unsigned __int8)byte_10797E40[dword_10AB50A8] ) /*0x1027b8fd*/
HIWORD(dword_10AB5390) = (unsigned __int8)byte_10797E40[dword_10AB50A8]; /*0x1027b8ff*/
goto LABEL_26; /*0x1027b8ff*/
case 3u: /*0x1027b599*/
sub_1027E610(a1: 3, a2: 3); /*0x1027b5b6*/
return sub_1027DC80( /*0x1027b5d5*/
a1: 1,
a2: 1,
a3: (unsigned __int8)byte_10AB5394,
a4: 64,
a5: 0,
a6: byte_10746418,
a7: byte_10746418);
case 4u: /*0x1027b599*/
sub_1027E610(a1: 4, a2: 4); /*0x1027b5f0*/
return sub_1027DC80( /*0x1027b60e*/
a1: 1,
a2: 0,
a3: (unsigned __int8)byte_10AB5396,
a4: 64,
a5: 0,
a6: byte_1074641C,
a7: byte_1074641C);
case 5u: /*0x1027b599*/
v16 = word_10AB5398; /*0x1027bba4*/
if ( (unsigned __int16)word_10AB5398 > 0x21u ) /*0x1027bbae*/
{
v16 = 33; /*0x1027bbb2*/
word_10AB5398 = 33; /*0x1027bbb6*/
}
sub_1027EF70(a1: word_10AB538E, a2: word_1074535E[6 * (unsigned __int8)byte_10AB54CB], a3: v16, a4: &unk_107465B8); /*0x1027bbe1*/
sub_1027F250(a1: dword_10AB5390, a2: 0, a3: word_10AB5398, a4: &unk_107465A8); /*0x1027bc00*/
sub_10275300(a1: 3u, a2: byte_107465A9); /*0x1027bc0c*/
sub_10275200(a1: 3u, a2: (unsigned __int8 *)&unk_107465B8); /*0x1027bc18*/
return sub_10275B00(); /*0x1027bc33*/
case 6u: /*0x1027b599*/
v17 = word_10AB539A; /*0x1027bc34*/
if ( (unsigned __int16)word_10AB539A > 0x34u ) /*0x1027bc3e*/
{
v17 = 52; /*0x1027bc42*/
word_10AB539A = 52; /*0x1027bc46*/
}
sub_1027EF70(a1: word_10AB538E, a2: word_10745360[6 * (unsigned __int8)byte_10AB54CB], a3: v17, a4: byte_107465BB); /*0x1027bc70*/
sub_1027F250( /*0x1027bc9e*/
a1: dword_10AB5390,
a2: byte_10745349[(unsigned __int8)byte_10AB54CA],
a3: word_10AB539A,
a4: &unk_107465AC);
sub_10275300(a1: 3u, a2: byte_107465AD); /*0x1027bcaa*/
sub_10275200(a1: 3u, a2: byte_107465BB); /*0x1027bcb6*/
if ( dword_10AB50A8 == 9 ) /*0x1027bcc6*/
{
sub_1027EF70( /*0x1027bd01*/
a1: word_10AB538E,
a2: word_10745360[6 * (unsigned __int8)byte_10AB54CB],
a3: (unsigned __int8)(word_10AB539E + word_10AB539A),
a4: byte_107465C1);
sub_1027F250( /*0x1027bd38*/
a1: dword_10AB5390,
a2: byte_1074534B[(unsigned __int8)byte_10AB54CA],
a3: (unsigned __int8)(word_10AB539E + word_10AB539A),
a4: &unk_107465B4);
sub_10275300(a1: 3u, a2: byte_107465B5); /*0x1027bd44*/
sub_10275200(a1: 3u, a2: byte_107465C1); /*0x1027bd50*/
}
if ( dword_10AB50A8 != 11 ) /*0x1027bd5f*/
return sub_10275B00(); /*0x1027bd5f*/
sub_1027EF70( /*0x1027bd9b*/
a1: word_10AB538E,
a2: word_10745360[6 * (unsigned __int8)byte_10AB54CB],
a3: (unsigned __int8)(word_10AB539E + word_10AB539A),
a4: byte_107465C1);
sub_1027F250( /*0x1027bdd0*/
a1: dword_10AB5390,
a2: byte_1074534B[(unsigned __int8)byte_10AB54CA],
a3: (unsigned __int8)(word_10AB539E + word_10AB539A),
a4: &unk_107465B4);
goto LABEL_54; /*0x1027bdd0*/
case 7u: /*0x1027b599*/
v18 = word_10AB539C; /*0x1027be04*/
if ( (unsigned __int16)word_10AB539C > 0x46u ) /*0x1027be0e*/
{
v18 = 70; /*0x1027be12*/
word_10AB539C = 70; /*0x1027be16*/
}
sub_1027EF70(a1: word_10AB538E, a2: word_10745362[6 * (unsigned __int8)byte_10AB54CB], a3: v18, a4: byte_107465BE); /*0x1027be40*/
sub_1027F250( /*0x1027be6e*/
a1: dword_10AB5390,
a2: byte_1074534A[(unsigned __int8)byte_10AB54CA],
a3: word_10AB539C,
a4: &unk_107465B0);
sub_10275300(a1: 3u, a2: byte_107465B1); /*0x1027be7a*/
sub_10275200(a1: 3u, a2: byte_107465BE); /*0x1027be86*/
if ( dword_10AB50A8 != 10 ) /*0x1027be96*/
return sub_10275B00(); /*0x1027be96*/
sub_1027EF70( /*0x1027bed1*/
a1: word_10AB538E,
a2: word_10745362[6 * (unsigned __int8)byte_10AB54CB],
a3: (unsigned __int8)(word_10AB539E + word_10AB539C),
a4: byte_107465C1);
sub_1027F250( /*0x1027bf08*/
a1: dword_10AB5390,
a2: byte_1074534B[(unsigned __int8)byte_10AB54CA],
a3: (unsigned __int8)(word_10AB539E + word_10AB539C),
a4: &unk_107465B4);
LABEL_54:
sub_10275300(a1: 3u, a2: byte_107465B5); /*0x1027bdd5*/
sub_10275200(a1: 3u, a2: byte_107465C1); /*0x1027bde8*/
return sub_10275B00(); /*0x1027be03*/
case 8u: /*0x1027b599*/
if ( (unsigned __int16)word_10AB539E > 0x10u ) /*0x1027bf19*/
word_10AB539E = 16; /*0x1027bf1b*/
switch ( dword_10AB50A8 ) /*0x1027bf29*/
{
case 9: /*0x1027bf29*/
case 11: /*0x1027bf29*/
sub_1027EF70( /*0x1027bf35*/
a1: word_10AB538E,
a2: word_10745360[6 * (unsigned __int8)byte_10AB54CB],
a3: (unsigned __int8)(word_10AB539E + word_10AB539A),
a4: byte_107465C1);
sub_1027F250( /*0x1027bfa2*/
a1: dword_10AB5390,
a2: byte_1074534B[(unsigned __int8)byte_10AB54CA],
a3: (unsigned __int8)(word_10AB539E + word_10AB539A),
a4: &unk_107465B4);
break;
case 10: /*0x1027bf29*/
sub_1027EF70( /*0x1027c00f*/
a1: word_10AB538E,
a2: word_10745362[6 * (unsigned __int8)byte_10AB54CB],
a3: (unsigned __int8)(word_10AB539E + word_10AB539C),
a4: byte_107465C1);
sub_1027F250( /*0x1027c044*/
a1: dword_10AB5390,
a2: byte_1074534B[(unsigned __int8)byte_10AB54CA],
a3: (unsigned __int8)(word_10AB539E + word_10AB539C),
a4: &unk_107465B4);
break;
default:
break; /*0x1027bf29*/
}
sub_10275300(a1: 3u, a2: byte_107465B5); /*0x1027bfb1*/
sub_10275200(a1: 3u, a2: byte_107465C1); /*0x1027bfbd*/
return sub_10275B00(); /*0x1027bfd8*/
case 0xAu: /*0x1027b599*/
LABEL_26:
if ( (unsigned int)word_10AB53A2[0] > (unsigned __int8)byte_10797E4C[dword_10AB50A8] ) /*0x1027b914*/
word_10AB53A2[0] = (unsigned __int8)byte_10797E4C[dword_10AB50A8]; /*0x1027b916*/
v11 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_107446E0[HIWORD(dword_10AB5390)])) >> 32; /*0x1027b94b*/
LOWORD(v11) = unk_10AB5372 + v11; /*0x1027b94d*/
v12 = v11; /*0x1027b95d*/
if ( (unsigned __int16)v11 >= 0xFFFu ) /*0x1027b95f*/
v12 = 4095; /*0x1027b961*/
unk_10AB537A = v12; /*0x1027b972*/
v13 = v11; /*0x1027b97a*/
if ( (unsigned __int16)v11 >= 0xFFFu ) /*0x1027b97c*/
v13 = 4095; /*0x1027b97e*/
unk_10AB5378 = v13; /*0x1027b98a*/
v14 = v11 /*0x1027b9ba*/
+ ((1431655766
* (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_107446E0[(unsigned __int16)word_10AB53A2[0]])) >> 32);
if ( (unsigned __int16)v14 >= 0xFFFu ) /*0x1027b9c3*/
LOWORD(v14) = 4095; /*0x1027b9c5*/
unk_10AB5360 = v14; /*0x1027b9d8*/
sub_10275300(a1: 3u, a2: (unsigned __int8 *)&byte_107465E5); /*0x1027b9e0*/
return sub_10275B00(); /*0x1027b9fb*/
case 0xBu: /*0x1027b599*/
LOWORD(result) = word_10AB53A4; /*0x1027b9fc*/
if ( (unsigned __int16)word_10AB53A4 > 3u ) /*0x1027ba06*/
{
LOWORD(result) = 3; /*0x1027ba08*/
word_10AB53A4 = 3; /*0x1027ba0c*/
}
sub_1027F3C0( /*0x1027ba3c*/
a1: result,
a2: dword_10AB5390,
a3: word_107448E0[dword_10AB50A8],
a4: 12,
a5: byte_107465D0,
a6: "3*8+?0",
3);
return sub_10275200(a1: 0xCu, a2: byte_107465D0); /*0x1027ba5e*/
case 0xCu: /*0x1027b599*/
v15 = word_10AB53A6; /*0x1027ba5f*/
if ( word_10AB53A6 != 0 ) /*0x1027ba69*/
{
if ( (unsigned __int16)word_10AB53A6 <= 0x7Fu ) /*0x1027ba75*/
goto LABEL_43; /*0x1027ba75*/
v15 = 127; /*0x1027ba77*/
}
else
{
v15 = 1; /*0x1027ba6b*/
}
word_10AB53A6 = v15; /*0x1027ba7b*/
LABEL_43:
word_10AB51DA = ((unsigned __int16)word_10745388[dword_10AB50A8] * *((__int16 *)&unk_107445D8 - v15)) >> 15; /*0x1027ba81*/
word_10AB51C4 = word_10AB51DA; /*0x1027bac1*/
word_10AB51E2 = word_107444D8[(unsigned __int16)word_10AB53A6]; /*0x1027badf*/
unk_10AB51E0 = word_10AB51E2; /*0x1027baee*/
word_10AB51DE = word_10AB51E2; /*0x1027bafd*/
word_10AB51DC = word_10AB51E2; /*0x1027bb0c*/
unk_10AB51CC = word_10AB51E2; /*0x1027bb1b*/
word_10AB51CA = word_10AB51E2; /*0x1027bb2a*/
word_10AB51C8 = word_10AB51E2; /*0x1027bb3e*/
word_10AB51C6 = word_10AB51E2; /*0x1027bb48*/
result = sub_10275200(a1: 0xAu, a2: (unsigned __int8 *)&byte_10746604); /*0x1027bb50*/
break; /*0x1027bb66*/
case 0xEu: /*0x1027b599*/
word_10AB53AA[0] = 64; /*0x1027bb69*/
unk_10AB5246 = sub_10146940(a1: 64); /*0x1027bb85*/
return sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_107465F3); /*0x1027bba3*/
case 0xFFu: /*0x1027b599*/
word_10AB523A = 0x7FFF; /*0x1027c04e*/
word_10AB5226 = 0x7FFF; /*0x1027c054*/
byte_10AB54CB = dword_10AB50A8 - 9; /*0x1027c061*/
byte_10AB5410 = 1; /*0x1027c06b*/
byte_10AB54CA = 4 * (dword_10AB50A8 - 9); /*0x1027c072*/
sub_1027B580(a1: 0); /*0x1027c077*/
sub_1027B580(a1: 1); /*0x1027c07e*/
sub_1027B580(a1: 2); /*0x1027c085*/
sub_1027B580(a1: 3); /*0x1027c08c*/
sub_1027B580(a1: 4); /*0x1027c093*/
sub_1027B580(a1: 5); /*0x1027c09a*/
sub_1027B580(a1: 6); /*0x1027c0a1*/
sub_1027B580(a1: 7); /*0x1027c0a8*/
sub_1027B580(a1: 8); /*0x1027c0af*/
sub_1027B580(a1: 11); /*0x1027c0b6*/
sub_1027B580(a1: 12); /*0x1027c0bd*/
sub_1027B580(a1: 14); /*0x1027c0c4*/
v19 = v23; /*0x1027c0cc*/
v20 = (unsigned __int8 *)&unk_107465A8; /*0x1027c0d0*/
for ( j = 4; j != 0; --j ) /*0x1027c0d5*/
{
v22 = *v20; /*0x1027c0e0*/
v20 += 4; /*0x1027c0e2*/
*v19++ = v22; /*0x1027c0e5*/
}
sub_10275300(a1: 4u, a2: v23); /*0x1027c0f2*/
sub_10275300(a1: 1u, a2: (unsigned __int8 *)&byte_107465E4); /*0x1027c0fe*/
sub_10275300(a1: 6u, a2: "3*8+?0"); /*0x1027c10a*/
word_10AB5244 = 2368; /*0x1027c11c*/
word_10AB5220 = 2368; /*0x1027c122*/
word_10AB5206 = 16576; /*0x1027c132*/
word_10AB520C = 16576; /*0x1027c139*/
word_10AB5222 = 4736; /*0x1027c144*/
word_10AB521E = 0; /*0x1027c14d*/
word_10AB522A = 32704; /*0x1027c156*/
word_10AB5228 = -9408; /*0x1027c15f*/
word_10AB520A = 16640; /*0x1027c168*/
word_10AB5208 = 16128; /*0x1027c16f*/
word_10AB5210 = 16640; /*0x1027c175*/
word_10AB5266 = 16128; /*0x1027c17c*/
word_10AB520E = 16128; /*0x1027c182*/
byte_10AB5410 = 0; /*0x1027c188*/
return 16128; /*0x1027c128*/
default:
return result;
}
return result; /*0x1027b5df*/
}
