// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017DC00
// address: 0x1017dc00
// end: 0x1017dc4d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017DC00@<eax>(int result@<eax>, int a2@<edx>, int a3)
{
int v3; // esi
unsigned __int8 v4; // cl
_DWORD *v5; // eax

v3 = result; /*0x1017dc01*/
if ( result >= 0 ) /*0x1017dc05*/
{
v4 = *(_BYTE *)(a2 + 1820); /*0x1017dc07*/
*(_BYTE *)(a2 + 1820) = v4 + 1; /*0x1017dc12*/
v5 = (_DWORD *)(a2 + 20 * v4 + 1824); /*0x1017dc1f*/
v5[1] = v3; /*0x1017dc26*/
*v5 = 20; /*0x1017dc29*/
v5[2] = a3; /*0x1017dc2f*/
v5[3] = 0; /*0x1017dc32*/
v5[4] = 0; /*0x1017dc39*/
result = (v3 << 12) + *(_DWORD *)(a2 + 60); /*0x1017dc46*/
*(_DWORD *)(a2 + 60) = result; /*0x1017dc48*/
}
return result; /*0x1017dc4b*/
}
