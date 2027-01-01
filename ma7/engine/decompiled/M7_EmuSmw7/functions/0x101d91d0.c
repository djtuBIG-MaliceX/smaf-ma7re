// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D91D0
// address: 0x101d91d0
// end: 0x101d92ea
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D91D0@<eax>(int result@<eax>, int a2@<ebx>, int a3@<edi>, int a4@<esi>, int a5)
{
unsigned __int8 v5; // cl
_DWORD *v6; // edx
unsigned __int8 v7; // dl
_DWORD *v8; // ecx

if ( a3 >= 0 && *(_BYTE *)(result + a4 + 55) < 2u ) /*0x101d91e2*/
{
++*(_BYTE *)(result + a4 + 247); /*0x101d91e8*/
v5 = *(_BYTE *)(result + 439); /*0x101d91ef*/
if ( v5 < 0x88u ) /*0x101d91f8*/
{
v6 = (_DWORD *)(result + 20 * v5 + 28952); /*0x101d9209*/
if ( *(_BYTE *)(result + 13) != 0 ) /*0x101d9210*/
{
*(_BYTE *)(result + 439) = v5 + 1; /*0x101d926a*/
*v6 = 0; /*0x101d9270*/
*(_DWORD *)(result + 20 * v5 + 28956) = a3; /*0x101d9276*/
*(_DWORD *)(result + 20 * v5 + 28960) = a4; /*0x101d9279*/
*(_DWORD *)(result + 20 * v5 + 28964) = a5; /*0x101d927c*/
*(_DWORD *)(result + 20 * v5 + 28968) = a2; /*0x101d927f*/
*(_DWORD *)(result + 496) += (a3 * *(unsigned __int8 *)(result + 1)) << 10; /*0x101d9294*/
}
else
{
*(_BYTE *)(result + 439) = v5 + 1; /*0x101d9214*/
*v6 = 28; /*0x101d921d*/
*(_DWORD *)(result + 20 * v5 + 28956) = a3; /*0x101d9223*/
*(_DWORD *)(result + 20 * v5 + 28960) = a4; /*0x101d9226*/
if ( *(_BYTE *)(result + 20 * a4 + 27459) == 0x99 ) /*0x101d9231*/
*(_DWORD *)(result + 20 * v5 + 28964) = a5; /*0x101d9248*/
else
*(_DWORD *)(result + 20 * v5 + 28964) = dword_106636C8[a5 + *(_DWORD *)(result + 4 * a4 + 520)]; /*0x101d9243*/
*(_DWORD *)(result + 20 * v5 + 28968) = a2; /*0x101d924b*/
*(_DWORD *)(result + 496) += (a3 * *(unsigned __int8 *)(result + 1)) << 10; /*0x101d9260*/
}
}
}
if ( a4 == *(unsigned __int8 *)(result + 27456) && a5 == *(unsigned __int8 *)(result + 27457) ) /*0x101d92ae*/
{
v7 = *(_BYTE *)(result + 439); /*0x101d92b0*/
if ( v7 < 0x88u ) /*0x101d92b9*/
{
*(_BYTE *)(result + 439) = v7 + 1; /*0x101d92c0*/
v8 = (_DWORD *)(result + 20 * v7 + 28952); /*0x101d92c9*/
*v8 = 37; /*0x101d92d2*/
v8[1] = 0; /*0x101d92d8*/
v8[2] = 0; /*0x101d92db*/
v8[3] = 17; /*0x101d92de*/
v8[4] = 0; /*0x101d92e5*/
return 0; /*0x101d92d0*/
}
}
return result; /*0x101d92e8*/
}
