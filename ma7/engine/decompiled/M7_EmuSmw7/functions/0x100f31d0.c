// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F31D0
// address: 0x100f31d0
// end: 0x100f321a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F31D0(int a1, unsigned int a2)
{
char *v2; // eax

v2 = (char *)&unk_109B2028 /*0x100f31ee*/
+ 552 * (unsigned __int8)byte_10430958[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1];
if ( v2[29] == -1 ) /*0x100f31f7*/
return -1; /*0x100f31f9*/
if ( a2 > 2 ) /*0x100f3206*/
return -2; /*0x100f320e*/
v2[29] = a2; /*0x100f3214*/
return 0; /*0x100f31fc*/
}
