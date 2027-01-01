// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D2080
// address: 0x100d2080
// end: 0x100d22a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100D2080@<eax>(int a1@<ebx>, int a2)
{
int result; // eax
char v3; // bl
char v4; // al
int v5; // eax
char v6; // [esp+8h] [ebp-4h] BYREF
char v7; // [esp+9h] [ebp-3h]
char v8; // [esp+Ah] [ebp-2h]

sub_10096BD0(); /*0x100d2083*/
switch ( a2 & 0x7FFFFFFF ) /*0x100d209c*/
{
case 0: /*0x100d209c*/
byte_1099A577 = 0; /*0x100d20a9*/
sub_100DF850(a1: 17, a2: 23); /*0x100d20af*/
sub_100DF850(a1: 18, a2: 0); /*0x100d20b7*/
sub_10097EF0(a1: 64, a2: 0); /*0x100d20bf*/
byte_1099A574 = 0; /*0x100d20cb*/
v6 = -14; /*0x100d20d1*/
v7 = 12; /*0x100d20d6*/
v8 = -127; /*0x100d20db*/
sub_10096D00(a1: (int)&v6, a2: 3u); /*0x100d20e0*/
sub_100DF850(a1: 17, a2: 15); /*0x100d20e9*/
sub_100DF850(a1: 18, a2: 192); /*0x100d20f5*/
sub_100DF850(a1: 17, a2: 15); /*0x100d20fe*/
sub_100DF850(a1: 18, a2: 0); /*0x100d2106*/
if ( a2 >= 0 ) /*0x100d2110*/
dword_1099A58C = 0; /*0x100d2112*/
byte_1099A578 = 0; /*0x100d2118*/
sub_10096BA0(); /*0x100d211e*/
result = 0; /*0x100d2124*/
break; /*0x100d2128*/
case 1: /*0x100d209c*/
v3 = sub_1006A9E0(a1: dword_1099A598); /*0x100d2137*/
sub_100DF850(a1: 17, a2: 16); /*0x100d2139*/
sub_100DF850(a1: 18, a2: v3 & 0xF | (unsigned __int8)(16 * dword_1099A590)); /*0x100d2151*/
if ( dword_1099A590 == 8 ) /*0x100d2161*/
{
sub_100DF850(a1: 17, a2: 26); /*0x100d2167*/
v4 = sub_1021E9D0(a1: 18); /*0x100d216e*/
sub_100DF850(a1: 18, a2: v4 & 0xCF | (unsigned __int8)(16 * (dword_1099A594 & 3))); /*0x100d2188*/
}
sub_100D1C90(a1: dword_1099A5A0); /*0x100d2196*/
sub_100DF850(a1: 21, a2: 48); /*0x100d219f*/
sub_100DF850(a1: 17, a2: 15); /*0x100d21a8*/
sub_100DF850(a1: 18, a2: 1); /*0x100d21b1*/
byte_1099A574 = 1; /*0x100d21b9*/
sub_10096BA0(); /*0x100d21c0*/
result = 0; /*0x100d21c6*/
break; /*0x100d21ca*/
case 2: /*0x100d209c*/
byte_1099A575 = 5; /*0x100d21cf*/
byte_1099A576 = -1; /*0x100d21d6*/
byte_1099A574 = 2; /*0x100d21dd*/
sub_10097E50(a1, a2: 0x40u, a3: 0); /*0x100d21e4*/
byte_1099A577 = (byte_1099A578 == 1) + 21; /*0x100d21fa*/
sub_100DF850(a1: 17, a2: 23); /*0x100d2200*/
sub_100DF850(a1: 18, a2: (unsigned __int8)byte_1099A577); /*0x100d2210*/
sub_10096BA0(); /*0x100d2218*/
result = 0; /*0x100d221e*/
break; /*0x100d2222*/
case 3: /*0x100d209c*/
byte_1099A577 = 0; /*0x100d2229*/
sub_100DF850(a1: 17, a2: 23); /*0x100d222f*/
sub_100DF850(a1: 18, a2: (unsigned __int8)byte_1099A577); /*0x100d223e*/
sub_10097EF0(a1: 64, a2: 0); /*0x100d2246*/
v6 = -14; /*0x100d2252*/
v7 = 12; /*0x100d2257*/
v8 = -127; /*0x100d225c*/
sub_10096D00(a1: (int)&v6, a2: 3u); /*0x100d2261*/
sub_100DF850(a1: 17, a2: 15); /*0x100d226a*/
v5 = sub_1021E9D0(a1: 18); /*0x100d2271*/
sub_100DF850(a1: 18, a2: v5 & 0xFFFFFFFD); /*0x100d227c*/
byte_1099A574 = 3; /*0x100d2284*/
sub_10096BA0(); /*0x100d228b*/
result = 0; /*0x100d2291*/
break; /*0x100d2295*/
default:
sub_10096BA0(); /*0x100d2296*/
result = -2; /*0x100d229c*/
break; /*0x100d229c*/
}
return result; /*0x100d2123*/
}
