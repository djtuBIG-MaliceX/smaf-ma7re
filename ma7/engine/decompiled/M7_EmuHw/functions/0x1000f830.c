// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000F830
// address: 0x1000f830
// end: 0x1000f91b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000F830(_DWORD *this)
{
__int64 v1; // rax

v1 = 0x9000000000LL; /*0x1000f837*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE0C4 + v1)) /*0x1000f84f*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE0C0 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000f851*/
LODWORD(v1) = v1 + 8; /*0x1000f854*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000f85a*/
{
*(this + 1943) = 0; /*0x1000f85c*/
return v1; /*0x1000f868*/
}
}
v1 = 0x7600000000LL; /*0x1000f86e*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE124 + v1)) /*0x1000f886*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE120 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000f888*/
LODWORD(v1) = v1 + 8; /*0x1000f88b*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000f891*/
{
*(this + 1943) = 1; /*0x1000f893*/
return v1; /*0x1000f89f*/
}
}
v1 = 0x7600000000LL; /*0x1000f8a5*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_10200F44 + v1)) /*0x1000f8bd*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_10200F40 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000f8bf*/
LODWORD(v1) = v1 + 8; /*0x1000f8c2*/
if ( (unsigned int)v1 >= 0x38 ) /*0x1000f8c8*/
{
*(this + 1943) = 2; /*0x1000f8ca*/
return v1; /*0x1000f8d6*/
}
}
v1 = 0x7600000000LL; /*0x1000f8dc*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_10200F7C + v1)) /*0x1000f8f4*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_10200F78 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000f8f6*/
LODWORD(v1) = v1 + 8; /*0x1000f8f9*/
if ( (unsigned int)v1 >= 0x18 ) /*0x1000f8ff*/
{
*(this + 1943) = 3; /*0x1000f901*/
return v1; /*0x1000f90d*/
}
}
*(this + 1943) = 4; /*0x1000f90e*/
return v1; /*0x1000f866*/
}
