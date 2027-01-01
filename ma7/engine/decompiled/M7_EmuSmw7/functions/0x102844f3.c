// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AdjustPointer@@YAPAXPAXABUPMD@@@Z
// address: 0x102844f3
// end: 0x10284512
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__usercall AdjustPointer@<eax>(int a1@<eax>, _DWORD *a2@<ecx>)
{
char *result; // eax

result = (char *)(a1 + *a2); /*0x102844f8*/
if ( (int)a2[1] >= 0 ) /*0x102844fe*/
result += a2[1] + *(_DWORD *)(*(_DWORD *)(a2[1] + a1) + a2[2]); /*0x1028450e*/
return result; /*0x10284510*/
}
