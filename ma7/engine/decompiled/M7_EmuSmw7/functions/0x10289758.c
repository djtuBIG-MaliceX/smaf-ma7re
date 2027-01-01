// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _tolower
// address: 0x10289758
// end: 0x1028977a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl tolower(int C)
{
int *v1; // eax

v1 = (int *)_getptd()[25]; /*0x1028975d*/
if ( v1 != (int *)off_10798F84 ) /*0x10289766*/
v1 = (int *)__updatetlocinfo(); /*0x10289768*/
return __tolower_mt(MultiByteStr: v1, CharType: C); /*0x10289779*/
}
