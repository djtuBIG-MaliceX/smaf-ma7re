// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AF2E0
// address: 0x100af2e0
// end: 0x100af338
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100AF2E0@<eax>(char a1@<al>, int a2@<edx>, int a3@<ecx>, int a4@<edi>)
{
int v5; // ebx
int result; // eax
unsigned __int8 v7; // dl
_DWORD *v8; // eax

v5 = a1 & 0x7F; /*0x100af2e8*/
result = 16 * a4; /*0x100af2eb*/
*(_BYTE *)(16 * a4 + a3 + 1310) = v5; /*0x100af2f0*/
if ( a2 >= 0 ) /*0x100af2f7*/
{
v7 = *(_BYTE *)(a3 + 1820); /*0x100af2f9*/
v8 = (_DWORD *)(a3 + 20 * v7 + 1824); /*0x100af305*/
*(_BYTE *)(a3 + 1820) = v7 + 1; /*0x100af30e*/
v8[1] = a2; /*0x100af314*/
*v8 = 6; /*0x100af317*/
v8[2] = a4; /*0x100af31d*/
v8[3] = v5; /*0x100af320*/
v8[4] = 0; /*0x100af323*/
result = (a2 << 12) + *(_DWORD *)(a3 + 60); /*0x100af330*/
*(_DWORD *)(a3 + 60) = result; /*0x100af332*/
}
return result; /*0x100af335*/
}
