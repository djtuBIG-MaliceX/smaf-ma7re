// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DB840
// address: 0x100db840
// end: 0x100dc459
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DB840(unsigned __int8 a1)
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

result = a1; /*0x100db84c*/
switch ( a1 ) /*0x100db859*/
{
case 0u: /*0x100db859*/
v2 = word_1099A436; /*0x100db8d0*/
if ( (unsigned __int16)word_1099A436 > 0x45u ) /*0x100db8db*/
{
v2 = 69; /*0x100db8dd*/
word_1099A436 = 69; /*0x100db8e1*/
}
sub_100DF230(a1: v2, a2: word_10414FCE[6 * (unsigned __int8)byte_1099A639], a3: word_1099A440, a4: &unk_10416488); /*0x100db90d*/
sub_100DF230( /*0x100db93e*/
a1: word_1099A436,
a2: word_10414FD0[6 * (unsigned __int8)byte_1099A639],
a3: word_1099A442,
a4: byte_1041648B);
sub_100DF230( /*0x100db971*/
a1: word_1099A436,
a2: word_10414FD2[6 * (unsigned __int8)byte_1099A639],
a3: word_1099A444,
a4: byte_1041648E);
switch ( dword_1099A150 ) /*0x100db981*/
{
case 9: /*0x100db981*/
case 11: /*0x100db981*/
sub_100DF230( /*0x100db989*/
a1: word_1099A436,
a2: word_10414FD0[6 * (unsigned __int8)byte_1099A639],
a3: (unsigned __int8)(word_1099A446 + word_1099A442),
a4: byte_10416491);
break;
case 10: /*0x100db981*/
sub_100DF230( /*0x100dba1b*/
a1: word_1099A436,
a2: word_10414FD2[6 * (unsigned __int8)byte_1099A639],
a3: (unsigned __int8)(word_1099A446 + word_1099A444),
a4: byte_10416491);
break;
default:
break; /*0x100db981*/
}
return sub_100D54C0(a1: 0xCu, a2: (unsigned __int8 *)&unk_10416488); /*0x100db9e5*/
case 1u: /*0x100db859*/
v3 = dword_1099A438; /*0x100dba1d*/
if ( (unsigned __int16)dword_1099A438 > 0xAu ) /*0x100dba27*/
{
v3 = 10; /*0x100dba2b*/
LOWORD(dword_1099A438) = 10; /*0x100dba2f*/
}
sub_100DF510(a1: v3, a2: 0, a3: word_1099A440, a4: &unk_10416478); /*0x100dba47*/
sub_100DF510( /*0x100dba75*/
a1: dword_1099A438,
a2: byte_10414FB9[(unsigned __int8)byte_1099A638],
a3: word_1099A442,
a4: &unk_1041647C);
sub_100DF510( /*0x100dbaa1*/
a1: dword_1099A438,
a2: byte_10414FBA[(unsigned __int8)byte_1099A638],
a3: word_1099A444,
a4: &unk_10416480);
switch ( dword_1099A150 ) /*0x100dbab1*/
{
case 9: /*0x100dbab1*/
case 11: /*0x100dbab1*/
sub_100DF510( /*0x100dbabd*/
a1: dword_1099A438,
a2: byte_10414FBB[(unsigned __int8)byte_1099A638],
a3: (unsigned __int8)(word_1099A446 + word_1099A442),
a4: &unk_10416484);
break;
case 10: /*0x100dbab1*/
sub_100DF510( /*0x100dbba9*/
a1: dword_1099A438,
a2: byte_10414FBB[(unsigned __int8)byte_1099A638],
a3: (unsigned __int8)(word_1099A446 + word_1099A444),
a4: &unk_10416484);
break;
default:
break; /*0x100dbab1*/
}
v4 = 0; /*0x100dbaf6*/
v5 = (unsigned __int8 *)&unk_1041647B; /*0x100dbaf8*/
for ( i = 4; i != 0; --i ) /*0x100dbafd*/
{
v7 = (unsigned __int16)v4; /*0x100dbb05*/
v8 = v4 + 1; /*0x100dbb08*/
v23[v7] = *(v5 - 1); /*0x100dbb09*/
v9 = *v5; /*0x100dbb0d*/
v10 = (unsigned __int16)v8; /*0x100dbb0f*/
v4 = v8 + 1; /*0x100dbb12*/
v5 += 4; /*0x100dbb13*/
v23[v10] = v9; /*0x100dbb17*/
}
sub_100D55C0(a1: 8u, a2: v23); /*0x100dbb24*/
sub_100DF680( /*0x100dbb5b*/
a1: (unsigned __int16)word_1099A44C,
a2: dword_1099A438,
a3: word_10414550[dword_1099A150],
a4: 12,
a5: byte_104164A0,
a6: "3*8+?0",
3);
return sub_100D5DC0(); /*0x100dbb76*/
case 2u: /*0x100db859*/
if ( (unsigned int)HIWORD(dword_1099A438) > (unsigned __int8)byte_107772E8[dword_1099A150] ) /*0x100dbbbd*/
HIWORD(dword_1099A438) = (unsigned __int8)byte_107772E8[dword_1099A150]; /*0x100dbbbf*/
goto LABEL_26; /*0x100dbbbf*/
case 3u: /*0x100db859*/
sub_100DE8D0(a1: 3, a2: 3); /*0x100db876*/
return sub_100DDF40( /*0x100db895*/
a1: 1,
a2: 1,
a3: (unsigned __int8)byte_1099A43C,
a4: 64,
a5: 0,
a6: byte_104162E8,
a7: byte_104162E8);
case 4u: /*0x100db859*/
sub_100DE8D0(a1: 4, a2: 4); /*0x100db8b0*/
return sub_100DDF40( /*0x100db8ce*/
a1: 1,
a2: 0,
a3: (unsigned __int8)byte_1099A43E,
a4: 64,
a5: 0,
a6: byte_104162EC,
a7: byte_104162EC);
case 5u: /*0x100db859*/
v16 = word_1099A440; /*0x100dbe64*/
if ( (unsigned __int16)word_1099A440 > 0x21u ) /*0x100dbe6e*/
{
v16 = 33; /*0x100dbe72*/
word_1099A440 = 33; /*0x100dbe76*/
}
sub_100DF230(a1: word_1099A436, a2: word_10414FCE[6 * (unsigned __int8)byte_1099A639], a3: v16, a4: &unk_10416488); /*0x100dbea1*/
sub_100DF510(a1: dword_1099A438, a2: 0, a3: word_1099A440, a4: &unk_10416478); /*0x100dbec0*/
sub_100D55C0(a1: 3u, a2: byte_10416479); /*0x100dbecc*/
sub_100D54C0(a1: 3u, a2: (unsigned __int8 *)&unk_10416488); /*0x100dbed8*/
return sub_100D5DC0(); /*0x100dbef3*/
case 6u: /*0x100db859*/
v17 = word_1099A442; /*0x100dbef4*/
if ( (unsigned __int16)word_1099A442 > 0x34u ) /*0x100dbefe*/
{
v17 = 52; /*0x100dbf02*/
word_1099A442 = 52; /*0x100dbf06*/
}
sub_100DF230(a1: word_1099A436, a2: word_10414FD0[6 * (unsigned __int8)byte_1099A639], a3: v17, a4: byte_1041648B); /*0x100dbf30*/
sub_100DF510( /*0x100dbf5e*/
a1: dword_1099A438,
a2: byte_10414FB9[(unsigned __int8)byte_1099A638],
a3: word_1099A442,
a4: &unk_1041647C);
sub_100D55C0(a1: 3u, a2: byte_1041647D); /*0x100dbf6a*/
sub_100D54C0(a1: 3u, a2: byte_1041648B); /*0x100dbf76*/
if ( dword_1099A150 == 9 ) /*0x100dbf86*/
{
sub_100DF230( /*0x100dbfc1*/
a1: word_1099A436,
a2: word_10414FD0[6 * (unsigned __int8)byte_1099A639],
a3: (unsigned __int8)(word_1099A446 + word_1099A442),
a4: byte_10416491);
sub_100DF510( /*0x100dbff8*/
a1: dword_1099A438,
a2: byte_10414FBB[(unsigned __int8)byte_1099A638],
a3: (unsigned __int8)(word_1099A446 + word_1099A442),
a4: &unk_10416484);
sub_100D55C0(a1: 3u, a2: byte_10416485); /*0x100dc004*/
sub_100D54C0(a1: 3u, a2: byte_10416491); /*0x100dc010*/
}
if ( dword_1099A150 != 11 ) /*0x100dc01f*/
return sub_100D5DC0(); /*0x100dc01f*/
sub_100DF230( /*0x100dc05b*/
a1: word_1099A436,
a2: word_10414FD0[6 * (unsigned __int8)byte_1099A639],
a3: (unsigned __int8)(word_1099A446 + word_1099A442),
a4: byte_10416491);
sub_100DF510( /*0x100dc090*/
a1: dword_1099A438,
a2: byte_10414FBB[(unsigned __int8)byte_1099A638],
a3: (unsigned __int8)(word_1099A446 + word_1099A442),
a4: &unk_10416484);
goto LABEL_54; /*0x100dc090*/
case 7u: /*0x100db859*/
v18 = word_1099A444; /*0x100dc0c4*/
if ( (unsigned __int16)word_1099A444 > 0x46u ) /*0x100dc0ce*/
{
v18 = 70; /*0x100dc0d2*/
word_1099A444 = 70; /*0x100dc0d6*/
}
sub_100DF230(a1: word_1099A436, a2: word_10414FD2[6 * (unsigned __int8)byte_1099A639], a3: v18, a4: byte_1041648E); /*0x100dc100*/
sub_100DF510( /*0x100dc12e*/
a1: dword_1099A438,
a2: byte_10414FBA[(unsigned __int8)byte_1099A638],
a3: word_1099A444,
a4: &unk_10416480);
sub_100D55C0(a1: 3u, a2: byte_10416481); /*0x100dc13a*/
sub_100D54C0(a1: 3u, a2: byte_1041648E); /*0x100dc146*/
if ( dword_1099A150 != 10 ) /*0x100dc156*/
return sub_100D5DC0(); /*0x100dc156*/
sub_100DF230( /*0x100dc191*/
a1: word_1099A436,
a2: word_10414FD2[6 * (unsigned __int8)byte_1099A639],
a3: (unsigned __int8)(word_1099A446 + word_1099A444),
a4: byte_10416491);
sub_100DF510( /*0x100dc1c8*/
a1: dword_1099A438,
a2: byte_10414FBB[(unsigned __int8)byte_1099A638],
a3: (unsigned __int8)(word_1099A446 + word_1099A444),
a4: &unk_10416484);
LABEL_54:
sub_100D55C0(a1: 3u, a2: byte_10416485); /*0x100dc095*/
sub_100D54C0(a1: 3u, a2: byte_10416491); /*0x100dc0a8*/
return sub_100D5DC0(); /*0x100dc0c3*/
case 8u: /*0x100db859*/
if ( (unsigned __int16)word_1099A446 > 0x10u ) /*0x100dc1d9*/
word_1099A446 = 16; /*0x100dc1db*/
switch ( dword_1099A150 ) /*0x100dc1e9*/
{
case 9: /*0x100dc1e9*/
case 11: /*0x100dc1e9*/
sub_100DF230( /*0x100dc1f5*/
a1: word_1099A436,
a2: word_10414FD0[6 * (unsigned __int8)byte_1099A639],
a3: (unsigned __int8)(word_1099A446 + word_1099A442),
a4: byte_10416491);
sub_100DF510( /*0x100dc262*/
a1: dword_1099A438,
a2: byte_10414FBB[(unsigned __int8)byte_1099A638],
a3: (unsigned __int8)(word_1099A446 + word_1099A442),
a4: &unk_10416484);
break;
case 10: /*0x100dc1e9*/
sub_100DF230( /*0x100dc2cf*/
a1: word_1099A436,
a2: word_10414FD2[6 * (unsigned __int8)byte_1099A639],
a3: (unsigned __int8)(word_1099A446 + word_1099A444),
a4: byte_10416491);
sub_100DF510( /*0x100dc304*/
a1: dword_1099A438,
a2: byte_10414FBB[(unsigned __int8)byte_1099A638],
a3: (unsigned __int8)(word_1099A446 + word_1099A444),
a4: &unk_10416484);
break;
default:
break; /*0x100dc1e9*/
}
sub_100D55C0(a1: 3u, a2: byte_10416485); /*0x100dc271*/
sub_100D54C0(a1: 3u, a2: byte_10416491); /*0x100dc27d*/
return sub_100D5DC0(); /*0x100dc298*/
case 0xAu: /*0x100db859*/
LABEL_26:
if ( (unsigned int)word_1099A44A[0] > (unsigned __int8)byte_107772F4[dword_1099A150] ) /*0x100dbbd4*/
word_1099A44A[0] = (unsigned __int8)byte_107772F4[dword_1099A150]; /*0x100dbbd6*/
v11 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_10414350[HIWORD(dword_1099A438)])) >> 32; /*0x100dbc0b*/
LOWORD(v11) = unk_1099A41A + v11; /*0x100dbc0d*/
v12 = v11; /*0x100dbc1d*/
if ( (unsigned __int16)v11 >= 0xFFFu ) /*0x100dbc1f*/
v12 = 4095; /*0x100dbc21*/
unk_1099A422 = v12; /*0x100dbc32*/
v13 = v11; /*0x100dbc3a*/
if ( (unsigned __int16)v11 >= 0xFFFu ) /*0x100dbc3c*/
v13 = 4095; /*0x100dbc3e*/
unk_1099A420 = v13; /*0x100dbc4a*/
v14 = v11 /*0x100dbc7a*/
+ ((1431655766
* (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_10414350[(unsigned __int16)word_1099A44A[0]])) >> 32);
if ( (unsigned __int16)v14 >= 0xFFFu ) /*0x100dbc83*/
LOWORD(v14) = 4095; /*0x100dbc85*/
unk_1099A408 = v14; /*0x100dbc98*/
sub_100D55C0(a1: 3u, a2: (unsigned __int8 *)&byte_104164B5); /*0x100dbca0*/
return sub_100D5DC0(); /*0x100dbcbb*/
case 0xBu: /*0x100db859*/
LOWORD(result) = word_1099A44C; /*0x100dbcbc*/
if ( (unsigned __int16)word_1099A44C > 3u ) /*0x100dbcc6*/
{
LOWORD(result) = 3; /*0x100dbcc8*/
word_1099A44C = 3; /*0x100dbccc*/
}
sub_100DF680( /*0x100dbcfc*/
a1: result,
a2: dword_1099A438,
a3: word_10414550[dword_1099A150],
a4: 12,
a5: byte_104164A0,
a6: "3*8+?0",
3);
return sub_100D54C0(a1: 0xCu, a2: byte_104164A0); /*0x100dbd1e*/
case 0xCu: /*0x100db859*/
v15 = word_1099A44E; /*0x100dbd1f*/
if ( word_1099A44E != 0 ) /*0x100dbd29*/
{
if ( (unsigned __int16)word_1099A44E <= 0x7Fu ) /*0x100dbd35*/
goto LABEL_43; /*0x100dbd35*/
v15 = 127; /*0x100dbd37*/
}
else
{
v15 = 1; /*0x100dbd2b*/
}
word_1099A44E = v15; /*0x100dbd3b*/
LABEL_43:
word_1099A282 = ((unsigned __int16)word_10414FF8[dword_1099A150] * *((__int16 *)&unk_10414248 - v15)) >> 15; /*0x100dbd41*/
word_1099A26C = word_1099A282; /*0x100dbd81*/
word_1099A28A = word_10414148[(unsigned __int16)word_1099A44E]; /*0x100dbd9f*/
unk_1099A288 = word_1099A28A; /*0x100dbdae*/
word_1099A286 = word_1099A28A; /*0x100dbdbd*/
word_1099A284 = word_1099A28A; /*0x100dbdcc*/
unk_1099A274 = word_1099A28A; /*0x100dbddb*/
word_1099A272 = word_1099A28A; /*0x100dbdea*/
word_1099A270 = word_1099A28A; /*0x100dbdfe*/
word_1099A26E = word_1099A28A; /*0x100dbe08*/
result = sub_100D54C0(a1: 0xAu, a2: (unsigned __int8 *)&byte_104164D4); /*0x100dbe10*/
break; /*0x100dbe26*/
case 0xEu: /*0x100db859*/
word_1099A452[0] = 64; /*0x100dbe29*/
unk_1099A2EE = sub_10146940(a1: 64); /*0x100dbe45*/
return sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164C3); /*0x100dbe63*/
case 0xFFu: /*0x100db859*/
word_1099A2E2 = 0x7FFF; /*0x100dc30e*/
word_1099A2CE = 0x7FFF; /*0x100dc314*/
byte_1099A639 = dword_1099A150 - 9; /*0x100dc321*/
byte_1099A4B8 = 1; /*0x100dc32b*/
byte_1099A638 = 4 * (dword_1099A150 - 9); /*0x100dc332*/
sub_100DB840(a1: 0); /*0x100dc337*/
sub_100DB840(a1: 1); /*0x100dc33e*/
sub_100DB840(a1: 2); /*0x100dc345*/
sub_100DB840(a1: 3); /*0x100dc34c*/
sub_100DB840(a1: 4); /*0x100dc353*/
sub_100DB840(a1: 5); /*0x100dc35a*/
sub_100DB840(a1: 6); /*0x100dc361*/
sub_100DB840(a1: 7); /*0x100dc368*/
sub_100DB840(a1: 8); /*0x100dc36f*/
sub_100DB840(a1: 11); /*0x100dc376*/
sub_100DB840(a1: 12); /*0x100dc37d*/
sub_100DB840(a1: 14); /*0x100dc384*/
v19 = v23; /*0x100dc38c*/
v20 = (unsigned __int8 *)&unk_10416478; /*0x100dc390*/
for ( j = 4; j != 0; --j ) /*0x100dc395*/
{
v22 = *v20; /*0x100dc3a0*/
v20 += 4; /*0x100dc3a2*/
*v19++ = v22; /*0x100dc3a5*/
}
sub_100D55C0(a1: 4u, a2: v23); /*0x100dc3b2*/
sub_100D55C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164B4); /*0x100dc3be*/
sub_100D55C0(a1: 6u, a2: "3*8+?0"); /*0x100dc3ca*/
word_1099A2EC = 2368; /*0x100dc3dc*/
word_1099A2C8 = 2368; /*0x100dc3e2*/
word_1099A2AE = 16576; /*0x100dc3f2*/
word_1099A2B4 = 16576; /*0x100dc3f9*/
word_1099A2CA = 4736; /*0x100dc404*/
word_1099A2C6 = 0; /*0x100dc40d*/
word_1099A2D2 = 32704; /*0x100dc416*/
word_1099A2D0 = -9408; /*0x100dc41f*/
word_1099A2B2 = 16640; /*0x100dc428*/
word_1099A2B0 = 16128; /*0x100dc42f*/
word_1099A2B8 = 16640; /*0x100dc435*/
word_1099A30E = 16128; /*0x100dc43c*/
word_1099A2B6 = 16128; /*0x100dc442*/
byte_1099A4B8 = 0; /*0x100dc448*/
return 16128; /*0x100dc3e8*/
default:
return result;
}
return result; /*0x100db89f*/
}
