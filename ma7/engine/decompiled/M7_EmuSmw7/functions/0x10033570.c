// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033570
// address: 0x10033570
// end: 0x100335ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10033570@<eax>(int a1@<ecx>, int a2@<ebx>, int a3@<edi>, int a4@<esi>)
{
int result; // eax
unsigned __int8 v5; // dl
_DWORD *v6; // eax

if ( a4 >= 0 ) /*0x10033572*/
{
v5 = *(_BYTE *)(a1 + 439); /*0x1003357f*/
if ( v5 < 0x88u ) /*0x10033588*/
{
*(_BYTE *)(a1 + 439) = v5 + 1; /*0x1003358f*/
v6 = (_DWORD *)(a1 + 20 * v5 + 28952); /*0x10033598*/
*v6 = 8; /*0x1003359f*/
v6[1] = a4; /*0x100335a5*/
v6[2] = a3; /*0x100335a8*/
v6[3] = a2; /*0x100335ab*/
v6[4] = 0; /*0x100335ae*/
result = ((a4 * *(unsigned __int8 *)(a1 + 1)) << 10) + *(_DWORD *)(a1 + 496); /*0x100335c5*/
*(_DWORD *)(a1 + 496) = result; /*0x100335c7*/
}
}
else
{
*(_BYTE *)(a1 + 20 * a3 + 27470) = a2; /*0x10033577*/
return 5 * a3; /*0x10033574*/
}
return result; /*0x1003357e*/
}
