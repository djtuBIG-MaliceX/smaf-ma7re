// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000D9A4
// address: 0x1000d9a4
// end: 0x1000d9cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000D9A4(unsigned __int8 *this, unsigned __int8 a2, int a3)
{
int v3; // eax

v3 = *(this + 6341); /*0x1000d9a9*/
*(this + 6344) = a2; /*0x1000d9b0*/
if ( v3 == 0 ) /*0x1000d9b8*/
*(this + 6343) = a2; /*0x1000d9ba*/
*(this + 6342) = a3; /*0x1000d9c4*/
return a3; /*0x1000d9ca*/
}
