// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027E440
// address: 0x1027e440
// end: 0x1027e495
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027E440(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
__int16 v3; // cx
bool v4; // bl
bool v5; // zf
int result; // eax

v3 = word_10743CD8[a1]; /*0x1027e453*/
v4 = *a2 != *a3; /*0x1027e45e*/
v5 = *a2 == *a3; /*0x1027e461*/
word_10AB50CE[*a2] = v3; /*0x1027e463*/
if ( !v5 ) /*0x1027e46b*/
word_10AB50CE[*a3] = v3; /*0x1027e470*/
result = sub_10275200(a1: 1u, a2); /*0x1027e47b*/
if ( v4 ) /*0x1027e485*/
return sub_10275200(a1: 1u, a2: a3); /*0x1027e48a*/
return result; /*0x1027e492*/
}
