// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10211550
// address: 0x10211550
// end: 0x10211696
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10211550(unsigned int a1, int a2)
{
char v3; // al
int v4; // ecx
unsigned int v5; // esi
int v6; // edi
unsigned int v7; // edx
char v8; // [esp+Ch] [ebp+4h]

if ( a1 != -1 && (a1 > dword_10A75374 || (a2 & 0x7FFFFFFFu) > 1) ) /*0x10211571*/
return -2; /*0x1021157a*/
sub_101CC7A0(); /*0x1021157b*/
v3 = byte_10A75369; /*0x10211580*/
if ( a1 == -1 ) /*0x1021158a*/
{
dword_10A75378 = -1; /*0x1021158c*/
byte_10A75369 = 0; /*0x10211592*/
}
else
{
dword_10A75378 = a1; /*0x1021159a*/
byte_10A75369 = a2; /*0x102115a0*/
}
if ( byte_10A75368 == 1 ) /*0x102115ad*/
{
if ( v3 == 1 ) /*0x102115b5*/
{
v8 = byte_10A75364; /*0x102115c2*/
if ( byte_10A75364 != 0 ) /*0x102115c6*/
{
sub_102111C0(a1: ~a2 & 0x80000000); /*0x102115d2*/
v5 = sub_102109C0(a1: v4, a2: 0x2000u); /*0x102115ed*/
v6 = dword_10A7537C + dword_10A75370; /*0x102115ef*/
sub_101CC7A0(); /*0x102115f2*/
sub_101ADEC0(a1: 19, a2: v6, a3: v5); /*0x102115fb*/
sub_101CC770(); /*0x10211603*/
v7 = v5 + dword_10A7537C; /*0x10211613*/
dword_10A7537C += v5; /*0x10211618*/
if ( dword_10A75378 != -1 && v7 == dword_10A75378 ) /*0x10211625*/
byte_10A75368 = 1; /*0x10211627*/
sub_102111C0(a1: 1); /*0x10211630*/
}
if ( v8 == 2 ) /*0x1021163d*/
{
sub_102111C0(a1: 2); /*0x10211641*/
sub_101CC770(); /*0x10211649*/
return 0; /*0x10211652*/
}
}
else
{
byte_10A75368 = 0; /*0x1021165a*/
if ( byte_10A75364 == 2 ) /*0x10211660*/
{
byte_10A75367 = byte_10A75367 & 4 | 0x11; /*0x1021166f*/
sub_100DF850(); /*0x10211674*/
sub_100DF850(); /*0x10211684*/
}
}
}
sub_101CC770(); /*0x1021168c*/
return 0; /*0x10211573*/
}
