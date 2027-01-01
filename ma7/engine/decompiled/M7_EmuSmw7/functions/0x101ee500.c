// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EE500
// address: 0x101ee500
// end: 0x101ee533
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EE500(int a1)
{
int *v1; // ecx
unsigned int v2; // esi
int result; // eax
int v4; // ecx
unsigned int v5; // edx

v2 = v1[1]; /*0x101ee501*/
result = -24; /*0x101ee507*/
if ( v2 >= 0xA ) /*0x101ee50c*/
{
v4 = *v1; /*0x101ee50e*/
v5 = *(unsigned __int8 *)(v4 + 6); /*0x101ee510*/
if ( v5 <= 0x7F ) /*0x101ee517*/
return sub_101C1780(a1, a2: v5, a3: 1, a4: v4 + 8, a5: v2 - 9); /*0x101ee529*/
}
return result; /*0x101ee531*/
}
