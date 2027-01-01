// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AF280
// address: 0x100af280
// end: 0x100af2d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100AF280@<eax>(char a1@<al>, int a2@<edx>, int a3@<ecx>, int a4@<edi>)
{
int v5; // ebx
int result; // eax
unsigned __int8 v7; // dl
_DWORD *v8; // eax

v5 = a1 & 0x7F; /*0x100af288*/
result = 16 * a4; /*0x100af28b*/
*(_BYTE *)(16 * a4 + a3 + 1309) = v5; /*0x100af290*/
if ( a2 >= 0 ) /*0x100af297*/
{
v7 = *(_BYTE *)(a3 + 1820); /*0x100af299*/
v8 = (_DWORD *)(a3 + 20 * v7 + 1824); /*0x100af2a5*/
*(_BYTE *)(a3 + 1820) = v7 + 1; /*0x100af2ae*/
v8[1] = a2; /*0x100af2b4*/
*v8 = 4; /*0x100af2b7*/
v8[2] = a4; /*0x100af2bd*/
v8[3] = v5; /*0x100af2c0*/
v8[4] = 0; /*0x100af2c3*/
result = (a2 << 12) + *(_DWORD *)(a3 + 60); /*0x100af2d0*/
*(_DWORD *)(a3 + 60) = result; /*0x100af2d2*/
}
return result; /*0x100af2d5*/
}
