// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015A820
// address: 0x1015a820
// end: 0x1015a86a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1015A820(int a1, unsigned int a2)
{
char *v2; // eax

v2 = (char *)&unk_109F2290 /*0x1015a83e*/
+ 552 * (unsigned __int8)byte_104FD520[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1];
if ( v2[29] == -1 ) /*0x1015a847*/
return -1; /*0x1015a849*/
if ( a2 > 2 ) /*0x1015a856*/
return -2; /*0x1015a85e*/
v2[29] = a2; /*0x1015a864*/
return 0; /*0x1015a84c*/
}
