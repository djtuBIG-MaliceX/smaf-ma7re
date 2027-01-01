// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009A270
// address: 0x1009a270
// end: 0x1009a30a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009A270(char a1, unsigned int a2)
{
int v2; // edi
int result; // eax
unsigned int v4; // esi
unsigned int v5; // eax
int v6; // edi

v2 = a2; /*0x1009a276*/
result = sub_10005D00(); /*0x1009a27c*/
if ( result == -101 ) /*0x1009a287*/
{
v4 = a1 & 0xF; /*0x1009a289*/
if ( v4 <= 1 ) /*0x1009a28f*/
{
v5 = sub_1007C8C0(a1: dword_10975978, a2: v4, a3: 5, a4: nullptr); /*0x1009a2a4*/
if ( v5 <= a2 ) /*0x1009a2ae*/
v2 = v5 - 1; /*0x1009a2b0*/
v6 = sub_1007CE00(a1: dword_10975978, a2: v4, a3: v2); /*0x1009a2c5*/
if ( v6 == 0 ) /*0x1009a2cc*/
{
if ( dword_1097597C != 0 ) /*0x1009a2d5*/
*(_DWORD *)dword_1097597C = sub_1007C8C0(a1: dword_10975978, a2: v4, a3: 4, a4: nullptr); /*0x1009a2f1*/
if ( dword_10975980 != nullptr ) /*0x1009a2fa*/
dword_10975980(a1: 0, a2: 0); /*0x1009a300*/
}
return v6; /*0x1009a305*/
}
else
{
return -1; /*0x1009a292*/
}
}
return result; /*0x1009a291*/
}
