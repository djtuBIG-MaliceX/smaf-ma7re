// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033350
// address: 0x10033350
// end: 0x100333cd
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10033350@<al>(int a1@<eax>, int a2@<ecx>, int a3@<edi>, int a4@<esi>)
{
int v5; // eax
unsigned __int8 v6; // dl
_DWORD *v7; // eax

v5 = *(unsigned __int8 *)(a2 + 31861); /*0x10033353*/
if ( a4 == v5 ) /*0x1003335c*/
a1 = 0; /*0x1003335e*/
if ( a3 >= 0 ) /*0x10033362*/
{
v6 = *(_BYTE *)(a2 + 439); /*0x10033376*/
if ( v6 < 0x88u ) /*0x1003337f*/
{
v7 = (_DWORD *)(a2 + 20 * v6 + 28952); /*0x10033387*/
*(_BYTE *)(a2 + 439) = v6 + 1; /*0x10033390*/
*v7 = 3; /*0x10033396*/
v7[1] = a3; /*0x1003339c*/
v7[2] = a4; /*0x1003339f*/
v7[3] = (unsigned __int8)byte_10330408[a1]; /*0x100333a9*/
v7[4] = 0; /*0x100333ac*/
v5 = (a3 * *(unsigned __int8 *)(a2 + 1)) << 10; /*0x100333c0*/
*(_DWORD *)(a2 + 496) += v5; /*0x100333c5*/
}
}
else
{
LOBYTE(v5) = byte_10330408[a1]; /*0x10033364*/
*(_BYTE *)(a2 + 20 * a4 + 27461) = v5; /*0x1003336d*/
}
return v5; /*0x10033374*/
}
