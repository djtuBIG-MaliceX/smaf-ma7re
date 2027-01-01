// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008F64
// address: 0x10008f64
// end: 0x10008f98
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10008F64(unsigned __int8 a1, char a2)
{
unsigned __int8 *v2; // eax
int result; // eax

v2 = (unsigned __int8 *)sub_1003271C(a1); /*0x10008f6b*/
if ( a1 != 1 && a1 != 3 ) /*0x10008f79*/
return sub_10034F40(a1, a2); /*0x10008f79*/
result = *v2; /*0x10008f8f*/
if ( (result & 0x40) == 0 ) /*0x10008f94*/
return sub_10034F40(a1, a2); /*0x10008f88*/
return result; /*0x10008f8d*/
}
