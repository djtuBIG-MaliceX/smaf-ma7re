// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102579B0
// address: 0x102579b0
// end: 0x102579e3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102579B0(int a1)
{
int *v1; // ecx
unsigned int v2; // esi
int result; // eax
int v4; // ecx
unsigned int v5; // edx

v2 = v1[1]; /*0x102579b1*/
result = -24; /*0x102579b7*/
if ( v2 >= 0xA ) /*0x102579bc*/
{
v4 = *v1; /*0x102579be*/
v5 = *(unsigned __int8 *)(v4 + 6); /*0x102579c0*/
if ( v5 <= 0x7F ) /*0x102579c7*/
return sub_10231730(a1, a2: v5, a3: 1, a4: v4 + 8, a5: v2 - 9); /*0x102579d9*/
}
return result; /*0x102579e1*/
}
