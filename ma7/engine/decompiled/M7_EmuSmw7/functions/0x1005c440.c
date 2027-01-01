// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C440
// address: 0x1005c440
// end: 0x1005c496
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005C440(int a1)
{
size_t v1; // esi
void *v2; // eax

if ( *(_DWORD *)a1 == 0 ) /*0x1005c449*/
return -1; /*0x1005c449*/
v1 = *(_DWORD *)(a1 + 4); /*0x1005c44b*/
if ( v1 == 0 || dword_10954F90 != nullptr ) /*0x1005c459*/
return -1; /*0x1005c491*/
v2 = malloc(Size: v1); /*0x1005c45c*/
dword_10954F94 = v2 != nullptr ? v1 : 0;
dword_10954F90 = v2; /*0x1005c476*/
qmemcpy(v2, *(const void **)a1, v1); /*0x1005c482*/
return 0; /*0x1005c48b*/
}
