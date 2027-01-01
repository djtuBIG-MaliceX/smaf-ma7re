// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024A340
// address: 0x1024a340
// end: 0x1024a35b
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1024A340(int a1)
{
char *v1; // edx
char result; // al

v1 = *(char **)(a1 + 2060); /*0x1024a347*/
++*(_DWORD *)(a1 + 8); /*0x1024a34e*/
result = *v1; /*0x1024a351*/
*(_DWORD *)(a1 + 2060) = v1 + 1; /*0x1024a354*/
return result; /*0x1024a35a*/
}
