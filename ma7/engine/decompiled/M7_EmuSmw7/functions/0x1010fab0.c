// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010FAB0
// address: 0x1010fab0
// end: 0x1010fb74
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_1010FAB0(unsigned int a1, unsigned int a2, int a3, _DWORD *a4, int a5, int a6, int a7)
{
unsigned int result; // eax
_DWORD *v9; // edx

result = a7; /*0x1010fab0*/
if ( a7 == 0 ) /*0x1010faca*/
goto LABEL_9; /*0x1010faca*/
if ( a2 >= 0x80 ) /*0x1010fad6*/
{
if ( a1 <= 0xC ) /*0x1010fadb*/
return sub_1010F8E0(a1: a3, a2: a4, a3: a5, a4: a1, a5: a6, a6: a7); /*0x1010faf1*/
if ( a1 >= 0x5C ) /*0x1010faf5*/
return sub_1010F8E0(a1: a3, a2: a4, a3: a5, a4: a1 - 79, a5: a6, a6: a7); /*0x1010fb0e*/
}
v9 = *(_DWORD **)(a3 + 12); /*0x1010fb0f*/
if ( v9 != nullptr ) /*0x1010fb14*/
{
*(_DWORD *)(a3 + 12) = v9[4]; /*0x1010fb19*/
*v9 = a7 + *a4; /*0x1010fb24*/
v9[1] = 1; /*0x1010fb26*/
v9[2] = a5; /*0x1010fb2d*/
v9[3] = a1; /*0x1010fb30*/
sub_10175F60(); /*0x1010fb33*/
result = sub_10135D20(a1: a6, a2: *(unsigned __int8 *)(a3 + 49)); /*0x1010fb42*/
a4[3] = a1; /*0x1010fb4a*/
a4[2] = a5; /*0x1010fb4e*/
a4[1] = 0; /*0x1010fb51*/
a4[4] = result; /*0x1010fb58*/
}
else
{
LABEL_9:
a4[1] = 27; /*0x1010fb60*/
a4[2] = 0; /*0x1010fb67*/
a4[3] = 0; /*0x1010fb6a*/
a4[4] = 0; /*0x1010fb6d*/
}
return result; /*0x1010faed*/
}
