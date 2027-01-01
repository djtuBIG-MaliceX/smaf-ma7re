// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003F670
// address: 0x1003f670
// end: 0x1003f756
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_1003F670(_DWORD *a1@<ebx>, int a2, unsigned int a3, int a4, int a5)
{
int v5; // ebp
int v6; // edx
unsigned __int8 *v7; // ebp
_DWORD *v8; // eax
_DWORD *v9; // edx
int v10; // eax

if ( a3 != 0 /*0x1003f6aa*/
&& a3 <= 0x3E
&& a5 != 0
&& (v5 = 16 * (a3 + 264), v6 = *(_DWORD *)(v5 + a2 + 4), v7 = (unsigned __int8 *)(a2 + v5), v6 != 0) )
{
v8 = (_DWORD *)sub_1024B7A0(); /*0x1003f6be*/
if ( v8 != nullptr ) /*0x1003f6c7*/
{
*v8 = a5 + *a1; /*0x1003f6d3*/
sub_10175F60(); /*0x1003f6dc*/
}
else
{
v9 = *(_DWORD **)(a2 + 12); /*0x1003f6e5*/
if ( v9 != nullptr ) /*0x1003f6ea*/
{
*(_DWORD *)(a2 + 12) = v9[4]; /*0x1003f6f3*/
*v9 = a5 + *a1; /*0x1003f6fa*/
v9[1] = 33; /*0x1003f6fc*/
v9[2] = 16; /*0x1003f703*/
v9[3] = *v7; /*0x1003f70a*/
sub_10175F60(); /*0x1003f70d*/
v10 = *v7; /*0x1003f712*/
a1[2] = 16; /*0x1003f71a*/
a1[1] = 32; /*0x1003f71f*/
a1[3] = v10; /*0x1003f726*/
a1[4] = a4; /*0x1003f729*/
}
else
{
a1[1] = 27; /*0x1003f730*/
a1[2] = 0; /*0x1003f737*/
a1[3] = 0; /*0x1003f73a*/
a1[4] = 0; /*0x1003f73d*/
}
}
}
else
{
a1[1] = 27; /*0x1003f744*/
a1[2] = 0; /*0x1003f74b*/
a1[3] = 0; /*0x1003f74e*/
a1[4] = 0; /*0x1003f751*/
}
}
