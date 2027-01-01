// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CEFF0
// address: 0x101ceff0
// end: 0x101cf04b
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_101CEFF0(int a1, _DWORD *a2)
{
_DWORD *result; // eax
int i; // ecx

a2[19] = 0; /*0x101cf001*/
a2[25] = 0; /*0x101cf004*/
a2[20] = -1; /*0x101cf007*/
a2[24] = 0; /*0x101cf00e*/
a2[22] = 0; /*0x101cf011*/
a2[23] = 0; /*0x101cf014*/
a2[666] = 1; /*0x101cf017*/
memset(a2 + 673, 0, 0x400u); /*0x101cf021*/
result = a2 + 27; /*0x101cf023*/
for ( i = 128; i != 0; --i ) /*0x101cf026*/
{
*(result - 1) = 0; /*0x101cf030*/
*result = 0; /*0x101cf033*/
result[1] = 0; /*0x101cf035*/
result[2] = 0; /*0x101cf038*/
result[3] = -1; /*0x101cf03b*/
result += 5; /*0x101cf042*/
}
return result; /*0x101cf048*/
}
