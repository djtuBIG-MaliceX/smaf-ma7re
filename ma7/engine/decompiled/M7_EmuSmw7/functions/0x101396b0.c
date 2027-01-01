// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101396B0
// address: 0x101396b0
// end: 0x101398d4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101396B0(int a1)
{
int result; // eax
char v2; // [esp+8h] [ebp-4h] BYREF
char v3; // [esp+9h] [ebp-3h]
char v4; // [esp+Ah] [ebp-2h]

sub_100FDE70(); /*0x101396b3*/
switch ( a1 & 0x7FFFFFFF ) /*0x101396cc*/
{
case 0: /*0x101396cc*/
byte_109DA7DF = 0; /*0x101396d9*/
sub_100DF850(); /*0x101396df*/
sub_100DF850(); /*0x101396e7*/
sub_100FF210(); /*0x101396ef*/
byte_109DA7DC = 0; /*0x101396fb*/
v2 = -14; /*0x10139701*/
v3 = 12; /*0x10139706*/
v4 = -127; /*0x1013970b*/
sub_100FDFA0(a1: (int)&v2, a2: 3u); /*0x10139710*/
sub_100DF850(); /*0x10139719*/
sub_100DF850(); /*0x10139725*/
sub_100DF850(); /*0x1013972e*/
sub_100DF850(); /*0x10139736*/
if ( a1 >= 0 ) /*0x10139740*/
dword_109DA7F4 = 0; /*0x10139742*/
byte_109DA7E0 = 0; /*0x10139748*/
sub_100FDE40(); /*0x1013974e*/
result = 0; /*0x10139754*/
break; /*0x10139758*/
case 1: /*0x101396cc*/
sub_1006A9E0(a1: dword_109DA800); /*0x1013975e*/
sub_100DF850(); /*0x10139769*/
sub_100DF850(); /*0x10139781*/
if ( dword_109DA7F8 == 8 ) /*0x10139791*/
{
sub_100DF850(); /*0x10139797*/
sub_1021E9D0(a1: 18); /*0x1013979e*/
sub_100DF850(); /*0x101397b8*/
}
sub_101392C0(a1: dword_109DA808); /*0x101397c6*/
sub_100DF850(); /*0x101397cf*/
sub_100DF850(); /*0x101397d8*/
sub_100DF850(); /*0x101397e1*/
byte_109DA7DC = 1; /*0x101397e9*/
sub_100FDE40(); /*0x101397f0*/
result = 0; /*0x101397f6*/
break; /*0x101397fa*/
case 2: /*0x101396cc*/
byte_109DA7DD = 5; /*0x101397ff*/
byte_109DA7DE = -1; /*0x10139806*/
byte_109DA7DC = 2; /*0x1013980d*/
sub_100FF170(); /*0x10139814*/
byte_109DA7DF = (byte_109DA7E0 == 1) + 21; /*0x1013982a*/
sub_100DF850(); /*0x10139830*/
sub_100DF850(); /*0x10139840*/
sub_100FDE40(); /*0x10139848*/
result = 0; /*0x1013984e*/
break; /*0x10139852*/
case 3: /*0x101396cc*/
byte_109DA7DF = 0; /*0x10139859*/
sub_100DF850(); /*0x1013985f*/
sub_100DF850(); /*0x1013986e*/
sub_100FF210(); /*0x10139876*/
v2 = -14; /*0x10139882*/
v3 = 12; /*0x10139887*/
v4 = -127; /*0x1013988c*/
sub_100FDFA0(a1: (int)&v2, a2: 3u); /*0x10139891*/
sub_100DF850(); /*0x1013989a*/
sub_1021E9D0(a1: 18); /*0x101398a1*/
sub_100DF850(); /*0x101398ac*/
byte_109DA7DC = 3; /*0x101398b4*/
sub_100FDE40(); /*0x101398bb*/
result = 0; /*0x101398c1*/
break; /*0x101398c5*/
default:
sub_100FDE40(); /*0x101398c6*/
result = -2; /*0x101398cc*/
break; /*0x101398cc*/
}
return result; /*0x10139753*/
}
