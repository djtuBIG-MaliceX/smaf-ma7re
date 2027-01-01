// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009A160
// address: 0x1009a160
// end: 0x1009a1dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009A160(char a1)
{
int result; // eax
unsigned int v2; // esi
int v3; // edi

result = sub_10005CC0(); /*0x1009a166*/
if ( result == -101 ) /*0x1009a171*/
{
v2 = a1 & 0xF; /*0x1009a173*/
if ( v2 <= 1 ) /*0x1009a179*/
{
sub_1007CED0(a1: dword_10975978, a2: v2); /*0x1009a18a*/
v3 = sub_1007C8C0(a1: dword_10975978, a2: v2, a3: 4, a4: nullptr); /*0x1009a1ac*/
result = sub_1007C850(a1: dword_10975978, a2: v2); /*0x1009a1ae*/
if ( result >= 0 ) /*0x1009a1b8*/
{
if ( dword_1097597C != 0 ) /*0x1009a1c2*/
*(_DWORD *)dword_1097597C = v3; /*0x1009a1c4*/
dword_10975980 = (int)sub_100E40C0; /*0x1009a1c6*/
dword_1097597C = 0; /*0x1009a1d0*/
}
}
else
{
return -1; /*0x1009a17b*/
}
}
return result; /*0x1009a17e*/
}
