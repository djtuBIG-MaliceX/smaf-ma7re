// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10019940
// address: 0x10019940
// end: 0x1001997d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10019940(int a1, char a2)
{
char *v2; // eax

v2 = (char *)&unk_107CBD48 /*0x1001995e*/
+ 552 * (unsigned __int8)byte_10295B20[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1];
if ( v2[29] == -1 ) /*0x10019967*/
return -1; /*0x10019969*/
v2[30] = a2; /*0x10019971*/
byte_107CE436 = a2; /*0x10019974*/
return 0; /*0x1001996c*/
}
