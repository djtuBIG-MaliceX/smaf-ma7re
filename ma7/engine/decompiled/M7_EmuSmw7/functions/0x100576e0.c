// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100576E0
// address: 0x100576e0
// end: 0x1005770d
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_100576E0(unsigned int a1, unsigned int a2, char a3)
{
int *result; // eax

result = (int *)a1; /*0x100576e0*/
if ( a1 < 4 && a2 < 0x20 ) /*0x100576f0*/
{
result = &dword_107EB1B0[128 * a1 + 4 * a2]; /*0x100576fa*/
if ( (result[3] & 0x20) == 0 ) /*0x10057703*/
*((_BYTE *)result + 13) = a3; /*0x10057709*/
}
return result; /*0x1005770c*/
}
