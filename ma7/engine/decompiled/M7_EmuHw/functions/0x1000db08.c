// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000DB08
// address: 0x1000db08
// end: 0x1000db31
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000DB08(_DWORD *this, int a2, char a3)
{
int result; // eax

*(this + 1587) = sub_10033284(a1: a2); /*0x1000db1a*/
result = a3 & 1; /*0x1000db24*/
*(this + 1595) = result; /*0x1000db27*/
return result; /*0x1000db2d*/
}
