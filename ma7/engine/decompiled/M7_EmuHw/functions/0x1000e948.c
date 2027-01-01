// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000E948
// address: 0x1000e948
// end: 0x1000e9f6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_1000E948(
_DWORD *this,
unsigned int a2,
unsigned int a3,
unsigned int a4,
unsigned int a5,
unsigned int a6,
unsigned int a7)
{
unsigned int v8; // ebp
unsigned int v9; // ebx
unsigned int v10; // ecx
unsigned int v11; // edx
unsigned int result; // eax
int v13; // edi

v8 = a3; /*0x1000e952*/
v9 = a4; /*0x1000e956*/
v10 = a5; /*0x1000e95a*/
v11 = a6; /*0x1000e95e*/
result = a7; /*0x1000e965*/
if ( a2 <= 2 ) /*0x1000e969*/
{
v13 = a3 & 0x8000; /*0x1000e97a*/
if ( (a3 & 0x8000) != 0 ) /*0x1000e980*/
{
v8 = a3 | 0xFFFF0000; /*0x1000e982*/
v13 = a3 & 0x8000; /*0x1000e98a*/
}
if ( v13 != 0 ) /*0x1000e992*/
v8 |= 0xFFFF0000; /*0x1000e994*/
if ( (a4 & 0x8000) != 0 ) /*0x1000e9a0*/
v9 = a4 | 0xFFFF0000; /*0x1000e9a2*/
if ( (a5 & 0x8000) != 0 ) /*0x1000e9ae*/
v10 = a5 | 0xFFFF0000; /*0x1000e9b0*/
if ( (a6 & 0x8000) != 0 ) /*0x1000e9bc*/
v11 = a6 | 0xFFFF0000; /*0x1000e9be*/
if ( (a7 & 0x8000) != 0 ) /*0x1000e9c9*/
result = a7 | 0xFFFF0000; /*0x1000e9cb*/
*(this + a2 + 1) = v8; /*0x1000e9d4*/
*(this + a2 + 4) = v9; /*0x1000e9d8*/
*(this + a2 + 7) = v10; /*0x1000e9dc*/
*(this + a2 + 10) = v11; /*0x1000e9e0*/
*(this + a2 + 13) = result; /*0x1000e9e4*/
}
return result; /*0x1000e9e8*/
}
