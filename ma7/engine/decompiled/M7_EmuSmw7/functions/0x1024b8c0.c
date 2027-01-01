// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024B8C0
// address: 0x1024b8c0
// end: 0x1024b9a6
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_1024B8C0(unsigned int *a1@<ebx>, _DWORD *a2, unsigned int a3, unsigned int a4, int a5)
{
int v5; // ebp
int v6; // edx
unsigned __int8 *v7; // ebp
unsigned int *v8; // eax
_DWORD *v9; // edx
unsigned int v10; // eax

if ( a3 != 0 /*0x1024b8fa*/
&& a3 <= 0x3E
&& a5 != 0
&& (v5 = 4 * (a3 + 264), v6 = a2[v5 + 1], v7 = (unsigned __int8 *)&a2[v5], v6 != 0) )
{
v8 = sub_1024B7A0(a1: (int)a2, a2: *a1, a3: 16, a4: 33); /*0x1024b90e*/
if ( v8 != nullptr ) /*0x1024b917*/
{
*v8 = a5 + *a1; /*0x1024b923*/
sub_10175F60(result: a2, a2: v8); /*0x1024b92c*/
}
else
{
v9 = (_DWORD *)a2[3]; /*0x1024b935*/
if ( v9 != nullptr ) /*0x1024b93a*/
{
a2[3] = v9[4]; /*0x1024b943*/
*v9 = a5 + *a1; /*0x1024b94a*/
v9[1] = 33; /*0x1024b94c*/
v9[2] = 16; /*0x1024b953*/
v9[3] = *v7; /*0x1024b95a*/
sub_10175F60(result: a2, a2: v9); /*0x1024b95d*/
v10 = *v7; /*0x1024b962*/
a1[2] = 16; /*0x1024b96a*/
a1[1] = 32; /*0x1024b96f*/
a1[3] = v10; /*0x1024b976*/
a1[4] = a4; /*0x1024b979*/
}
else
{
a1[1] = 27; /*0x1024b980*/
a1[2] = 0; /*0x1024b987*/
a1[3] = 0; /*0x1024b98a*/
a1[4] = 0; /*0x1024b98d*/
}
}
}
else
{
a1[1] = 27; /*0x1024b994*/
a1[2] = 0; /*0x1024b99b*/
a1[3] = 0; /*0x1024b99e*/
a1[4] = 0; /*0x1024b9a1*/
}
}
