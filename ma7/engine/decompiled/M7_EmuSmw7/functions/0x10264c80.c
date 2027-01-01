// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264C80
// address: 0x10264c80
// end: 0x10264d04
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10264C80(char a1)
{
int v1; // esi
char v2; // al
int result; // eax
_BYTE v4[8]; // [esp+8h] [ebp-Ch] BYREF

v1 = 112 * (a1 & 3); /*0x10264c93*/
if ( *(_DWORD *)(v1 + dword_10AAC4A8 + 68) == 3 ) /*0x10264ca4*/
sub_102646D0(a1: a1 & 3); /*0x10264ca7*/
v2 = *(_BYTE *)(v1 + dword_10AAC4A8 + 58) & 3 | 0x80; /*0x10264cc3*/
v4[0] = -35; /*0x10264cc8*/
v4[1] = a1 & 3; /*0x10264ccd*/
v4[2] = v2; /*0x10264cd1*/
v4[3] = -28; /*0x10264cd5*/
v4[4] = 0x80; /*0x10264cda*/
result = sub_1023B900(a1: (int)v4, a2: 5u); /*0x10264cdf*/
*(_DWORD *)(v1 + dword_10AAC4A8 + 68) = 0; /*0x10264ced*/
return result; /*0x10264cf5*/
}
