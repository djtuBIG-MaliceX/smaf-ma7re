// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E63F0
// address: 0x101e63f0
// end: 0x101e64b4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_101E63F0(unsigned int a1, unsigned int a2, int a3, _DWORD *a4, int a5, int a6, int a7)
{
unsigned int result; // eax
_DWORD *v9; // edx

result = a7; /*0x101e63f0*/
if ( a7 == 0 ) /*0x101e640a*/
goto LABEL_9; /*0x101e640a*/
if ( a2 >= 0x80 ) /*0x101e6416*/
{
if ( a1 <= 0xC ) /*0x101e641b*/
return sub_101E6220(a1: a3, a2: a4, a3: a5, a4: a1, a5: a6, a6: a7); /*0x101e6431*/
if ( a1 >= 0x5C ) /*0x101e6435*/
return sub_101E6220(a1: a3, a2: a4, a3: a5, a4: a1 - 79, a5: a6, a6: a7); /*0x101e644e*/
}
v9 = *(_DWORD **)(a3 + 12); /*0x101e644f*/
if ( v9 != nullptr ) /*0x101e6454*/
{
*(_DWORD *)(a3 + 12) = v9[4]; /*0x101e6459*/
*v9 = a7 + *a4; /*0x101e6464*/
v9[1] = 1; /*0x101e6466*/
v9[2] = a5; /*0x101e646d*/
v9[3] = a1; /*0x101e6470*/
sub_10175F60(result: (_DWORD *)a3, a2: v9); /*0x101e6473*/
result = sub_1020D9C0(a1: a6, a2: *(unsigned __int8 *)(a3 + 49)); /*0x101e6482*/
a4[3] = a1; /*0x101e648a*/
a4[2] = a5; /*0x101e648e*/
a4[1] = 0; /*0x101e6491*/
a4[4] = result; /*0x101e6498*/
}
else
{
LABEL_9:
a4[1] = 27; /*0x101e64a0*/
a4[2] = 0; /*0x101e64a7*/
a4[3] = 0; /*0x101e64aa*/
a4[4] = 0; /*0x101e64ad*/
}
return result; /*0x101e642d*/
}
