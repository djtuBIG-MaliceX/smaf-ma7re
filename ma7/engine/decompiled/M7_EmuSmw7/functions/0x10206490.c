// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10206490
// address: 0x10206490
// end: 0x102064e8
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10206490()
{
int v1; // eax
int *v2; // ecx

if ( (unsigned __int8)byte_1078DA8D >= 0x64u ) /*0x10206497*/
return -1; /*0x10206499*/
v1 = sub_10205E30(a1: 1u); /*0x102064a1*/
if ( v1 <= 0 || v1 > 5 ) /*0x102064b0*/
return -1; /*0x102064e4*/
v2 = &dword_1078DA98[6 * (unsigned __int8)byte_1078DA8D]; /*0x102064bc*/
*((_BYTE *)v2 + 5) = v1; /*0x102064c3*/
*v2 = 4; /*0x102064c6*/
v2[2] = 0; /*0x102064cc*/
v2[5] = dword_1078DA80; /*0x102064d8*/
++byte_1078DA8D; /*0x102064db*/
return 0; /*0x1020649e*/
}
