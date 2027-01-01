// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006B5C0
// address: 0x1006b5c0
// end: 0x1006b706
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006B5C0(unsigned int a1, unsigned int a2)
{
unsigned int v2; // ebx
char v4; // al
int v5; // ecx
unsigned int v6; // esi
int v7; // edi
unsigned int v8; // edx
char v9; // [esp+Ch] [ebp+4h]

v2 = a2; /*0x1006b5c1*/
if ( a1 != -1 && (a1 > dword_1095A31C || (a2 & 0x7FFFFFFF) > 1) ) /*0x1006b5e1*/
return -2; /*0x1006b5ea*/
sub_10024400(); /*0x1006b5eb*/
v4 = byte_1095A311; /*0x1006b5f0*/
if ( a1 == -1 ) /*0x1006b5fa*/
{
dword_1095A320 = -1; /*0x1006b5fc*/
byte_1095A311 = 0; /*0x1006b602*/
}
else
{
dword_1095A320 = a1; /*0x1006b60a*/
byte_1095A311 = a2; /*0x1006b610*/
}
if ( byte_1095A310 == 1 ) /*0x1006b61d*/
{
if ( v4 == 1 ) /*0x1006b625*/
{
v9 = byte_1095A30C; /*0x1006b632*/
if ( byte_1095A30C != 0 ) /*0x1006b636*/
{
v2 = ~a2 & 0x80000000; /*0x1006b63b*/
sub_1006B230(a1: v2, a2: v2); /*0x1006b642*/
v6 = sub_1006A9B0(a1: v5, a2: 0x2000u); /*0x1006b65d*/
v7 = dword_1095A324 + dword_1095A318; /*0x1006b65f*/
sub_10024400(); /*0x1006b662*/
sub_101ADEC0(a1: 19, a2: v7, a3: v6); /*0x1006b66b*/
sub_100243D0(); /*0x1006b673*/
v8 = v6 + dword_1095A324; /*0x1006b683*/
dword_1095A324 += v6; /*0x1006b688*/
if ( dword_1095A320 != -1 && v8 == dword_1095A320 ) /*0x1006b695*/
byte_1095A310 = 1; /*0x1006b697*/
sub_1006B230(a1: v2, a2: 1); /*0x1006b6a0*/
}
if ( v9 == 2 ) /*0x1006b6ad*/
{
sub_1006B230(a1: v2, a2: 2); /*0x1006b6b1*/
sub_100243D0(); /*0x1006b6b9*/
return 0; /*0x1006b6c2*/
}
}
else
{
byte_1095A310 = 0; /*0x1006b6ca*/
if ( byte_1095A30C == 2 ) /*0x1006b6d0*/
{
byte_1095A30F = byte_1095A30F & 4 | 0x11; /*0x1006b6df*/
sub_100DF850(a1: 17, a2: 23); /*0x1006b6e4*/
sub_100DF850(a1: 18, a2: (unsigned __int8)byte_1095A30F); /*0x1006b6f4*/
}
}
}
sub_100243D0(); /*0x1006b6fc*/
return 0; /*0x1006b5e3*/
}
