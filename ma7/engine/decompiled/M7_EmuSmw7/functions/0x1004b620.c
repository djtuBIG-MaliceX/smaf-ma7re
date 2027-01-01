// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004B620
// address: 0x1004b620
// end: 0x1004b653
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004B620(int a1)
{
int *v1; // ecx
unsigned int v2; // esi
int result; // eax
int v4; // ecx
unsigned int v5; // edx

v2 = v1[1]; /*0x1004b621*/
result = -24; /*0x1004b627*/
if ( v2 >= 0xA ) /*0x1004b62c*/
{
v4 = *v1; /*0x1004b62e*/
v5 = *(unsigned __int8 *)(v4 + 6); /*0x1004b630*/
if ( v5 <= 0x7F ) /*0x1004b637*/
return sub_10019610(a1, a2: v5, a3: 1, a4: v4 + 8, a5: v2 - 9); /*0x1004b649*/
}
return result; /*0x1004b651*/
}
