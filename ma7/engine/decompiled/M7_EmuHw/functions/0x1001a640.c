// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A640
// address: 0x1001a640
// end: 0x1001a672
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1001A640(_DWORD *this, int a2, int a3, int a4)
{
int result; // eax

result = a2; /*0x1001a640*/
if ( a2 != 0 ) /*0x1001a646*/
{
if ( a2 == 1 ) /*0x1001a65b*/
{
result = a3; /*0x1001a65d*/
*(this + 9) = a3; /*0x1001a665*/
*(this + 10) = a4; /*0x1001a668*/
}
}
else
{
result = a3; /*0x1001a648*/
*(this + 4) = a3; /*0x1001a650*/
*(this + 5) = a4; /*0x1001a653*/
}
*(this + 1) |= 8u; /*0x1001a66b*/
return result; /*0x1001a66f*/
}
