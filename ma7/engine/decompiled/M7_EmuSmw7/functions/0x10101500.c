// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10101500
// address: 0x10101500
// end: 0x1010158c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10101500(char a1, int a2, unsigned int a3)
{
int v3; // edi
int result; // eax
unsigned int v5; // esi
int v6; // ebx
unsigned int v7; // eax

v3 = a3; /*0x1010150a*/
result = sub_10005CE0(); /*0x10101511*/
if ( result == -101 ) /*0x1010151c*/
{
v5 = a1 & 0xF; /*0x1010151e*/
if ( v5 <= 1 ) /*0x10101524*/
{
v6 = sub_100E3E50(a1: dword_109B5BE0, a2: v5); /*0x1010153c*/
if ( v6 == 0 ) /*0x10101543*/
{
v7 = sub_100E3970(a1: dword_109B5BE0, a2: v5, a3: 5, a4: nullptr); /*0x10101551*/
if ( v7 <= a3 ) /*0x1010155b*/
v3 = v7 - 1; /*0x1010155d*/
sub_100E3EB0(a1: dword_109B5BE0, a2: v5, a3: v3); /*0x1010156c*/
if ( dword_109B5BE8 != nullptr ) /*0x1010157b*/
dword_109B5BE8(a1: 0, a2: 0); /*0x10101581*/
}
return v6; /*0x10101586*/
}
else
{
return -1; /*0x10101527*/
}
}
return result; /*0x10101526*/
}
