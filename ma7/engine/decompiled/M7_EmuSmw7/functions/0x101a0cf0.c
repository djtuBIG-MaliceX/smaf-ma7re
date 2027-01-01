// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A0CF0
// address: 0x101a0cf0
// end: 0x101a0e36
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A0CF0(unsigned int a1, int a2)
{
char v3; // al
int v4; // ecx
unsigned int v5; // esi
int v6; // edi
unsigned int v7; // edx
char v8; // [esp+Ch] [ebp+4h]

if ( a1 != -1 && (a1 > dword_10A1AA54 || (a2 & 0x7FFFFFFFu) > 1) ) /*0x101a0d11*/
return -2; /*0x101a0d1a*/
sub_10165050(); /*0x101a0d1b*/
v3 = byte_10A1AA49; /*0x101a0d20*/
if ( a1 == -1 ) /*0x101a0d2a*/
{
dword_10A1AA58 = -1; /*0x101a0d2c*/
byte_10A1AA49 = 0; /*0x101a0d32*/
}
else
{
dword_10A1AA58 = a1; /*0x101a0d3a*/
byte_10A1AA49 = a2; /*0x101a0d40*/
}
if ( byte_10A1AA48 == 1 ) /*0x101a0d4d*/
{
if ( v3 == 1 ) /*0x101a0d55*/
{
v8 = byte_10A1AA44; /*0x101a0d62*/
if ( byte_10A1AA44 != 0 ) /*0x101a0d66*/
{
sub_101A0960(a1: ~a2 & 0x80000000); /*0x101a0d72*/
v5 = sub_101A0160(a1: v4, a2: 0x2000u); /*0x101a0d8d*/
v6 = dword_10A1AA5C + dword_10A1AA50; /*0x101a0d8f*/
sub_10165050(); /*0x101a0d92*/
sub_101ADEC0(a1: 19, a2: v6, a3: v5); /*0x101a0d9b*/
sub_10165020(); /*0x101a0da3*/
v7 = v5 + dword_10A1AA5C; /*0x101a0db3*/
dword_10A1AA5C += v5; /*0x101a0db8*/
if ( dword_10A1AA58 != -1 && v7 == dword_10A1AA58 ) /*0x101a0dc5*/
byte_10A1AA48 = 1; /*0x101a0dc7*/
sub_101A0960(a1: 1); /*0x101a0dd0*/
}
if ( v8 == 2 ) /*0x101a0ddd*/
{
sub_101A0960(a1: 2); /*0x101a0de1*/
sub_10165020(); /*0x101a0de9*/
return 0; /*0x101a0df2*/
}
}
else
{
byte_10A1AA48 = 0; /*0x101a0dfa*/
if ( byte_10A1AA44 == 2 ) /*0x101a0e00*/
{
byte_10A1AA47 = byte_10A1AA47 & 4 | 0x11; /*0x101a0e0f*/
sub_100DF850(); /*0x101a0e14*/
sub_100DF850(); /*0x101a0e24*/
}
}
}
sub_10165020(); /*0x101a0e2c*/
return 0; /*0x101a0d13*/
}
