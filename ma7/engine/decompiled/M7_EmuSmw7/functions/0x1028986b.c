// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __CopyMan
// address: 0x1028986b
// end: 0x10289886
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl _CopyMan(int a1, _DWORD *a2)
{
_DWORD *result; // eax
int i; // edx

result = a2; /*0x1028986b*/
for ( i = 3; i != 0; --i ) /*0x10289875*/
{
*(_DWORD *)((char *)result + a1 - (_DWORD)a2) = *result; /*0x1028987b*/
++result; /*0x1028987e*/
}
return result; /*0x10289885*/
}
