// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E5750
// address: 0x101e5750
// end: 0x101e5836
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_101E5750(_DWORD *a1@<ebx>, _DWORD *a2, unsigned int a3, int a4, int a5)
{
int v5; // ebp
int v6; // edx
unsigned __int8 *v7; // ebp
_DWORD *v8; // eax
_DWORD *v9; // edx
int v10; // eax

if ( a3 != 0 /*0x101e578a*/
&& a3 <= 0x3E
&& a5 != 0
&& (v5 = 4 * (a3 + 264), v6 = a2[v5 + 1], v7 = (unsigned __int8 *)&a2[v5], v6 != 0) )
{
v8 = (_DWORD *)sub_1024B7A0(); /*0x101e579e*/
if ( v8 != nullptr ) /*0x101e57a7*/
{
*v8 = a5 + *a1; /*0x101e57b3*/
sub_10175F60(result: a2, a2: v8); /*0x101e57bc*/
}
else
{
v9 = (_DWORD *)a2[3]; /*0x101e57c5*/
if ( v9 != nullptr ) /*0x101e57ca*/
{
a2[3] = v9[4]; /*0x101e57d3*/
*v9 = a5 + *a1; /*0x101e57da*/
v9[1] = 33; /*0x101e57dc*/
v9[2] = 16; /*0x101e57e3*/
v9[3] = *v7; /*0x101e57ea*/
sub_10175F60(result: a2, a2: v9); /*0x101e57ed*/
v10 = *v7; /*0x101e57f2*/
a1[2] = 16; /*0x101e57fa*/
a1[1] = 32; /*0x101e57ff*/
a1[3] = v10; /*0x101e5806*/
a1[4] = a4; /*0x101e5809*/
}
else
{
a1[1] = 27; /*0x101e5810*/
a1[2] = 0; /*0x101e5817*/
a1[3] = 0; /*0x101e581a*/
a1[4] = 0; /*0x101e581d*/
}
}
}
else
{
a1[1] = 27; /*0x101e5824*/
a1[2] = 0; /*0x101e582b*/
a1[3] = 0; /*0x101e582e*/
a1[4] = 0; /*0x101e5831*/
}
}
