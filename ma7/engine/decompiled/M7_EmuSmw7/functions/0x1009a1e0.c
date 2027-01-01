// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009A1E0
// address: 0x1009a1e0
// end: 0x1009a26c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009A1E0(char a1, int a2, unsigned int a3)
{
int v3; // edi
int result; // eax
unsigned int v5; // esi
int v6; // ebx
unsigned int v7; // eax

v3 = a3; /*0x1009a1ea*/
result = sub_10005CE0(); /*0x1009a1f1*/
if ( result == -101 ) /*0x1009a1fc*/
{
v5 = a1 & 0xF; /*0x1009a1fe*/
if ( v5 <= 1 ) /*0x1009a204*/
{
v6 = sub_1007CDA0(a1: dword_10975978, a2: v5); /*0x1009a21c*/
if ( v6 == 0 ) /*0x1009a223*/
{
v7 = sub_1007C8C0(a1: dword_10975978, a2: v5, a3: 5, a4: nullptr); /*0x1009a231*/
if ( v7 <= a3 ) /*0x1009a23b*/
v3 = v7 - 1; /*0x1009a23d*/
sub_1007CE00(a1: dword_10975978, a2: v5, a3: v3); /*0x1009a24c*/
if ( dword_10975980 != nullptr ) /*0x1009a25b*/
dword_10975980(a1: 0, a2: 0); /*0x1009a261*/
}
return v6; /*0x1009a266*/
}
else
{
return -1; /*0x1009a207*/
}
}
return result; /*0x1009a206*/
}
