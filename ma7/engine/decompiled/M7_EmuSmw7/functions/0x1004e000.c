// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004E000
// address: 0x1004e000
// end: 0x1004e08c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004E000(int a1, int a2, unsigned int a3, int a4, int a5)
{
char v5; // bl
int result; // eax
int v7; // eax
char v8; // [esp+14h] [ebp+4h]

v5 = a1; /*0x1004e001*/
result = 0; /*0x1004e028*/
if ( a4 == 255 && a2 >= 0 || (byte_107D0028[26064 * a1 + 9 + 30 * a3] = a4 & 0x7F, a4 == 255) || a2 < 0 ) /*0x1004e048*/
{
if ( a3 < 0x10 ) /*0x1004e04d*/
{
v8 = sub_1004C590(a1, a2: a3); /*0x1004e05c*/
v7 = sub_1011BA40(); /*0x1004e062*/
*(_BYTE *)(v7 + a5) = -117; /*0x1004e074*/
*(_BYTE *)(++v7 + a5) = a3 + 16 * v5; /*0x1004e079*/
*(_BYTE *)(++v7 + a5) = v8 & 0x7C | 0x81; /*0x1004e083*/
return v7 + 1; /*0x1004e086*/
}
}
return result; /*0x1004e087*/
}
