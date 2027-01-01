// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000D9D0
// address: 0x1000d9d0
// end: 0x1000da12
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000D9D0(_BYTE *this, int a2, int a3, char a4)
{
*(this + 6340) = a4; /*0x1000d9d9*/
*(this + 6361) |= a4; /*0x1000d9df*/
*(this + 6341) = a3; /*0x1000d9e5*/
if ( a3 != 0 ) /*0x1000d9ed*/
*(this + 6343) = -120; /*0x1000d9fe*/
else
*(this + 6343) = *(this + 6344); /*0x1000d9f6*/
*(this + 6345) = a2; /*0x1000da09*/
return a2; /*0x1000da0f*/
}
