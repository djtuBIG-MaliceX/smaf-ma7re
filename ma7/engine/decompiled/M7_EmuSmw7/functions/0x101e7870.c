// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E7870
// address: 0x101e7870
// end: 0x101e7912
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_101E7870@<eax>(
_DWORD *result@<eax>,
int a2@<ecx>,
_DWORD *a3,
int a4,
unsigned int a5,
int a6,
unsigned int a7)
{
_DWORD *v7; // edx

if ( a2 == 0 ) /*0x101e7888*/
goto LABEL_9; /*0x101e7888*/
if ( a7 >= 0x80 ) /*0x101e7892*/
{
if ( a5 <= 0xC ) /*0x101e7897*/
return sub_101E77F0(result, a2: a4, a3: a5, a4: a3, a5: a6, a6: a2); /*0x101e78a7*/
if ( a5 >= 0x5C ) /*0x101e78ab*/
return sub_101E77F0(result, a2: a4, a3: a5 - 79, a4: a3, a5: a6, a6: a2); /*0x101e78be*/
}
v7 = (_DWORD *)result[3]; /*0x101e78bf*/
if ( v7 != nullptr ) /*0x101e78c4*/
{
result[3] = v7[4]; /*0x101e78c9*/
*v7 = a2 + *a3; /*0x101e78d0*/
v7[1] = 1; /*0x101e78d2*/
v7[2] = a4; /*0x101e78d9*/
v7[3] = a5; /*0x101e78dc*/
sub_10175F60(result, a2: v7); /*0x101e78df*/
a3[3] = a5; /*0x101e78e8*/
a3[2] = a4; /*0x101e78ec*/
a3[1] = 0; /*0x101e78ef*/
a3[4] = a6; /*0x101e78f6*/
return (_DWORD *)a6; /*0x101e78e4*/
}
else
{
LABEL_9:
a3[2] = 0; /*0x101e78fe*/
a3[3] = 0; /*0x101e7901*/
a3[4] = 0; /*0x101e7904*/
a3[1] = 27; /*0x101e7907*/
}
return result; /*0x101e78a3*/
}
