// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A0BA0
// address: 0x101a0ba0
// end: 0x101a0cea
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A0BA0(unsigned int a1)
{
int result; // eax
int v2; // ecx
int v3; // edi
unsigned int v4; // esi
int v5; // esi

if ( dword_10A1AA50 == 0 ) /*0x101a0ba7*/
return -1; /*0x101a0ba9*/
if ( a1 > dword_10A1AA54 || dword_10A1AA58 != -1 && a1 > dword_10A1AA58 ) /*0x101a0bce*/
return -2; /*0x101a0bbb*/
result = sub_101A0960(a1: 0); /*0x101a0bd2*/
if ( result == 0 ) /*0x101a0bdc*/
{
sub_10165050(); /*0x101a0be2*/
sub_100DF850(); /*0x101a0beb*/
sub_100DF850(); /*0x101a0bf4*/
if ( byte_10A1AA4C != 1 && (dword_10A1AA60 == 2 || dword_10A1AA60 == 3) && (unsigned int)dword_10A1AA68 <= 0x5DC0 ) /*0x101a0c2e*/
{
sub_100DF850(); /*0x101a0c47*/
sub_100DF850(); /*0x101a0c50*/
byte_10A1AA4A = 1; /*0x101a0c55*/
}
else
{
sub_100DF850(); /*0x101a0c30*/
sub_100DF850(); /*0x101a0c39*/
byte_10A1AA4A = 0; /*0x101a0c3e*/
}
v3 = dword_10A1AA58; /*0x101a0c61*/
dword_10A1AA5C = a1; /*0x101a0c6a*/
if ( dword_10A1AA58 == -1 || a1 != dword_10A1AA58 ) /*0x101a0c74*/
{
v4 = sub_101A0160(a1: v2, a2: 0x4000u); /*0x101a0c80*/
if ( v4 >= 4 || byte_10A1AA49 != 1 ) /*0x101a0c8e*/
{
sub_101A0190(a1: a1 + dword_10A1AA50, a2: v4); /*0x101a0c99*/
v3 = dword_10A1AA58; /*0x101a0c9e*/
}
dword_10A1AA5C += v4; /*0x101a0ca7*/
}
if ( v3 != -1 && dword_10A1AA5C == v3 ) /*0x101a0cb8*/
byte_10A1AA48 = 1; /*0x101a0cba*/
sub_100DF850(); /*0x101a0cc5*/
sub_100DF850(); /*0x101a0cce*/
v5 = sub_101A0960(a1: 1); /*0x101a0cdd*/
sub_10165020(); /*0x101a0cdf*/
return v5; /*0x101a0ce5*/
}
return result; /*0x101a0bac*/
}
