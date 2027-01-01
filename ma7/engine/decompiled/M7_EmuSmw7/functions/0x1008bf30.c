// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008BF30
// address: 0x1008bf30
// end: 0x1008bf7a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1008BF30(int a1, unsigned int a2)
{
char *v2; // eax

v2 = (char *)&unk_10971DC0 /*0x1008bf4e*/
+ 552 * (unsigned __int8)byte_10363D90[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1];
if ( v2[29] == -1 ) /*0x1008bf57*/
return -1; /*0x1008bf59*/
if ( a2 > 2 ) /*0x1008bf66*/
return -2; /*0x1008bf6e*/
v2[29] = a2; /*0x1008bf74*/
return 0; /*0x1008bf5c*/
}
