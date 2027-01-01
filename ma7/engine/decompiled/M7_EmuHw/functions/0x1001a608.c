// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A608
// address: 0x1001a608
// end: 0x1001a640
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1001A608(_DWORD *this, int a2, int a3)
{
int result; // eax

result = a2; /*0x1001a60b*/
if ( a2 != 0 ) /*0x1001a611*/
{
if ( a2 == 1 ) /*0x1001a62a*/
{
result = sub_10033284(a1: a3); /*0x1001a634*/
*(this + 11) = result; /*0x1001a639*/
}
}
else
{
result = sub_10033284(a1: a3); /*0x1001a61b*/
*(this + 6) = result; /*0x1001a620*/
}
return result; /*0x1001a623*/
}
