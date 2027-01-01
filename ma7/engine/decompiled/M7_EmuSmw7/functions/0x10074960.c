// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10074960
// address: 0x10074960
// end: 0x10075515
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10074960(unsigned __int8 a1)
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

result = a1; /*0x10074960*/
switch ( a1 ) /*0x10074970*/
{
case 0u: /*0x10074970*/
v2 = word_1095A1CE; /*0x100749ec*/
if ( (unsigned __int16)word_1095A1CE > 0x45u ) /*0x100749f7*/
{
v2 = 69; /*0x100749f9*/
word_1095A1CE = 69; /*0x100749fd*/
}
sub_10078240(a1: v2, a2: word_10348406[6 * (unsigned __int8)byte_1095A3D1], a3: word_1095A1D8, a4: &unk_103498C0); /*0x10074a29*/
sub_10078240( /*0x10074a5a*/
a1: word_1095A1CE,
a2: word_10348408[6 * (unsigned __int8)byte_1095A3D1],
a3: word_1095A1DA,
a4: byte_103498C3);
sub_10078240( /*0x10074a8d*/
a1: word_1095A1CE,
a2: word_1034840A[6 * (unsigned __int8)byte_1095A3D1],
a3: word_1095A1DC,
a4: byte_103498C6);
switch ( dword_10959EE8 ) /*0x10074a9d*/
{
case 9: /*0x10074a9d*/
case 11: /*0x10074a9d*/
sub_10078240( /*0x10074aa5*/
a1: word_1095A1CE,
a2: word_10348408[6 * (unsigned __int8)byte_1095A3D1],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DA),
a4: byte_103498C9);
break;
case 10: /*0x10074a9d*/
sub_10078240( /*0x10074b2e*/
a1: word_1095A1CE,
a2: word_1034840A[6 * (unsigned __int8)byte_1095A3D1],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DC),
a4: byte_103498C9);
break;
default:
break; /*0x10074a9d*/
}
return sub_1006E6E0(a1: 0xCu, a2: (unsigned __int8 *)&unk_103498C0); /*0x10074af8*/
case 1u: /*0x10074970*/
v3 = dword_1095A1D0; /*0x10074b30*/
if ( (unsigned __int16)dword_1095A1D0 > 0xAu ) /*0x10074b3a*/
{
v3 = 10; /*0x10074b3e*/
LOWORD(dword_1095A1D0) = 10; /*0x10074b42*/
}
sub_10078520(a1: v3, a2: 0, a3: word_1095A1D8, a4: &unk_103498B0); /*0x10074b5a*/
sub_10078520( /*0x10074b88*/
a1: dword_1095A1D0,
a2: byte_103483F1[(unsigned __int8)byte_1095A3D0],
a3: word_1095A1DA,
a4: &unk_103498B4);
sub_10078520( /*0x10074bb4*/
a1: dword_1095A1D0,
a2: byte_103483F2[(unsigned __int8)byte_1095A3D0],
a3: word_1095A1DC,
a4: &unk_103498B8);
switch ( dword_10959EE8 ) /*0x10074bc4*/
{
case 9: /*0x10074bc4*/
case 11: /*0x10074bc4*/
sub_10078520( /*0x10074bd0*/
a1: dword_1095A1D0,
a2: byte_103483F3[(unsigned __int8)byte_1095A3D0],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DA),
a4: &unk_103498BC);
break;
case 10: /*0x10074bc4*/
sub_10078520( /*0x10074cb3*/
a1: dword_1095A1D0,
a2: byte_103483F3[(unsigned __int8)byte_1095A3D0],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DC),
a4: &unk_103498BC);
break;
default:
break; /*0x10074bc4*/
}
v4 = 0; /*0x10074c09*/
v5 = (unsigned __int8 *)&unk_103498B3; /*0x10074c0b*/
for ( i = 4; i != 0; --i ) /*0x10074c10*/
{
v7 = (unsigned __int16)v4; /*0x10074c18*/
v8 = v4 + 1; /*0x10074c1b*/
v23[v7] = *(v5 - 1); /*0x10074c1c*/
v9 = *v5; /*0x10074c20*/
v10 = (unsigned __int16)v8; /*0x10074c22*/
v4 = v8 + 1; /*0x10074c25*/
v5 += 4; /*0x10074c26*/
v23[v10] = v9; /*0x10074c2a*/
}
sub_1006E7E0(a1: 8u, a2: v23); /*0x10074c37*/
sub_10078690( /*0x10074c6e*/
a1: (unsigned __int16)word_1095A1E4,
a2: dword_1095A1D0,
a3: word_10347988[dword_10959EE8],
a4: 12,
a5: byte_103498D8,
a6: "3*8+?0",
3);
return sub_1006EFE0(); /*0x10074c80*/
case 2u: /*0x10074970*/
if ( (unsigned int)HIWORD(dword_1095A1D0) > (unsigned __int8)byte_1076F010[dword_10959EE8] ) /*0x10074cc7*/
HIWORD(dword_1095A1D0) = (unsigned __int8)byte_1076F010[dword_10959EE8]; /*0x10074cc9*/
goto LABEL_25; /*0x10074cc9*/
case 3u: /*0x10074970*/
sub_100778E0(a1: 3, a2: 3); /*0x1007498d*/
return sub_10076EF0( /*0x100749b9*/
a1: 1,
a2: 1,
a3: (unsigned __int8)byte_1095A1D4,
a4: 64,
a5: 0,
a6: byte_10349720,
a7: byte_10349720);
case 4u: /*0x10074970*/
sub_100778E0(a1: 4, a2: 4); /*0x100749be*/
return sub_10076EF0( /*0x100749eb*/
a1: 1,
a2: 0,
a3: (unsigned __int8)byte_1095A1D6,
a4: 64,
a5: 0,
a6: byte_10349724,
a7: byte_10349724);
case 5u: /*0x10074970*/
v16 = word_1095A1D8; /*0x10074f4a*/
if ( (unsigned __int16)word_1095A1D8 > 0x21u ) /*0x10074f54*/
{
v16 = 33; /*0x10074f58*/
word_1095A1D8 = 33; /*0x10074f5c*/
}
sub_10078240(a1: word_1095A1CE, a2: word_10348406[6 * (unsigned __int8)byte_1095A3D1], a3: v16, a4: &unk_103498C0); /*0x10074f87*/
sub_10078520(a1: dword_1095A1D0, a2: 0, a3: word_1095A1D8, a4: &unk_103498B0); /*0x10074fa6*/
sub_1006E7E0(a1: 3u, a2: byte_103498B1); /*0x10074fb2*/
sub_1006E6E0(a1: 3u, a2: (unsigned __int8 *)&unk_103498C0); /*0x10074fbe*/
return sub_1006EFE0(); /*0x10074fd0*/
case 6u: /*0x10074970*/
v17 = word_1095A1DA; /*0x10074fd1*/
if ( (unsigned __int16)word_1095A1DA > 0x34u ) /*0x10074fdb*/
{
v17 = 52; /*0x10074fdf*/
word_1095A1DA = 52; /*0x10074fe3*/
}
sub_10078240(a1: word_1095A1CE, a2: word_10348408[6 * (unsigned __int8)byte_1095A3D1], a3: v17, a4: byte_103498C3); /*0x1007500d*/
sub_10078520( /*0x1007503b*/
a1: dword_1095A1D0,
a2: byte_103483F1[(unsigned __int8)byte_1095A3D0],
a3: word_1095A1DA,
a4: &unk_103498B4);
sub_1006E7E0(a1: 3u, a2: byte_103498B5); /*0x10075047*/
sub_1006E6E0(a1: 3u, a2: byte_103498C3); /*0x10075053*/
if ( dword_10959EE8 == 9 ) /*0x10075063*/
{
sub_10078240( /*0x1007509e*/
a1: word_1095A1CE,
a2: word_10348408[6 * (unsigned __int8)byte_1095A3D1],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DA),
a4: byte_103498C9);
sub_10078520( /*0x100750d5*/
a1: dword_1095A1D0,
a2: byte_103483F3[(unsigned __int8)byte_1095A3D0],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DA),
a4: &unk_103498BC);
sub_1006E7E0(a1: 3u, a2: byte_103498BD); /*0x100750e1*/
sub_1006E6E0(a1: 3u, a2: byte_103498C9); /*0x100750ed*/
}
if ( dword_10959EE8 != 11 ) /*0x100750fc*/
return sub_1006EFE0(); /*0x100750fc*/
sub_10078240( /*0x10075138*/
a1: word_1095A1CE,
a2: word_10348408[6 * (unsigned __int8)byte_1095A3D1],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DA),
a4: byte_103498C9);
sub_10078520( /*0x1007516d*/
a1: dword_1095A1D0,
a2: byte_103483F3[(unsigned __int8)byte_1095A3D0],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DA),
a4: &unk_103498BC);
goto LABEL_53; /*0x1007516d*/
case 7u: /*0x10074970*/
v18 = word_1095A1DC; /*0x10075198*/
if ( (unsigned __int16)word_1095A1DC > 0x46u ) /*0x100751a2*/
{
v18 = 70; /*0x100751a6*/
word_1095A1DC = 70; /*0x100751aa*/
}
sub_10078240(a1: word_1095A1CE, a2: word_1034840A[6 * (unsigned __int8)byte_1095A3D1], a3: v18, a4: byte_103498C6); /*0x100751d4*/
sub_10078520( /*0x10075202*/
a1: dword_1095A1D0,
a2: byte_103483F2[(unsigned __int8)byte_1095A3D0],
a3: word_1095A1DC,
a4: &unk_103498B8);
sub_1006E7E0(a1: 3u, a2: byte_103498B9); /*0x1007520e*/
sub_1006E6E0(a1: 3u, a2: byte_103498C6); /*0x1007521a*/
if ( dword_10959EE8 != 10 ) /*0x1007522a*/
return sub_1006EFE0(); /*0x1007522a*/
sub_10078240( /*0x10075265*/
a1: word_1095A1CE,
a2: word_1034840A[6 * (unsigned __int8)byte_1095A3D1],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DC),
a4: byte_103498C9);
sub_10078520( /*0x1007529c*/
a1: dword_1095A1D0,
a2: byte_103483F3[(unsigned __int8)byte_1095A3D0],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DC),
a4: &unk_103498BC);
LABEL_53:
sub_1006E7E0(a1: 3u, a2: byte_103498BD); /*0x10075172*/
sub_1006E6E0(a1: 3u, a2: byte_103498C9); /*0x10075185*/
return sub_1006EFE0(); /*0x10075197*/
case 8u: /*0x10074970*/
if ( (unsigned __int16)word_1095A1DE > 0x10u ) /*0x100752ad*/
word_1095A1DE = 16; /*0x100752af*/
switch ( dword_10959EE8 ) /*0x100752bd*/
{
case 9: /*0x100752bd*/
case 11: /*0x100752bd*/
sub_10078240( /*0x100752c9*/
a1: word_1095A1CE,
a2: word_10348408[6 * (unsigned __int8)byte_1095A3D1],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DA),
a4: byte_103498C9);
sub_10078520( /*0x10075336*/
a1: dword_1095A1D0,
a2: byte_103483F3[(unsigned __int8)byte_1095A3D0],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DA),
a4: &unk_103498BC);
break;
case 10: /*0x100752bd*/
sub_10078240( /*0x1007539a*/
a1: word_1095A1CE,
a2: word_1034840A[6 * (unsigned __int8)byte_1095A3D1],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DC),
a4: byte_103498C9);
sub_10078520( /*0x100753cf*/
a1: dword_1095A1D0,
a2: byte_103483F3[(unsigned __int8)byte_1095A3D0],
a3: (unsigned __int8)(word_1095A1DE + word_1095A1DC),
a4: &unk_103498BC);
break;
default:
break; /*0x100752bd*/
}
sub_1006E7E0(a1: 3u, a2: byte_103498BD); /*0x10075345*/
sub_1006E6E0(a1: 3u, a2: byte_103498C9); /*0x10075351*/
return sub_1006EFE0(); /*0x10075363*/
case 0xAu: /*0x10074970*/
LABEL_25:
if ( (unsigned int)word_1095A1E2[0] > (unsigned __int8)byte_1076F01C[dword_10959EE8] ) /*0x10074cde*/
word_1095A1E2[0] = (unsigned __int8)byte_1076F01C[dword_10959EE8]; /*0x10074ce0*/
v11 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_10347788[HIWORD(dword_1095A1D0)])) >> 32; /*0x10074d15*/
LOWORD(v11) = unk_1095A1B2 + v11; /*0x10074d17*/
v12 = v11; /*0x10074d27*/
if ( (unsigned __int16)v11 >= 0xFFFu ) /*0x10074d29*/
v12 = 4095; /*0x10074d2b*/
unk_1095A1BA = v12; /*0x10074d3c*/
v13 = v11; /*0x10074d44*/
if ( (unsigned __int16)v11 >= 0xFFFu ) /*0x10074d46*/
v13 = 4095; /*0x10074d48*/
unk_1095A1B8 = v13; /*0x10074d54*/
v14 = v11 /*0x10074d84*/
+ ((1431655766
* (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_10347788[(unsigned __int16)word_1095A1E2[0]])) >> 32);
if ( (unsigned __int16)v14 >= 0xFFFu ) /*0x10074d8d*/
LOWORD(v14) = 4095; /*0x10074d8f*/
unk_1095A1A0 = v14; /*0x10074da2*/
sub_1006E7E0(a1: 3u, a2: (unsigned __int8 *)&byte_103498ED); /*0x10074daa*/
return sub_1006EFE0(); /*0x10074dbc*/
case 0xBu: /*0x10074970*/
LOWORD(result) = word_1095A1E4; /*0x10074dbd*/
if ( (unsigned __int16)word_1095A1E4 > 3u ) /*0x10074dc7*/
{
LOWORD(result) = 3; /*0x10074dc9*/
word_1095A1E4 = 3; /*0x10074dcd*/
}
sub_10078690( /*0x10074dfd*/
a1: result,
a2: dword_1095A1D0,
a3: word_10347988[dword_10959EE8],
a4: 12,
a5: byte_103498D8,
a6: "3*8+?0",
3);
return sub_1006E6E0(a1: 0xCu, a2: byte_103498D8); /*0x10074e16*/
case 0xCu: /*0x10074970*/
v15 = word_1095A1E6; /*0x10074e17*/
if ( word_1095A1E6 != 0 ) /*0x10074e21*/
{
if ( (unsigned __int16)word_1095A1E6 <= 0x7Fu ) /*0x10074e2d*/
goto LABEL_42; /*0x10074e2d*/
v15 = 127; /*0x10074e2f*/
}
else
{
v15 = 1; /*0x10074e23*/
}
word_1095A1E6 = v15; /*0x10074e33*/
LABEL_42:
word_1095A01A = ((unsigned __int16)word_10348430[dword_10959EE8] * *((__int16 *)&unk_10347680 - v15)) >> 15; /*0x10074e39*/
word_1095A004 = word_1095A01A; /*0x10074e79*/
word_1095A022 = word_10347580[(unsigned __int16)word_1095A1E6]; /*0x10074e97*/
unk_1095A020 = word_1095A022; /*0x10074ea6*/
word_1095A01E = word_1095A022; /*0x10074eb5*/
word_1095A01C = word_1095A022; /*0x10074ec4*/
unk_1095A00C = word_1095A022; /*0x10074ed3*/
word_1095A00A = word_1095A022; /*0x10074ee2*/
word_1095A008 = word_1095A022; /*0x10074ef6*/
word_1095A006 = word_1095A022; /*0x10074f00*/
result = sub_1006E6E0(a1: 0xAu, a2: (unsigned __int8 *)&byte_1034990C); /*0x10074f08*/
break; /*0x10074f15*/
case 0xEu: /*0x10074970*/
word_1095A1EA[0] = 64; /*0x10074f18*/
unk_1095A086 = sub_10146940(a1: 64); /*0x10074f34*/
return sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_103498FB); /*0x10074f49*/
case 0xFFu: /*0x10074970*/
word_1095A07A = 0x7FFF; /*0x100753d9*/
word_1095A066 = 0x7FFF; /*0x100753df*/
byte_1095A3D1 = dword_10959EE8 - 9; /*0x100753ec*/
byte_1095A250 = 1; /*0x100753f6*/
byte_1095A3D0 = 4 * (dword_10959EE8 - 9); /*0x100753fd*/
sub_10074960(a1: 0); /*0x10075402*/
sub_10074960(a1: 1); /*0x10075409*/
sub_10074960(a1: 2); /*0x10075410*/
sub_10074960(a1: 3); /*0x10075417*/
sub_10074960(a1: 4); /*0x1007541e*/
sub_10074960(a1: 5); /*0x10075425*/
sub_10074960(a1: 6); /*0x1007542c*/
sub_10074960(a1: 7); /*0x10075433*/
sub_10074960(a1: 8); /*0x1007543a*/
sub_10074960(a1: 11); /*0x10075441*/
sub_10074960(a1: 12); /*0x10075448*/
sub_10074960(a1: 14); /*0x1007544f*/
v19 = v23; /*0x10075457*/
v20 = (unsigned __int8 *)&unk_103498B0; /*0x1007545b*/
for ( j = 4; j != 0; --j ) /*0x10075460*/
{
v22 = *v20; /*0x10075465*/
v20 += 4; /*0x10075467*/
*v19++ = v22; /*0x1007546a*/
}
sub_1006E7E0(a1: 4u, a2: v23); /*0x10075477*/
sub_1006E7E0(a1: 1u, a2: (unsigned __int8 *)&byte_103498EC); /*0x10075483*/
sub_1006E7E0(a1: 6u, a2: "3*8+?0"); /*0x1007548f*/
word_1095A084 = 2368; /*0x10075499*/
word_1095A060 = 2368; /*0x1007549f*/
word_1095A062 = 4736; /*0x100754b7*/
word_1095A05E = 0; /*0x100754c0*/
word_1095A06A = 32704; /*0x100754c9*/
word_1095A068 = -9408; /*0x100754d2*/
word_1095A04A = 16640; /*0x100754db*/
word_1095A046 = 16576; /*0x100754e2*/
word_1095A048 = 16128; /*0x100754e9*/
word_1095A050 = 16640; /*0x100754ef*/
word_1095A04C = 16576; /*0x100754f6*/
word_1095A0A6 = 16128; /*0x100754fd*/
word_1095A04E = 16128; /*0x10075503*/
byte_1095A250 = 0; /*0x10075509*/
return 16128; /*0x100754a5*/
default:
return result;
}
return result; /*0x100749b6*/
}
