// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10117240
// address: 0x10117240
// end: 0x10117273
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10117240(int a1)
{
int *v1; // ecx
unsigned int v2; // esi
int result; // eax
int v4; // ecx
unsigned int v5; // edx

v2 = v1[1]; /*0x10117241*/
result = -24; /*0x10117247*/
if ( v2 >= 0xA ) /*0x1011724c*/
{
v4 = *v1; /*0x1011724e*/
v5 = *(unsigned __int8 *)(v4 + 6); /*0x10117250*/
if ( v5 <= 0x7F ) /*0x10117257*/
return sub_100F2EC0(a1, a2: v5, a3: 1, a4: v4 + 8, a5: v2 - 9); /*0x10117269*/
}
return result; /*0x10117271*/
}
