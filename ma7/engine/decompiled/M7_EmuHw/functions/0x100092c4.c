// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100092C4
// address: 0x100092c4
// end: 0x10009321
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_100092C4(unsigned __int8 a1, int a2)
{
int *result; // eax
int v3; // edx

result = (int *)a1; /*0x100092c5*/
v3 = a2; /*0x100092ca*/
if ( a1 <= 1u ) /*0x100092d1*/
{
result = &dword_10221F00[14 * a1]; /*0x100092e1*/
if ( a2 == 0 ) /*0x100092ea*/
v3 = 128; /*0x100092ec*/
if ( v3 != dword_10221F10[14 * a1] ) /*0x100092f8*/
{
dword_10221F10[14 * a1] = v3; /*0x100092fa*/
if ( dword_10221F00[14 * a1] == 1 && dword_10221F08[14 * a1] == 0 ) /*0x10009318*/
return (int *)sub_10009324(); /*0x1000931a*/
}
}
return result; /*0x1000930e*/
}
