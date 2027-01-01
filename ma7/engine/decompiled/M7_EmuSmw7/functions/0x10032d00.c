// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032D00
// address: 0x10032d00
// end: 0x10032e1a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10032D00@<eax>(int result@<eax>, int a2@<ebx>, int a3@<edi>, int a4@<esi>, int a5)
{
unsigned __int8 v5; // cl
_DWORD *v6; // edx
unsigned __int8 v7; // dl
_DWORD *v8; // ecx

if ( a3 >= 0 && *(_BYTE *)(result + a4 + 55) < 2u ) /*0x10032d12*/
{
++*(_BYTE *)(result + a4 + 247); /*0x10032d18*/
v5 = *(_BYTE *)(result + 439); /*0x10032d1f*/
if ( v5 < 0x88u ) /*0x10032d28*/
{
v6 = (_DWORD *)(result + 20 * v5 + 28952); /*0x10032d39*/
if ( *(_BYTE *)(result + 13) != 0 ) /*0x10032d40*/
{
*(_BYTE *)(result + 439) = v5 + 1; /*0x10032d9a*/
*v6 = 0; /*0x10032da0*/
*(_DWORD *)(result + 20 * v5 + 28956) = a3; /*0x10032da6*/
*(_DWORD *)(result + 20 * v5 + 28960) = a4; /*0x10032da9*/
*(_DWORD *)(result + 20 * v5 + 28964) = a5; /*0x10032dac*/
*(_DWORD *)(result + 20 * v5 + 28968) = a2; /*0x10032daf*/
*(_DWORD *)(result + 496) += (a3 * *(unsigned __int8 *)(result + 1)) << 10; /*0x10032dc4*/
}
else
{
*(_BYTE *)(result + 439) = v5 + 1; /*0x10032d44*/
*v6 = 28; /*0x10032d4d*/
*(_DWORD *)(result + 20 * v5 + 28956) = a3; /*0x10032d53*/
*(_DWORD *)(result + 20 * v5 + 28960) = a4; /*0x10032d56*/
if ( *(_BYTE *)(result + 20 * a4 + 27459) == 0x99 ) /*0x10032d61*/
*(_DWORD *)(result + 20 * v5 + 28964) = a5; /*0x10032d78*/
else
*(_DWORD *)(result + 20 * v5 + 28964) = dword_1032F330[a5 + *(_DWORD *)(result + 4 * a4 + 520)]; /*0x10032d73*/
*(_DWORD *)(result + 20 * v5 + 28968) = a2; /*0x10032d7b*/
*(_DWORD *)(result + 496) += (a3 * *(unsigned __int8 *)(result + 1)) << 10; /*0x10032d90*/
}
}
}
if ( a4 == *(unsigned __int8 *)(result + 27456) && a5 == *(unsigned __int8 *)(result + 27457) ) /*0x10032dde*/
{
v7 = *(_BYTE *)(result + 439); /*0x10032de0*/
if ( v7 < 0x88u ) /*0x10032de9*/
{
*(_BYTE *)(result + 439) = v7 + 1; /*0x10032df0*/
v8 = (_DWORD *)(result + 20 * v7 + 28952); /*0x10032df9*/
*v8 = 37; /*0x10032e02*/
v8[1] = 0; /*0x10032e08*/
v8[2] = 0; /*0x10032e0b*/
v8[3] = 17; /*0x10032e0e*/
v8[4] = 0; /*0x10032e15*/
return 0; /*0x10032e00*/
}
}
return result; /*0x10032e18*/
}
