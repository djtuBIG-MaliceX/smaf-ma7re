// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10041800
// address: 0x10041800
// end: 0x100418a2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10041800@<eax>(
int result@<eax>,
int a2@<ecx>,
_DWORD *a3,
int a4,
unsigned int a5,
int a6,
unsigned int a7)
{
_DWORD *v7; // edx

if ( a2 == 0 ) /*0x10041818*/
goto LABEL_9; /*0x10041818*/
if ( a7 >= 0x80 ) /*0x10041822*/
{
if ( a5 <= 0xC ) /*0x10041827*/
return sub_10041780(result, a2: a4, a3: a5, a4: a3, a5: a6, a6: a2); /*0x10041837*/
if ( a5 >= 0x5C ) /*0x1004183b*/
return sub_10041780(result, a2: a4, a3: a5 - 79, a4: a3, a5: a6, a6: a2); /*0x1004184e*/
}
v7 = *(_DWORD **)(result + 12); /*0x1004184f*/
if ( v7 != nullptr ) /*0x10041854*/
{
*(_DWORD *)(result + 12) = v7[4]; /*0x10041859*/
*v7 = a2 + *a3; /*0x10041860*/
v7[1] = 1; /*0x10041862*/
v7[2] = a4; /*0x10041869*/
v7[3] = a5; /*0x1004186c*/
sub_10175F60(); /*0x1004186f*/
a3[3] = a5; /*0x10041878*/
a3[2] = a4; /*0x1004187c*/
a3[1] = 0; /*0x1004187f*/
a3[4] = a6; /*0x10041886*/
return a6; /*0x10041874*/
}
else
{
LABEL_9:
a3[2] = 0; /*0x1004188e*/
a3[3] = 0; /*0x10041891*/
a3[4] = 0; /*0x10041894*/
a3[1] = 27; /*0x10041897*/
}
return result; /*0x10041833*/
}
