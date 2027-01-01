// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10009324
// address: 0x10009324
// end: 0x1000936b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10009324@<eax>(unsigned __int64 a1@<edx:eax>)
{
int v1; // ecx
int v2; // eax

v1 = a1; /*0x10009324*/
if ( (_DWORD)a1 != 0 ) /*0x10009328*/
{
if ( *(_DWORD *)(a1 + 8) != 0 ) /*0x1000932f*/
v2 = 1085 * *(_DWORD *)(a1 + 12); /*0x10009356*/
else
v2 = 37109 * *(_DWORD *)(a1 + 16); /*0x10009331*/
*(_DWORD *)(v1 + 48) = v2; /*0x1000935a*/
*(_DWORD *)(v1 + 52) = 0; /*0x1000935d*/
a1 = *(unsigned int *)(v1 + 20) * (unsigned __int64)(unsigned int)v2; /*0x10009360*/
*(_QWORD *)(v1 + 40) = a1; /*0x10009363*/
}
return a1; /*0x10009369*/
}
