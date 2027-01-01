// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000F91C
// address: 0x1000f91c
// end: 0x1000fb88
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000F91C(_DWORD *this)
{
__int64 v1; // rax

v1 = 0x1300000000LL; /*0x1000f923*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE184 + v1)) /*0x1000f93b*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE180 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000f93d*/
LODWORD(v1) = v1 + 8; /*0x1000f940*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000f946*/
{
*(this + 1944) = 0; /*0x1000f948*/
return v1; /*0x1000f954*/
}
}
v1 = 0x1300000000LL; /*0x1000f95a*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE1E4 + v1)) /*0x1000f972*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE1E0 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000f974*/
LODWORD(v1) = v1 + 8; /*0x1000f977*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000f97d*/
{
*(this + 1944) = 1; /*0x1000f97f*/
return v1; /*0x1000f98b*/
}
}
v1 = 0x1300000000LL; /*0x1000f991*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE244 + v1)) /*0x1000f9a9*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE240 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000f9ab*/
LODWORD(v1) = v1 + 8; /*0x1000f9ae*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000f9b4*/
{
*(this + 1944) = 2; /*0x1000f9b6*/
return v1; /*0x1000f9c2*/
}
}
v1 = 0x1300000000LL; /*0x1000f9c8*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE2A4 + v1)) /*0x1000f9e0*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE2A0 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000f9e2*/
LODWORD(v1) = v1 + 8; /*0x1000f9e5*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000f9eb*/
{
*(this + 1944) = 3; /*0x1000f9ed*/
return v1; /*0x1000f9f9*/
}
}
v1 = 0x1300000000LL; /*0x1000f9ff*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE304 + v1)) /*0x1000fa17*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE300 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000fa19*/
LODWORD(v1) = v1 + 8; /*0x1000fa1c*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000fa22*/
{
*(this + 1944) = 4; /*0x1000fa24*/
return v1; /*0x1000fa30*/
}
}
v1 = 0x1300000000LL; /*0x1000fa36*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE364 + v1)) /*0x1000fa4e*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE360 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000fa50*/
LODWORD(v1) = v1 + 8; /*0x1000fa53*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000fa59*/
{
*(this + 1944) = 5; /*0x1000fa5b*/
return v1; /*0x1000fa67*/
}
}
v1 = 0x1300000000LL; /*0x1000fa6d*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE3C4 + v1)) /*0x1000fa85*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE3C0 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000fa87*/
LODWORD(v1) = v1 + 8; /*0x1000fa8a*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000fa90*/
{
*(this + 1944) = 6; /*0x1000fa92*/
return v1; /*0x1000fa9e*/
}
}
v1 = 0x1300000000LL; /*0x1000faa4*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE424 + v1)) /*0x1000fabc*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE420 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000fabe*/
LODWORD(v1) = v1 + 8; /*0x1000fac1*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000fac7*/
{
*(this + 1944) = 7; /*0x1000fac9*/
return v1; /*0x1000fad5*/
}
}
v1 = 0x1300000000LL; /*0x1000fadb*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_10200F94 + v1)) /*0x1000faf3*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_10200F90 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000faf5*/
LODWORD(v1) = v1 + 8; /*0x1000faf8*/
if ( (unsigned int)v1 >= 0x38 ) /*0x1000fafe*/
{
*(this + 1944) = 8; /*0x1000fb00*/
return v1; /*0x1000fb0c*/
}
}
v1 = 0x1300000000LL; /*0x1000fb12*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_10200FCC + v1)) /*0x1000fb2a*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_10200FC8 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000fb2c*/
LODWORD(v1) = v1 + 8; /*0x1000fb2f*/
if ( (unsigned int)v1 >= 0x18 ) /*0x1000fb35*/
{
*(this + 1944) = 9; /*0x1000fb37*/
return v1; /*0x1000fb43*/
}
}
v1 = 0x1300000000LL; /*0x1000fb49*/
while ( ((*(this + 2 * HIDWORD(v1) + 9) - *(int *)((char *)&dword_101FE484 + v1)) /*0x1000fb61*/
| (*(this + 2 * HIDWORD(v1) + 8) - *(int *)((char *)&dword_101FE480 + v1))) == 0 )
{
++HIDWORD(v1); /*0x1000fb63*/
LODWORD(v1) = v1 + 8; /*0x1000fb66*/
if ( (unsigned int)v1 >= 0x50 ) /*0x1000fb6c*/
{
*(this + 1944) = 10; /*0x1000fb6e*/
return v1; /*0x1000fb7a*/
}
}
*(this + 1944) = 11; /*0x1000fb7b*/
return v1; /*0x1000f952*/
}
