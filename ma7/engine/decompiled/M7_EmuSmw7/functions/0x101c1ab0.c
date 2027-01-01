// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C1AB0
// address: 0x101c1ab0
// end: 0x101c1aed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C1AB0(int a1, char a2)
{
char *v2; // eax

v2 = (char *)&unk_10A4C688 /*0x101c1ace*/
+ 552 * (unsigned __int8)byte_105CA0E8[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1];
if ( v2[29] == -1 ) /*0x101c1ad7*/
return -1; /*0x101c1ad9*/
v2[30] = a2; /*0x101c1ae1*/
byte_10A4ED76 = a2; /*0x101c1ae4*/
return 0; /*0x101c1adc*/
}
