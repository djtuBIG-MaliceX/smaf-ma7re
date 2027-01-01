// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024C560
// address: 0x1024c560
// end: 0x1024c624
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_1024C560(unsigned int a1, unsigned int a2, int a3, _DWORD *a4, int a5, int a6, int a7)
{
unsigned int result; // eax
_DWORD *v9; // edx

result = a7; /*0x1024c560*/
if ( a7 == 0 ) /*0x1024c57a*/
goto LABEL_9; /*0x1024c57a*/
if ( a2 >= 0x80 ) /*0x1024c586*/
{
if ( a1 <= 0xC ) /*0x1024c58b*/
return sub_1024C390(a1: a3, a2: a4, a3: a5, a4: a1, a5: a6, a6: a7); /*0x1024c5a1*/
if ( a1 >= 0x5C ) /*0x1024c5a5*/
return sub_1024C390(a1: a3, a2: a4, a3: a5, a4: a1 - 79, a5: a6, a6: a7); /*0x1024c5be*/
}
v9 = *(_DWORD **)(a3 + 12); /*0x1024c5bf*/
if ( v9 != nullptr ) /*0x1024c5c4*/
{
*(_DWORD *)(a3 + 12) = v9[4]; /*0x1024c5c9*/
*v9 = a7 + *a4; /*0x1024c5d4*/
v9[1] = 1; /*0x1024c5d6*/
v9[2] = a5; /*0x1024c5dd*/
v9[3] = a1; /*0x1024c5e0*/
sub_10175F60(result: (_DWORD *)a3, a2: v9); /*0x1024c5e3*/
result = sub_10272210(a1: a6, a2: *(unsigned __int8 *)(a3 + 49)); /*0x1024c5f2*/
a4[3] = a1; /*0x1024c5fa*/
a4[2] = a5; /*0x1024c5fe*/
a4[1] = 0; /*0x1024c601*/
a4[4] = result; /*0x1024c608*/
}
else
{
LABEL_9:
a4[1] = 27; /*0x1024c610*/
a4[2] = 0; /*0x1024c617*/
a4[3] = 0; /*0x1024c61a*/
a4[4] = 0; /*0x1024c61d*/
}
return result; /*0x1024c59d*/
}
