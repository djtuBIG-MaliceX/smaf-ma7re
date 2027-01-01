// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017E5B0
// address: 0x1017e5b0
// end: 0x1017e5e3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017E5B0(int a1)
{
int *v1; // ecx
unsigned int v2; // esi
int result; // eax
int v4; // ecx
unsigned int v5; // edx

v2 = v1[1]; /*0x1017e5b1*/
result = -24; /*0x1017e5b7*/
if ( v2 >= 0xA ) /*0x1017e5bc*/
{
v4 = *v1; /*0x1017e5be*/
v5 = *(unsigned __int8 *)(v4 + 6); /*0x1017e5c0*/
if ( v5 <= 0x7F ) /*0x1017e5c7*/
return sub_1015A510(a1, a2: v5, a3: 1, a4: v4 + 8, a5: v2 - 9); /*0x1017e5d9*/
}
return result; /*0x1017e5e1*/
}
