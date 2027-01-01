// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021D870
// address: 0x1021d870
// end: 0x1021d8c5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021D870(unsigned __int8 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
__int16 v3; // cx
bool v4; // bl
bool v5; // zf
int result; // eax

v3 = word_1067B110[a1]; /*0x1021d883*/
v4 = *a2 != *a3; /*0x1021d88e*/
v5 = *a2 == *a3; /*0x1021d891*/
word_10A74F66[*a2] = v3; /*0x1021d893*/
if ( !v5 ) /*0x1021d89b*/
word_10A74F66[*a3] = v3; /*0x1021d8a0*/
result = sub_10214600(a1: 1u, a2); /*0x1021d8ab*/
if ( v4 ) /*0x1021d8b5*/
return sub_10214600(a1: 1u, a2: a3); /*0x1021d8ba*/
return result; /*0x1021d8c2*/
}
