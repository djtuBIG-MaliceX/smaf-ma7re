// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ACD70
// address: 0x101acd70
// end: 0x101acdc5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101ACD70(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
__int16 v3; // cx
bool v4; // bl
bool v5; // zf
int result; // eax

v3 = word_105AD0D8[a1]; /*0x101acd83*/
v4 = *a2 != *a3; /*0x101acd8e*/
v5 = *a2 == *a3; /*0x101acd91*/
word_10A1A646[*a2] = v3; /*0x101acd93*/
if ( !v5 ) /*0x101acd9b*/
word_10A1A646[*a3] = v3; /*0x101acda0*/
result = sub_101A3D90(a1: 1u, a2); /*0x101acdab*/
if ( v4 ) /*0x101acdb5*/
return sub_101A3D90(a1: 1u, a2: a3); /*0x101acdba*/
return result; /*0x101acdc2*/
}
