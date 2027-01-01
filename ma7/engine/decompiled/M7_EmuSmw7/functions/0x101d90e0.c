// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D90E0
// address: 0x101d90e0
// end: 0x101d91c9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D90E0@<eax>(int result@<eax>, int a2@<edi>, int a3@<esi>, int a4)
{
char v4; // cl
char v5; // dl
unsigned __int8 v6; // cl
bool v7; // zf
_DWORD *v8; // edx

if ( a2 >= 0 ) /*0x101d90e7*/
{
v4 = *(_BYTE *)(result + a3 + 247); /*0x101d90ed*/
if ( v4 != 0 ) /*0x101d90f6*/
*(_BYTE *)(result + a3 + 247) = v4 - 1; /*0x101d90fa*/
v5 = *(_BYTE *)(result + 13); /*0x101d9101*/
if ( v5 != 0 || *(_BYTE *)(result + a3 + 247) == 0 ) /*0x101d9111*/
{
v6 = *(_BYTE *)(result + 439); /*0x101d9117*/
if ( v6 < 0x88u ) /*0x101d9120*/
{
v7 = v5 == 0; /*0x101d9126*/
v8 = (_DWORD *)(result + 20 * v6 + 28952); /*0x101d912e*/
if ( v7 ) /*0x101d9135*/
{
*(_BYTE *)(result + 439) = v6 + 1; /*0x101d9139*/
*v8 = 30; /*0x101d9142*/
*(_DWORD *)(result + 20 * v6 + 28956) = a2; /*0x101d9148*/
*(_DWORD *)(result + 20 * v6 + 28960) = a3; /*0x101d914b*/
if ( *(_BYTE *)(result + 20 * a3 + 27459) == 0x99 ) /*0x101d9156*/
*(_DWORD *)(result + 20 * v6 + 28964) = a4; /*0x101d916d*/
else
*(_DWORD *)(result + 20 * v6 + 28964) = dword_106636C8[a4 + *(_DWORD *)(result + 4 * a3 + 520)]; /*0x101d9168*/
*(_DWORD *)(result + 20 * v6 + 28968) = 0; /*0x101d9170*/
*(_DWORD *)(result + 496) += (a2 * *(unsigned __int8 *)(result + 1)) << 10; /*0x101d9189*/
}
else
{
*(_BYTE *)(result + 439) = v6 + 1; /*0x101d9193*/
*v8 = 1; /*0x101d9199*/
*(_DWORD *)(result + 20 * v6 + 28956) = a2; /*0x101d919f*/
*(_DWORD *)(result + 20 * v6 + 28960) = a3; /*0x101d91a2*/
*(_DWORD *)(result + 20 * v6 + 28964) = a4; /*0x101d91a5*/
*(_DWORD *)(result + 20 * v6 + 28968) = 0; /*0x101d91a8*/
*(_DWORD *)(result + 496) += (a2 * *(unsigned __int8 *)(result + 1)) << 10; /*0x101d91c1*/
}
}
}
}
return result; /*0x101d918f*/
}
