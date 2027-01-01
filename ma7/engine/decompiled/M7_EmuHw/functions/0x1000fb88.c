// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000FB88
// address: 0x1000fb88
// end: 0x1000fcaa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000FB88(_DWORD *this)
{
__int64 v1; // rax

v1 = 0x23200000000LL; /*0x1000fb8f*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE4E4 + v1)) /*0x1000fba7*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE4E0 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000fba9*/
LODWORD(v1) = v1 + 8; /*0x1000fbac*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000fbb2*/
{
*(this + 1946) = 0; /*0x1000fbb4*/
return v1; /*0x1000fbc0*/
}
}
v1 = 0x23200000000LL; /*0x1000fbc6*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE544 + v1)) /*0x1000fbde*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE540 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000fbe0*/
LODWORD(v1) = v1 + 8; /*0x1000fbe3*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000fbe9*/
{
*(this + 1946) = 1; /*0x1000fbeb*/
return v1; /*0x1000fbf7*/
}
}
v1 = 0x23200000000LL; /*0x1000fbfd*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE5A4 + v1)) /*0x1000fc15*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE5A0 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000fc17*/
LODWORD(v1) = v1 + 8; /*0x1000fc1a*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000fc20*/
{
*(this + 1946) = 2; /*0x1000fc22*/
return v1; /*0x1000fc2e*/
}
}
v1 = 0x23200000000LL; /*0x1000fc34*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE604 + v1)) /*0x1000fc4c*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE600 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000fc4e*/
LODWORD(v1) = v1 + 8; /*0x1000fc51*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000fc57*/
{
*(this + 1946) = 3; /*0x1000fc59*/
return v1; /*0x1000fc65*/
}
}
v1 = 0x23200000000LL; /*0x1000fc6b*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE664 + v1)) /*0x1000fc83*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE660 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000fc85*/
LODWORD(v1) = v1 + 8; /*0x1000fc88*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000fc8e*/
{
*(this + 1946) = 4; /*0x1000fc90*/
return v1; /*0x1000fc9c*/
}
}
*(this + 1946) = 5; /*0x1000fc9d*/
return v1; /*0x1000fbbe*/
}
