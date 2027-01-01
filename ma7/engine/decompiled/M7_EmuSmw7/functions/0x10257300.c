// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10257300
// address: 0x10257300
// end: 0x10257358
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10257300@<eax>(int *a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4@<esi>)
{
int v5; // ecx
int v6; // edx
int v7; // edx
int v9; // edi

v5 = a2 + 24 * a4; /*0x10257306*/
v6 = *(_DWORD *)(v5 + 20); /*0x10257309*/
if ( v6 != 0 ) /*0x10257310*/
{
v7 = v6 - 1; /*0x10257312*/
if ( v7 != 0 ) /*0x10257313*/
{
if ( v7 != 1 ) /*0x10257316*/
return -24; /*0x1025731f*/
v9 = 15; /*0x10257320*/
}
else
{
v9 = 14; /*0x1025732c*/
*(_DWORD *)(v5 + 24) = a3 << 7; /*0x10257331*/
a3 <<= 7; /*0x10257334*/
}
}
else
{
v9 = 13; /*0x10257338*/
}
*a1 = v9; /*0x1025733d*/
a1[3] = a3; /*0x1025733f*/
a1[1] = 0; /*0x10257343*/
a1[2] = a4; /*0x1025734a*/
a1[4] = 0; /*0x1025734d*/
return 0; /*0x10257318*/
}
