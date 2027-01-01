// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10176080
// address: 0x10176080
// end: 0x10176166
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10176080(_DWORD *a1@<ebx>, _DWORD *a2, unsigned int a3, int a4, int a5)
{
int v5; // ebp
int v6; // edx
unsigned __int8 *v7; // ebp
_DWORD *v8; // eax
_DWORD *v9; // edx
int v10; // eax

if ( a3 != 0 /*0x101760ba*/
&& a3 <= 0x3E
&& a5 != 0
&& (v5 = 4 * (a3 + 264), v6 = a2[v5 + 1], v7 = (unsigned __int8 *)&a2[v5], v6 != 0) )
{
v8 = (_DWORD *)sub_1024B7A0(); /*0x101760ce*/
if ( v8 != nullptr ) /*0x101760d7*/
{
*v8 = a5 + *a1; /*0x101760e3*/
sub_10175F60(result: a2, a2: v8); /*0x101760ec*/
}
else
{
v9 = (_DWORD *)a2[3]; /*0x101760f5*/
if ( v9 != nullptr ) /*0x101760fa*/
{
a2[3] = v9[4]; /*0x10176103*/
*v9 = a5 + *a1; /*0x1017610a*/
v9[1] = 33; /*0x1017610c*/
v9[2] = 16; /*0x10176113*/
v9[3] = *v7; /*0x1017611a*/
sub_10175F60(result: a2, a2: v9); /*0x1017611d*/
v10 = *v7; /*0x10176122*/
a1[2] = 16; /*0x1017612a*/
a1[1] = 32; /*0x1017612f*/
a1[3] = v10; /*0x10176136*/
a1[4] = a4; /*0x10176139*/
}
else
{
a1[1] = 27; /*0x10176140*/
a1[2] = 0; /*0x10176147*/
a1[3] = 0; /*0x1017614a*/
a1[4] = 0; /*0x1017614d*/
}
}
}
else
{
a1[1] = 27; /*0x10176154*/
a1[2] = 0; /*0x1017615b*/
a1[3] = 0; /*0x1017615e*/
a1[4] = 0; /*0x10176161*/
}
}
