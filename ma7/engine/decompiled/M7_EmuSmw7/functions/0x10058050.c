// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058050
// address: 0x10058050
// end: 0x1005808f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10058050(char a1, unsigned int a2)
{
char v2; // cl
_DWORD *v3; // eax
int v5; // edx

v2 = a1 & 3; /*0x1005805a*/
v3 = (_DWORD *)(dword_107EB9B0 + 112 * (a1 & 3)); /*0x10058062*/
if ( v3[17] == 0 ) /*0x10058069*/
return -1; /*0x1005806b*/
v5 = v3[1]; /*0x1005806f*/
v3[10] = 0; /*0x10058074*/
if ( v5 != 0 ) /*0x1005807b*/
return sub_100579C0(a1: v2, a2); /*0x1005808a*/
else
return sub_10057D00(a1: a2, a2: v2); /*0x10058081*/
}
