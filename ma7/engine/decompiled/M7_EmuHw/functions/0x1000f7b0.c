// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000F7B0
// address: 0x1000f7b0
// end: 0x1000f82d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000F7B0(_DWORD *this)
{
__int64 v1; // rax

v1 = 0x1300000000LL; /*0x1000f7b7*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE064 + v1)) /*0x1000f7cf*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE060 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000f7d1*/
LODWORD(v1) = v1 + 8; /*0x1000f7d4*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000f7da*/
{
*(this + 1941) = 1; /*0x1000f7dc*/
return v1; /*0x1000f7e8*/
}
}
v1 = 0xA00000000LL; /*0x1000f7ee*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_10200F34 + v1)) /*0x1000f806*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_10200F30 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000f808*/
LODWORD(v1) = v1 + 8; /*0x1000f80b*/
if ( (unsigned int)v1 >= 0x10 ) /*0x1000f811*/
{
*(this + 1941) = 0; /*0x1000f813*/
return v1; /*0x1000f81f*/
}
}
*(this + 1941) = 2; /*0x1000f820*/
return v1; /*0x1000f7e6*/
}
