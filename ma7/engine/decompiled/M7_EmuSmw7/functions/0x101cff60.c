// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CFF60
// address: 0x101cff60
// end: 0x101cffd4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CFF60(char a1)
{
int result; // eax
unsigned int v2; // esi
int v3; // edi

result = sub_10005D40(); /*0x101cff66*/
if ( result == -101 ) /*0x101cff71*/
{
v2 = a1 & 0xF; /*0x101cff73*/
if ( v2 <= 1 ) /*0x101cff79*/
{
v3 = sub_101B2590(a1: dword_10A50240, a2: v2); /*0x101cff8f*/
if ( v3 == 0 ) /*0x101cff96*/
{
if ( dword_10A50244 != 0 ) /*0x101cff9f*/
*(_DWORD *)dword_10A50244 = sub_101B1F80(a1: dword_10A50240, a2: v2, a3: 4, a4: nullptr); /*0x101cffbb*/
if ( dword_10A50248 != nullptr ) /*0x101cffc4*/
dword_10A50248(a1: 0, a2: 0); /*0x101cffca*/
}
return v3; /*0x101cffcf*/
}
else
{
return -1; /*0x101cff7b*/
}
}
return result; /*0x101cff7e*/
}
