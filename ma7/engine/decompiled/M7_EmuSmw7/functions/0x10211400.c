// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10211400
// address: 0x10211400
// end: 0x1021154a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10211400(unsigned int a1)
{
int result; // eax
int v2; // ecx
int v3; // edi
unsigned int v4; // esi
int v5; // esi

if ( dword_10A75370 == 0 ) /*0x10211407*/
return -1; /*0x10211409*/
if ( a1 > dword_10A75374 || dword_10A75378 != -1 && a1 > dword_10A75378 ) /*0x1021142e*/
return -2; /*0x1021141b*/
result = sub_102111C0(a1: 0); /*0x10211432*/
if ( result == 0 ) /*0x1021143c*/
{
sub_101CC7A0(); /*0x10211442*/
sub_100DF850(); /*0x1021144b*/
sub_100DF850(); /*0x10211454*/
if ( byte_10A7536C != 1 && (dword_10A75380 == 2 || dword_10A75380 == 3) && (unsigned int)dword_10A75388 <= 0x5DC0 ) /*0x1021148e*/
{
sub_100DF850(); /*0x102114a7*/
sub_100DF850(); /*0x102114b0*/
byte_10A7536A = 1; /*0x102114b5*/
}
else
{
sub_100DF850(); /*0x10211490*/
sub_100DF850(); /*0x10211499*/
byte_10A7536A = 0; /*0x1021149e*/
}
v3 = dword_10A75378; /*0x102114c1*/
dword_10A7537C = a1; /*0x102114ca*/
if ( dword_10A75378 == -1 || a1 != dword_10A75378 ) /*0x102114d4*/
{
v4 = sub_102109C0(a1: v2, a2: 0x4000u); /*0x102114e0*/
if ( v4 >= 4 || byte_10A75369 != 1 ) /*0x102114ee*/
{
sub_102109F0(a1: a1 + dword_10A75370, a2: v4); /*0x102114f9*/
v3 = dword_10A75378; /*0x102114fe*/
}
dword_10A7537C += v4; /*0x10211507*/
}
if ( v3 != -1 && dword_10A7537C == v3 ) /*0x10211518*/
byte_10A75368 = 1; /*0x1021151a*/
sub_100DF850(); /*0x10211525*/
sub_100DF850(); /*0x1021152e*/
v5 = sub_102111C0(a1: 1); /*0x1021153d*/
sub_101CC770(); /*0x1021153f*/
return v5; /*0x10211545*/
}
return result; /*0x1021140c*/
}
