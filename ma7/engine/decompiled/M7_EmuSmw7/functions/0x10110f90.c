// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10110F90
// address: 0x10110f90
// end: 0x10111032
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10110F90@<eax>(
int result@<eax>,
int a2@<ecx>,
_DWORD *a3,
int a4,
unsigned int a5,
int a6,
unsigned int a7)
{
_DWORD *v7; // edx

if ( a2 == 0 ) /*0x10110fa8*/
goto LABEL_9; /*0x10110fa8*/
if ( a7 >= 0x80 ) /*0x10110fb2*/
{
if ( a5 <= 0xC ) /*0x10110fb7*/
return sub_10110F10(result, a2: a4, a3: a5, a4: a3, a5: a6, a6: a2); /*0x10110fc7*/
if ( a5 >= 0x5C ) /*0x10110fcb*/
return sub_10110F10(result, a2: a4, a3: a5 - 79, a4: a3, a5: a6, a6: a2); /*0x10110fde*/
}
v7 = *(_DWORD **)(result + 12); /*0x10110fdf*/
if ( v7 != nullptr ) /*0x10110fe4*/
{
*(_DWORD *)(result + 12) = v7[4]; /*0x10110fe9*/
*v7 = a2 + *a3; /*0x10110ff0*/
v7[1] = 1; /*0x10110ff2*/
v7[2] = a4; /*0x10110ff9*/
v7[3] = a5; /*0x10110ffc*/
sub_10175F60(); /*0x10110fff*/
a3[3] = a5; /*0x10111008*/
a3[2] = a4; /*0x1011100c*/
a3[1] = 0; /*0x1011100f*/
a3[4] = a6; /*0x10111016*/
return a6; /*0x10111004*/
}
else
{
LABEL_9:
a3[2] = 0; /*0x1011101e*/
a3[3] = 0; /*0x10111021*/
a3[4] = 0; /*0x10111024*/
a3[1] = 27; /*0x10111027*/
}
return result; /*0x10110fc3*/
}
