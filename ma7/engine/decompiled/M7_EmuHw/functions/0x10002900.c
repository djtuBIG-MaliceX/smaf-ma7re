// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10002900
// address: 0x10002900
// end: 0x10002a33
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10002900@<eax>(unsigned __int8 a1@<al>, unsigned int a2@<edx>, int a3@<ecx>)
{
int v4; // edi
unsigned __int8 *v6; // esi

if ( a2 > 0x13FFF ) /*0x1000290e*/
return 0; /*0x1000290e*/
v4 = a1; /*0x10002910*/
if ( a1 >= 0x40u ) /*0x10002916*/
return 0; /*0x10002918*/
v6 = (unsigned __int8 *)sub_10032640(a1: a2); /*0x10002927*/
*(_BYTE *)a3 = (int)*v6 >> 3; /*0x10002936*/
*(_BYTE *)(a3 + 3) = *v6 & 3; /*0x1000293e*/
*(_BYTE *)(a3 + 4) = (int)v6[1] >> 6; /*0x1000294b*/
*(_BYTE *)(a3 + 1) = ((int)v6[1] >> 5) & 1; /*0x10002958*/
*(_BYTE *)(a3 + 2) = ((int)v6[1] >> 4) & 1; /*0x10002965*/
if ( (sub_100327B4(a1: 0, a2: 2) & 0x80) == 0x80 && v4 >= 32 ) /*0x10002a24*/
*(_BYTE *)(a3 + 6) = 0; /*0x10002a2a*/
else
*(_BYTE *)(a3 + 6) = ((int)v6[1] >> 3) & 1; /*0x1000298a*/
*(_BYTE *)(a3 + 5) = v6[1] & 7; /*0x10002994*/
sub_10002A34(); /*0x1000299d*/
sub_10002A34(); /*0x100029aa*/
if ( *(unsigned __int8 *)(a3 + 5) < 2u ) /*0x100029b6*/
{
*(_DWORD *)(a3 + 56) = 0; /*0x100029d7*/
*(_DWORD *)(a3 + 60) = 0; /*0x100029d9*/
*(_DWORD *)(a3 + 64) = 0; /*0x100029dc*/
*(_DWORD *)(a3 + 68) = 0; /*0x100029df*/
*(_DWORD *)(a3 + 72) = 0; /*0x100029e2*/
*(_DWORD *)(a3 + 76) = 0; /*0x100029e5*/
*(_DWORD *)(a3 + 80) = 0; /*0x100029ed*/
*(_DWORD *)(a3 + 84) = 0; /*0x100029ef*/
*(_DWORD *)(a3 + 88) = 0; /*0x100029f2*/
*(_DWORD *)(a3 + 92) = 0; /*0x100029f5*/
*(_DWORD *)(a3 + 96) = 0; /*0x100029f8*/
*(_DWORD *)(a3 + 100) = 0; /*0x100029fb*/
}
else
{
sub_10002A34(); /*0x100029be*/
sub_10002A34(); /*0x100029cb*/
}
*(_BYTE *)(a3 + 50) = 0; /*0x10002a00*/
*(_BYTE *)(a3 + 98) = 0; /*0x10002a03*/
sub_10002BB4(); /*0x10002a10*/
return 1; /*0x1000291a*/
}
