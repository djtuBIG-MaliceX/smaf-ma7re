// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015A7E0
// address: 0x1015a7e0
// end: 0x1015a81d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1015A7E0(int a1, char a2)
{
char *v2; // eax

v2 = (char *)&unk_109F2290 /*0x1015a7fe*/
+ 552 * (unsigned __int8)byte_104FD520[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1];
if ( v2[29] == -1 ) /*0x1015a807*/
return -1; /*0x1015a809*/
v2[30] = a2; /*0x1015a811*/
byte_109F497E = a2; /*0x1015a814*/
return 0; /*0x1015a80c*/
}
