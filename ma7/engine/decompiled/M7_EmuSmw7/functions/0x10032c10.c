// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032C10
// address: 0x10032c10
// end: 0x10032cf9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10032C10@<eax>(int result@<eax>, int a2@<edi>, int a3@<esi>, int a4)
{
char v4; // cl
char v5; // dl
unsigned __int8 v6; // cl
bool v7; // zf
_DWORD *v8; // edx

if ( a2 >= 0 ) /*0x10032c17*/
{
v4 = *(_BYTE *)(result + a3 + 247); /*0x10032c1d*/
if ( v4 != 0 ) /*0x10032c26*/
*(_BYTE *)(result + a3 + 247) = v4 - 1; /*0x10032c2a*/
v5 = *(_BYTE *)(result + 13); /*0x10032c31*/
if ( v5 != 0 || *(_BYTE *)(result + a3 + 247) == 0 ) /*0x10032c41*/
{
v6 = *(_BYTE *)(result + 439); /*0x10032c47*/
if ( v6 < 0x88u ) /*0x10032c50*/
{
v7 = v5 == 0; /*0x10032c56*/
v8 = (_DWORD *)(result + 20 * v6 + 28952); /*0x10032c5e*/
if ( v7 ) /*0x10032c65*/
{
*(_BYTE *)(result + 439) = v6 + 1; /*0x10032c69*/
*v8 = 30; /*0x10032c72*/
*(_DWORD *)(result + 20 * v6 + 28956) = a2; /*0x10032c78*/
*(_DWORD *)(result + 20 * v6 + 28960) = a3; /*0x10032c7b*/
if ( *(_BYTE *)(result + 20 * a3 + 27459) == 0x99 ) /*0x10032c86*/
*(_DWORD *)(result + 20 * v6 + 28964) = a4; /*0x10032c9d*/
else
*(_DWORD *)(result + 20 * v6 + 28964) = dword_1032F330[a4 + *(_DWORD *)(result + 4 * a3 + 520)]; /*0x10032c98*/
*(_DWORD *)(result + 20 * v6 + 28968) = 0; /*0x10032ca0*/
*(_DWORD *)(result + 496) += (a2 * *(unsigned __int8 *)(result + 1)) << 10; /*0x10032cb9*/
}
else
{
*(_BYTE *)(result + 439) = v6 + 1; /*0x10032cc3*/
*v8 = 1; /*0x10032cc9*/
*(_DWORD *)(result + 20 * v6 + 28956) = a2; /*0x10032ccf*/
*(_DWORD *)(result + 20 * v6 + 28960) = a3; /*0x10032cd2*/
*(_DWORD *)(result + 20 * v6 + 28964) = a4; /*0x10032cd5*/
*(_DWORD *)(result + 20 * v6 + 28968) = 0; /*0x10032cd8*/
*(_DWORD *)(result + 496) += (a2 * *(unsigned __int8 *)(result + 1)) << 10; /*0x10032cf1*/
}
}
}
}
return result; /*0x10032cbf*/
}
