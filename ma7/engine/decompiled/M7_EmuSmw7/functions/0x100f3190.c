// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F3190
// address: 0x100f3190
// end: 0x100f31cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F3190(int a1, char a2)
{
char *v2; // eax

v2 = (char *)&unk_109B2028 /*0x100f31ae*/
+ 552 * (unsigned __int8)byte_10430958[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1];
if ( v2[29] == -1 ) /*0x100f31b7*/
return -1; /*0x100f31b9*/
v2[30] = a2; /*0x100f31c1*/
byte_109B4716 = a2; /*0x100f31c4*/
return 0; /*0x100f31bc*/
}
