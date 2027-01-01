// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003C860
// address: 0x1003c860
// end: 0x1003c8c8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003C860(_DWORD *a1)
{
_DWORD *v1; // ecx
int v2; // eax
unsigned int v3; // esi
unsigned int v4; // edx
unsigned int *v5; // ebx
unsigned int v6; // edi
unsigned int v7; // edi

v2 = -1; /*0x1003c863*/
v3 = 0x7FFFFFF; /*0x1003c869*/
v4 = 0; /*0x1003c86e*/
v5 = v1 + 180; /*0x1003c870*/
do /*0x1003c8b3*/
{
v6 = *(v5 - 7); /*0x1003c876*/
if ( v6 != -1 && v6 < v3 ) /*0x1003c880*/
{
v3 = *(v5 - 7); /*0x1003c882*/
v2 = v4; /*0x1003c884*/
}
if ( *v5 != -1 && *v5 < v3 ) /*0x1003c88f*/
{
v3 = *v5; /*0x1003c891*/
v2 = v4 + 1; /*0x1003c893*/
}
v7 = v5[7]; /*0x1003c896*/
if ( v7 != -1 && v7 < v3 ) /*0x1003c8a0*/
{
v3 = v5[7]; /*0x1003c8a2*/
v2 = v4 + 2; /*0x1003c8a4*/
}
v4 += 3; /*0x1003c8a7*/
v5 += 21; /*0x1003c8aa*/
}
while ( v4 < 0x81 ); /*0x1003c8b3*/
if ( v2 == -1 ) /*0x1003c8ba*/
return 0; /*0x1003c8c3*/
else
return sub_1003C680(a1: v2, a2: v1, a3: a1); /*0x1003c8be*/
}
