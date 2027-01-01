// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CF800
// address: 0x101cf800
// end: 0x101cf847
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CF800@<eax>(int a1@<eax>, int a2@<ecx>, _DWORD *a3@<esi>)
{
int result; // eax

if ( a1 == 0 ) /*0x101cf805*/
return -2; /*0x101cf80d*/
if ( a3[4] == 0 ) /*0x101cf813*/
{
sub_101CEFF0(a1: a2, a2: a3); /*0x101cf817*/
result = sub_101CF1F0(a1: a3[11], a2: a3, a3: a3[12]); /*0x101cf824*/
if ( result < 0 ) /*0x101cf82e*/
return result; /*0x101cf82e*/
a3[20] = 0; /*0x101cf830*/
a3[4] = 1; /*0x101cf837*/
}
return sub_101CF760(a1: (int)a3, a2: a1); /*0x101cf80c*/
}
