// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AdjustPointer@@YAPAXPAXABUPMD@@@Z
// address: 0x1003abf9
// end: 0x1003ac18
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__usercall AdjustPointer@<eax>(int a1@<eax>, _DWORD *a2@<ecx>)
{
char *result; // eax

result = (char *)(a1 + *a2); /*0x1003abfe*/
if ( (int)a2[1] >= 0 ) /*0x1003ac04*/
result += a2[1] + *(_DWORD *)(*(_DWORD *)(a2[1] + a1) + a2[2]); /*0x1003ac14*/
return result; /*0x1003ac16*/
}
