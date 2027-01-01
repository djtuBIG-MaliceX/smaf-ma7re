// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10176D20
// address: 0x10176d20
// end: 0x10176de4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_10176D20(unsigned int a1, unsigned int a2, int a3, _DWORD *a4, int a5, int a6, int a7)
{
unsigned int result; // eax
_DWORD *v9; // edx

result = a7; /*0x10176d20*/
if ( a7 == 0 ) /*0x10176d3a*/
goto LABEL_9; /*0x10176d3a*/
if ( a2 >= 0x80 ) /*0x10176d46*/
{
if ( a1 <= 0xC ) /*0x10176d4b*/
return sub_10176B50(a1: a3, a2: a4, a3: a5, a4: a1, a5: a6, a6: a7); /*0x10176d61*/
if ( a1 >= 0x5C ) /*0x10176d65*/
return sub_10176B50(a1: a3, a2: a4, a3: a5, a4: a1 - 79, a5: a6, a6: a7); /*0x10176d7e*/
}
v9 = *(_DWORD **)(a3 + 12); /*0x10176d7f*/
if ( v9 != nullptr ) /*0x10176d84*/
{
*(_DWORD *)(a3 + 12) = v9[4]; /*0x10176d89*/
*v9 = a7 + *a4; /*0x10176d94*/
v9[1] = 1; /*0x10176d96*/
v9[2] = a5; /*0x10176d9d*/
v9[3] = a1; /*0x10176da0*/
sub_10175F60(result: (_DWORD *)a3, a2: v9); /*0x10176da3*/
result = sub_1019CE60(a1: a6, a2: *(unsigned __int8 *)(a3 + 49)); /*0x10176db2*/
a4[3] = a1; /*0x10176dba*/
a4[2] = a5; /*0x10176dbe*/
a4[1] = 0; /*0x10176dc1*/
a4[4] = result; /*0x10176dc8*/
}
else
{
LABEL_9:
a4[1] = 27; /*0x10176dd0*/
a4[2] = 0; /*0x10176dd7*/
a4[3] = 0; /*0x10176dda*/
a4[4] = 0; /*0x10176ddd*/
}
return result; /*0x10176d5d*/
}
