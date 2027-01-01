// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101813B0
// address: 0x101813b0
// end: 0x101813cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101813B0@<eax>(unsigned int a1@<edx>, unsigned __int8 *a2@<ecx>, int a3@<esi>)
{
unsigned int v3; // eax

v3 = 0; /*0x101813b0*/
if ( a1 == 0 ) /*0x101813b5*/
return 0; /*0x101813c4*/
while ( *a2 != a3 ) /*0x101813bc*/
{
++v3; /*0x101813be*/
++a2; /*0x101813bf*/
if ( v3 >= a1 ) /*0x101813c2*/
return 0; /*0x101813c2*/
}
return -1; /*0x101813c6*/
}
