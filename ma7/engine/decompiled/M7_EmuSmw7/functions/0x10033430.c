// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033430
// address: 0x10033430
// end: 0x1003349d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10033430@<eax>(int result@<eax>, int a2@<ecx>, int a3@<edi>)
{
int v3; // esi
unsigned __int8 v4; // dl
_DWORD *v5; // eax

v3 = result; /*0x10033431*/
if ( result >= 0 ) /*0x10033435*/
{
v4 = *(_BYTE *)(a2 + 439); /*0x10033437*/
if ( v4 < 0x88u ) /*0x10033440*/
{
*(_BYTE *)(a2 + 439) = v4 + 1; /*0x10033447*/
v5 = (_DWORD *)(a2 + 20 * v4 + 28952); /*0x10033450*/
v5[1] = v3; /*0x10033457*/
*v5 = 16; /*0x1003345a*/
v5[2] = a3; /*0x10033460*/
v5[3] = 0; /*0x10033463*/
v5[4] = 0; /*0x1003346a*/
result = *(unsigned __int8 *)(a2 + 31861); /*0x10033475*/
*(_DWORD *)(a2 + 496) += (v3 * *(unsigned __int8 *)(a2 + 1)) << 10; /*0x1003348c*/
if ( result == a3 ) /*0x10033492*/
return sub_100333D0(a1: a2, a2: 0); /*0x10033496*/
}
}
return result; /*0x1003349b*/
}
