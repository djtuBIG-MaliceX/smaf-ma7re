// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102111C0
// address: 0x102111c0
// end: 0x102113e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102111C0(int a1)
{
int result; // eax
char v2; // [esp+8h] [ebp-4h] BYREF
char v3; // [esp+9h] [ebp-3h]
char v4; // [esp+Ah] [ebp-2h]

sub_101CC7A0(); /*0x102111c3*/
switch ( a1 & 0x7FFFFFFF ) /*0x102111dc*/
{
case 0: /*0x102111dc*/
byte_10A75367 = 0; /*0x102111e9*/
sub_100DF850(); /*0x102111ef*/
sub_100DF850(); /*0x102111f7*/
sub_101CDAD0(); /*0x102111ff*/
byte_10A75364 = 0; /*0x1021120b*/
v2 = -14; /*0x10211211*/
v3 = 12; /*0x10211216*/
v4 = -127; /*0x1021121b*/
sub_101CC8D0(a1: (int)&v2, a2: 3u); /*0x10211220*/
sub_100DF850(); /*0x10211229*/
sub_100DF850(); /*0x10211235*/
sub_100DF850(); /*0x1021123e*/
sub_100DF850(); /*0x10211246*/
if ( a1 >= 0 ) /*0x10211250*/
dword_10A7537C = 0; /*0x10211252*/
byte_10A75368 = 0; /*0x10211258*/
sub_101CC770(); /*0x1021125e*/
result = 0; /*0x10211264*/
break; /*0x10211268*/
case 1: /*0x102111dc*/
sub_1006A9E0(a1: dword_10A75388); /*0x1021126e*/
sub_100DF850(); /*0x10211279*/
sub_100DF850(); /*0x10211291*/
if ( dword_10A75380 == 8 ) /*0x102112a1*/
{
sub_100DF850(); /*0x102112a7*/
sub_1021E9D0(a1: 18); /*0x102112ae*/
sub_100DF850(); /*0x102112c8*/
}
sub_10210DD0(a1: dword_10A75390); /*0x102112d6*/
sub_100DF850(); /*0x102112df*/
sub_100DF850(); /*0x102112e8*/
sub_100DF850(); /*0x102112f1*/
byte_10A75364 = 1; /*0x102112f9*/
sub_101CC770(); /*0x10211300*/
result = 0; /*0x10211306*/
break; /*0x1021130a*/
case 2: /*0x102111dc*/
byte_10A75365 = 5; /*0x1021130f*/
byte_10A75366 = -1; /*0x10211316*/
byte_10A75364 = 2; /*0x1021131d*/
sub_101CDA30(); /*0x10211324*/
byte_10A75367 = (byte_10A75368 == 1) + 21; /*0x1021133a*/
sub_100DF850(); /*0x10211340*/
sub_100DF850(); /*0x10211350*/
sub_101CC770(); /*0x10211358*/
result = 0; /*0x1021135e*/
break; /*0x10211362*/
case 3: /*0x102111dc*/
byte_10A75367 = 0; /*0x10211369*/
sub_100DF850(); /*0x1021136f*/
sub_100DF850(); /*0x1021137e*/
sub_101CDAD0(); /*0x10211386*/
v2 = -14; /*0x10211392*/
v3 = 12; /*0x10211397*/
v4 = -127; /*0x1021139c*/
sub_101CC8D0(a1: (int)&v2, a2: 3u); /*0x102113a1*/
sub_100DF850(); /*0x102113aa*/
sub_1021E9D0(a1: 18); /*0x102113b1*/
sub_100DF850(); /*0x102113bc*/
byte_10A75364 = 3; /*0x102113c4*/
sub_101CC770(); /*0x102113cb*/
result = 0; /*0x102113d1*/
break; /*0x102113d5*/
default:
sub_101CC770(); /*0x102113d6*/
result = -2; /*0x102113dc*/
break; /*0x102113dc*/
}
return result; /*0x10211263*/
}
