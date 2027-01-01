// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10263F50
// address: 0x10263f50
// end: 0x10263f8f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10263F50(char a1, unsigned int a2)
{
char v2; // dl
_DWORD *v3; // eax
int v5; // ecx

v2 = a1 & 3; /*0x10263f5a*/
v3 = (_DWORD *)(dword_10AAC4A8 + 112 * (a1 & 3)); /*0x10263f62*/
if ( v3[17] == 0 ) /*0x10263f69*/
return -1; /*0x10263f6b*/
v5 = v3[1]; /*0x10263f6f*/
v3[10] = 0; /*0x10263f74*/
if ( v5 != 0 ) /*0x10263f7b*/
return sub_10263860(a1: v2, a2); /*0x10263f8a*/
else
return sub_10263BD0(a1: a2, a2: v2); /*0x10263f81*/
}
