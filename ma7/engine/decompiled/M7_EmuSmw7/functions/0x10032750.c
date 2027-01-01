// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032750
// address: 0x10032750
// end: 0x10032797
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10032750@<eax>(_DWORD *a1@<eax>)
{
_DWORD *v2; // ecx

if ( a1[129] == 0 ) /*0x10032758*/
return -1; /*0x1003275a*/
v2 = (_DWORD *)a1[5837]; /*0x1003275e*/
a1[5837] = *v2; /*0x10032766*/
*v2 = a1[5839]; /*0x10032772*/
a1[5839] = v2; /*0x10032774*/
if ( a1[5837] == 0 ) /*0x10032782*/
a1[5838] = 0; /*0x10032784*/
--a1[129]; /*0x1003278e*/
return 0; /*0x1003275d*/
}
