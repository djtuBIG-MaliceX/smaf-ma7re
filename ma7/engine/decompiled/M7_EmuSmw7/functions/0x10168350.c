// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10168350
// address: 0x10168350
// end: 0x101683cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10168350(char a1)
{
int result; // eax
unsigned int v2; // esi
int v3; // edi

result = sub_10005CC0(); /*0x10168356*/
if ( result == -101 ) /*0x10168361*/
{
v2 = a1 & 0xF; /*0x10168363*/
if ( v2 <= 1 ) /*0x10168369*/
{
sub_1014B510(a1: dword_109F5E48, a2: v2); /*0x1016837a*/
v3 = sub_1014AFE0(a1: dword_109F5E48, a2: v2, a3: 4, a4: nullptr); /*0x1016839c*/
result = sub_1014AF70(a1: dword_109F5E48, a2: v2); /*0x1016839e*/
if ( result >= 0 ) /*0x101683a8*/
{
if ( dword_109F5E4C != 0 ) /*0x101683b2*/
*(_DWORD *)dword_109F5E4C = v3; /*0x101683b4*/
dword_109F5E50 = (int)sub_100E40C0; /*0x101683b6*/
dword_109F5E4C = 0; /*0x101683c0*/
}
}
else
{
return -1; /*0x1016836b*/
}
}
return result; /*0x1016836e*/
}
