// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017D850
// address: 0x1017d850
// end: 0x1017d89d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017D850@<eax>(int result@<eax>, int a2@<edx>, int a3)
{
int v3; // esi
unsigned __int8 v4; // cl
_DWORD *v5; // eax

v3 = result; /*0x1017d851*/
if ( result >= 0 ) /*0x1017d855*/
{
v4 = *(_BYTE *)(a2 + 1820); /*0x1017d857*/
*(_BYTE *)(a2 + 1820) = v4 + 1; /*0x1017d862*/
v5 = (_DWORD *)(a2 + 20 * v4 + 1824); /*0x1017d86f*/
v5[1] = v3; /*0x1017d876*/
*v5 = 37; /*0x1017d879*/
v5[2] = 0; /*0x1017d87f*/
v5[3] = a3; /*0x1017d886*/
v5[4] = 0; /*0x1017d889*/
result = (v3 << 12) + *(_DWORD *)(a2 + 60); /*0x1017d896*/
*(_DWORD *)(a2 + 60) = result; /*0x1017d898*/
}
return result; /*0x1017d89b*/
}
