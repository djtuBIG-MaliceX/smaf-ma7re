// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006B230
// address: 0x1006b230
// end: 0x1006b454
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1006B230@<eax>(int a1@<ebx>, int a2)
{
int result; // eax
char v3; // bl
char v4; // al
int v5; // eax
char v6; // [esp+8h] [ebp-4h] BYREF
char v7; // [esp+9h] [ebp-3h]
char v8; // [esp+Ah] [ebp-2h]

sub_10024400(); /*0x1006b233*/
switch ( a2 & 0x7FFFFFFF ) /*0x1006b24c*/
{
case 0: /*0x1006b24c*/
byte_1095A30F = 0; /*0x1006b259*/
sub_100DF850(a1: 17, a2: 23); /*0x1006b25f*/
sub_100DF850(a1: 18, a2: 0); /*0x1006b267*/
sub_10025610(a1: 64, a2: 0); /*0x1006b26f*/
byte_1095A30C = 0; /*0x1006b27b*/
v6 = -14; /*0x1006b281*/
v7 = 12; /*0x1006b286*/
v8 = -127; /*0x1006b28b*/
sub_10024530(a1: (int)&v6, a2: 3u); /*0x1006b290*/
sub_100DF850(a1: 17, a2: 15); /*0x1006b299*/
sub_100DF850(a1: 18, a2: 192); /*0x1006b2a5*/
sub_100DF850(a1: 17, a2: 15); /*0x1006b2ae*/
sub_100DF850(a1: 18, a2: 0); /*0x1006b2b6*/
if ( a2 >= 0 ) /*0x1006b2c0*/
dword_1095A324 = 0; /*0x1006b2c2*/
byte_1095A310 = 0; /*0x1006b2c8*/
sub_100243D0(); /*0x1006b2ce*/
result = 0; /*0x1006b2d4*/
break; /*0x1006b2d8*/
case 1: /*0x1006b24c*/
v3 = sub_1006A9E0(a1: dword_1095A330); /*0x1006b2e7*/
sub_100DF850(a1: 17, a2: 16); /*0x1006b2e9*/
sub_100DF850(a1: 18, a2: v3 & 0xF | (unsigned __int8)(16 * dword_1095A328)); /*0x1006b301*/
if ( dword_1095A328 == 8 ) /*0x1006b311*/
{
sub_100DF850(a1: 17, a2: 26); /*0x1006b317*/
v4 = sub_1021E9D0(a1: 18); /*0x1006b31e*/
sub_100DF850(a1: 18, a2: v4 & 0xCF | (unsigned __int8)(16 * (dword_1095A32C & 3))); /*0x1006b338*/
}
sub_1006AE40(a1: dword_1095A338); /*0x1006b346*/
sub_100DF850(a1: 21, a2: 48); /*0x1006b34f*/
sub_100DF850(a1: 17, a2: 15); /*0x1006b358*/
sub_100DF850(a1: 18, a2: 1); /*0x1006b361*/
byte_1095A30C = 1; /*0x1006b369*/
sub_100243D0(); /*0x1006b370*/
result = 0; /*0x1006b376*/
break; /*0x1006b37a*/
case 2: /*0x1006b24c*/
byte_1095A30D = 5; /*0x1006b37f*/
byte_1095A30E = -1; /*0x1006b386*/
byte_1095A30C = 2; /*0x1006b38d*/
sub_10025570(a1, a2: 0x40u, a3: 0); /*0x1006b394*/
byte_1095A30F = (byte_1095A310 == 1) + 21; /*0x1006b3aa*/
sub_100DF850(a1: 17, a2: 23); /*0x1006b3b0*/
sub_100DF850(a1: 18, a2: (unsigned __int8)byte_1095A30F); /*0x1006b3c0*/
sub_100243D0(); /*0x1006b3c8*/
result = 0; /*0x1006b3ce*/
break; /*0x1006b3d2*/
case 3: /*0x1006b24c*/
byte_1095A30F = 0; /*0x1006b3d9*/
sub_100DF850(a1: 17, a2: 23); /*0x1006b3df*/
sub_100DF850(a1: 18, a2: (unsigned __int8)byte_1095A30F); /*0x1006b3ee*/
sub_10025610(a1: 64, a2: 0); /*0x1006b3f6*/
v6 = -14; /*0x1006b402*/
v7 = 12; /*0x1006b407*/
v8 = -127; /*0x1006b40c*/
sub_10024530(a1: (int)&v6, a2: 3u); /*0x1006b411*/
sub_100DF850(a1: 17, a2: 15); /*0x1006b41a*/
v5 = sub_1021E9D0(a1: 18); /*0x1006b421*/
sub_100DF850(a1: 18, a2: v5 & 0xFFFFFFFD); /*0x1006b42c*/
byte_1095A30C = 3; /*0x1006b434*/
sub_100243D0(); /*0x1006b43b*/
result = 0; /*0x1006b441*/
break; /*0x1006b445*/
default:
sub_100243D0(); /*0x1006b446*/
result = -2; /*0x1006b44c*/
break; /*0x1006b44c*/
}
return result; /*0x1006b2d3*/
}
