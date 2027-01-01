// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A7780
// address: 0x100a7780
// end: 0x100a7866
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_100A7780(_DWORD *a1@<ebx>, int a2, unsigned int a3, int a4, int a5)
{
int v5; // ebp
int v6; // edx
unsigned __int8 *v7; // ebp
_DWORD *v8; // eax
_DWORD *v9; // edx
int v10; // eax

if ( a3 != 0 /*0x100a77ba*/
&& a3 <= 0x3E
&& a5 != 0
&& (v5 = 16 * (a3 + 264), v6 = *(_DWORD *)(v5 + a2 + 4), v7 = (unsigned __int8 *)(a2 + v5), v6 != 0) )
{
v8 = (_DWORD *)sub_1024B7A0(); /*0x100a77ce*/
if ( v8 != nullptr ) /*0x100a77d7*/
{
*v8 = a5 + *a1; /*0x100a77e3*/
sub_10175F60(); /*0x100a77ec*/
}
else
{
v9 = *(_DWORD **)(a2 + 12); /*0x100a77f5*/
if ( v9 != nullptr ) /*0x100a77fa*/
{
*(_DWORD *)(a2 + 12) = v9[4]; /*0x100a7803*/
*v9 = a5 + *a1; /*0x100a780a*/
v9[1] = 33; /*0x100a780c*/
v9[2] = 16; /*0x100a7813*/
v9[3] = *v7; /*0x100a781a*/
sub_10175F60(); /*0x100a781d*/
v10 = *v7; /*0x100a7822*/
a1[2] = 16; /*0x100a782a*/
a1[1] = 32; /*0x100a782f*/
a1[3] = v10; /*0x100a7836*/
a1[4] = a4; /*0x100a7839*/
}
else
{
a1[1] = 27; /*0x100a7840*/
a1[2] = 0; /*0x100a7847*/
a1[3] = 0; /*0x100a784a*/
a1[4] = 0; /*0x100a784d*/
}
}
}
else
{
a1[1] = 27; /*0x100a7854*/
a1[2] = 0; /*0x100a785b*/
a1[3] = 0; /*0x100a785e*/
a1[4] = 0; /*0x100a7861*/
}
}
