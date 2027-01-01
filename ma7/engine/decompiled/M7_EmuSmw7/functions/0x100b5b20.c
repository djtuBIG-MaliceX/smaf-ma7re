// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5B20
// address: 0x100b5b20
// end: 0x100b5bac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B5B20(int a1, int a2, unsigned int a3, int a4, int a5)
{
char v5; // bl
int result; // eax
int v7; // eax
char v8; // [esp+14h] [ebp+4h]

v5 = a1; /*0x100b5b21*/
result = 0; /*0x100b5b48*/
if ( a4 == 255 && a2 >= 0 || (byte_10975B78[26064 * a1 + 9 + 30 * a3] = a4 & 0x7F, a4 == 255) || a2 < 0 ) /*0x100b5b68*/
{
if ( a3 < 0x10 ) /*0x100b5b6d*/
{
v8 = sub_100B4260(a1, a2: a3); /*0x100b5b7c*/
v7 = sub_1011BA40(); /*0x100b5b82*/
*(_BYTE *)(v7 + a5) = -117; /*0x100b5b94*/
*(_BYTE *)(++v7 + a5) = a3 + 16 * v5; /*0x100b5b99*/
*(_BYTE *)(++v7 + a5) = v8 & 0x7C | 0x81; /*0x100b5ba3*/
return v7 + 1; /*0x100b5ba6*/
}
}
return result; /*0x100b5ba7*/
}
