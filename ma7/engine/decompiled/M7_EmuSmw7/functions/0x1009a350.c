// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009A350
// address: 0x1009a350
// end: 0x1009a3c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009A350(char a1)
{
int result; // eax
unsigned int v2; // esi
int v3; // edi

result = sub_10005D40(); /*0x1009a356*/
if ( result == -101 ) /*0x1009a361*/
{
v2 = a1 & 0xF; /*0x1009a363*/
if ( v2 <= 1 ) /*0x1009a369*/
{
v3 = sub_1007CED0(a1: dword_10975978, a2: v2); /*0x1009a37f*/
if ( v3 == 0 ) /*0x1009a386*/
{
if ( dword_1097597C != 0 ) /*0x1009a38f*/
*(_DWORD *)dword_1097597C = sub_1007C8C0(a1: dword_10975978, a2: v2, a3: 4, a4: nullptr); /*0x1009a3ab*/
if ( dword_10975980 != nullptr ) /*0x1009a3b4*/
dword_10975980(a1: 0, a2: 0); /*0x1009a3ba*/
}
return v3; /*0x1009a3bf*/
}
else
{
return -1; /*0x1009a36b*/
}
}
return result; /*0x1009a36e*/
}
