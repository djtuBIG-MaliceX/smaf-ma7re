// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D99A0
// address: 0x101d99a0
// end: 0x101d9a1d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101D99A0@<al>(int a1@<eax>, int a2@<ecx>, int a3@<edi>, int a4@<esi>)
{
int v5; // eax
unsigned __int8 v6; // dl
_DWORD *v7; // eax

v5 = *(unsigned __int8 *)(a2 + 31861); /*0x101d99a3*/
if ( a4 == v5 ) /*0x101d99ac*/
a1 = 0; /*0x101d99ae*/
if ( a3 >= 0 ) /*0x101d99b2*/
{
v6 = *(_BYTE *)(a2 + 439); /*0x101d99c6*/
if ( v6 < 0x88u ) /*0x101d99cf*/
{
v7 = (_DWORD *)(a2 + 20 * v6 + 28952); /*0x101d99d7*/
*(_BYTE *)(a2 + 439) = v6 + 1; /*0x101d99e0*/
*v7 = 3; /*0x101d99e6*/
v7[1] = a3; /*0x101d99ec*/
v7[2] = a4; /*0x101d99ef*/
v7[3] = (unsigned __int8)byte_106647A0[a1]; /*0x101d99f9*/
v7[4] = 0; /*0x101d99fc*/
v5 = (a3 * *(unsigned __int8 *)(a2 + 1)) << 10; /*0x101d9a10*/
*(_DWORD *)(a2 + 496) += v5; /*0x101d9a15*/
}
}
else
{
LOBYTE(v5) = byte_106647A0[a1]; /*0x101d99b4*/
*(_BYTE *)(a2 + 20 * a4 + 27461) = v5; /*0x101d99bd*/
}
return v5; /*0x101d99c4*/
}
