// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017DB10
// address: 0x1017db10
// end: 0x1017db5d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017DB10@<eax>(int result@<eax>, int a2@<edx>, int a3)
{
int v3; // esi
unsigned __int8 v4; // cl
_DWORD *v5; // eax

v3 = result; /*0x1017db11*/
if ( result >= 0 ) /*0x1017db15*/
{
v4 = *(_BYTE *)(a2 + 1820); /*0x1017db17*/
*(_BYTE *)(a2 + 1820) = v4 + 1; /*0x1017db22*/
v5 = (_DWORD *)(a2 + 20 * v4 + 1824); /*0x1017db2f*/
v5[1] = v3; /*0x1017db36*/
*v5 = 16; /*0x1017db39*/
v5[2] = a3; /*0x1017db3f*/
v5[3] = 0; /*0x1017db42*/
v5[4] = 0; /*0x1017db49*/
result = (v3 << 12) + *(_DWORD *)(a2 + 60); /*0x1017db56*/
*(_DWORD *)(a2 + 60) = result; /*0x1017db58*/
}
return result; /*0x1017db5b*/
}
