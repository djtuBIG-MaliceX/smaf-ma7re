// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10019980
// address: 0x10019980
// end: 0x100199ca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10019980(int a1, unsigned int a2)
{
char *v2; // eax

v2 = (char *)&unk_107CBD48 /*0x1001999e*/
+ 552 * (unsigned __int8)byte_10295B20[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1];
if ( v2[29] == -1 ) /*0x100199a7*/
return -1; /*0x100199a9*/
if ( a2 > 2 ) /*0x100199b6*/
return -2; /*0x100199be*/
v2[29] = a2; /*0x100199c4*/
return 0; /*0x100199ac*/
}
