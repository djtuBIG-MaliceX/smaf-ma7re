// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SaveDC@CDC@@UAEHXZ
// address: 0x102906d9
// end: 0x1029070a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CDC::SaveDC(HDC *this)
{
int v2; // ebx

v2 = 0; /*0x102906e0*/
if ( *(this + 2) != nullptr ) /*0x102906eb*/
v2 = SaveDC(hdc: *(this + 2)); /*0x102906f0*/
if ( *(this + 1) != *(this + 2) && SaveDC(hdc: *(this + 1)) != 0 ) /*0x102906ff*/
return -1; /*0x10290701*/
return v2; /*0x10290704*/
}
