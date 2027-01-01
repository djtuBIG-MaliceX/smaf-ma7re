// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A9AB0
// address: 0x100a9ab0
// end: 0x100a9b52
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A9AB0@<eax>(
int result@<eax>,
int a2@<ecx>,
_DWORD *a3,
int a4,
unsigned int a5,
int a6,
unsigned int a7)
{
_DWORD *v7; // edx

if ( a2 == 0 ) /*0x100a9ac8*/
goto LABEL_9; /*0x100a9ac8*/
if ( a7 >= 0x80 ) /*0x100a9ad2*/
{
if ( a5 <= 0xC ) /*0x100a9ad7*/
return sub_100A9A30(result, a2: a4, a3: a5, a4: a3, a5: a6, a6: a2); /*0x100a9ae7*/
if ( a5 >= 0x5C ) /*0x100a9aeb*/
return sub_100A9A30(result, a2: a4, a3: a5 - 79, a4: a3, a5: a6, a6: a2); /*0x100a9afe*/
}
v7 = *(_DWORD **)(result + 12); /*0x100a9aff*/
if ( v7 != nullptr ) /*0x100a9b04*/
{
*(_DWORD *)(result + 12) = v7[4]; /*0x100a9b09*/
*v7 = a2 + *a3; /*0x100a9b10*/
v7[1] = 1; /*0x100a9b12*/
v7[2] = a4; /*0x100a9b19*/
v7[3] = a5; /*0x100a9b1c*/
sub_10175F60(); /*0x100a9b1f*/
a3[3] = a5; /*0x100a9b28*/
a3[2] = a4; /*0x100a9b2c*/
a3[1] = 0; /*0x100a9b2f*/
a3[4] = a6; /*0x100a9b36*/
return a6; /*0x100a9b24*/
}
else
{
LABEL_9:
a3[2] = 0; /*0x100a9b3e*/
a3[3] = 0; /*0x100a9b41*/
a3[4] = 0; /*0x100a9b44*/
a3[1] = 27; /*0x100a9b47*/
}
return result; /*0x100a9ae3*/
}
