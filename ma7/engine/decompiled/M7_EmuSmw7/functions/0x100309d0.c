// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100309D0
// address: 0x100309d0
// end: 0x10030a28
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100309D0@<eax>(int a1@<edx>, int *a2@<ecx>, int a3@<edi>, int a4)
{
_DWORD *v4; // eax
int v5; // esi
int v6; // esi
int v8; // esi

v4 = (_DWORD *)(a4 + 76 * a3); /*0x100309da*/
v5 = v4[9]; /*0x100309dc*/
if ( v5 != 0 ) /*0x100309e2*/
{
v6 = v5 - 1; /*0x100309e4*/
if ( v6 != 0 ) /*0x100309e5*/
{
if ( v6 != 1 ) /*0x100309e8*/
return -1; /*0x100309ee*/
v8 = 15; /*0x100309ef*/
v4[19] = a1; /*0x100309f4*/
}
else
{
a1 <<= 7; /*0x100309f9*/
v8 = 14; /*0x100309fc*/
v4[10] = a1; /*0x10030a01*/
}
}
else
{
v8 = 13; /*0x10030a06*/
v4[17] = a1; /*0x10030a0b*/
}
*a2 = v8; /*0x10030a0e*/
a2[1] = 0; /*0x10030a10*/
a2[2] = a3; /*0x10030a17*/
a2[3] = a1; /*0x10030a1a*/
a2[4] = 0; /*0x10030a1d*/
return 0; /*0x100309ed*/
}
