// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008BEF0
// address: 0x1008bef0
// end: 0x1008bf2d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1008BEF0(int a1, char a2)
{
char *v2; // eax

v2 = (char *)&unk_10971DC0 /*0x1008bf0e*/
+ 552 * (unsigned __int8)byte_10363D90[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1];
if ( v2[29] == -1 ) /*0x1008bf17*/
return -1; /*0x1008bf19*/
v2[30] = a2; /*0x1008bf21*/
byte_109744AE = a2; /*0x1008bf24*/
return 0; /*0x1008bf1c*/
}
