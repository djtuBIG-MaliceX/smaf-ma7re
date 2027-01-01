// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E28A0
// address: 0x101e28a0
// end: 0x101e2908
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E28A0(_DWORD *a1)
{
_DWORD *v1; // ecx
int v2; // eax
unsigned int v3; // esi
unsigned int v4; // edx
unsigned int *v5; // ebx
unsigned int v6; // edi
unsigned int v7; // edi

v2 = -1; /*0x101e28a3*/
v3 = 0x7FFFFFF; /*0x101e28a9*/
v4 = 0; /*0x101e28ae*/
v5 = v1 + 180; /*0x101e28b0*/
do /*0x101e28f3*/
{
v6 = *(v5 - 7); /*0x101e28b6*/
if ( v6 != -1 && v6 < v3 ) /*0x101e28c0*/
{
v3 = *(v5 - 7); /*0x101e28c2*/
v2 = v4; /*0x101e28c4*/
}
if ( *v5 != -1 && *v5 < v3 ) /*0x101e28cf*/
{
v3 = *v5; /*0x101e28d1*/
v2 = v4 + 1; /*0x101e28d3*/
}
v7 = v5[7]; /*0x101e28d6*/
if ( v7 != -1 && v7 < v3 ) /*0x101e28e0*/
{
v3 = v5[7]; /*0x101e28e2*/
v2 = v4 + 2; /*0x101e28e4*/
}
v4 += 3; /*0x101e28e7*/
v5 += 21; /*0x101e28ea*/
}
while ( v4 < 0x81 ); /*0x101e28f3*/
if ( v2 == -1 ) /*0x101e28fa*/
return 0; /*0x101e2903*/
else
return sub_101E26C0(a1: v2, a2: v1, a3: a1); /*0x101e28fe*/
}
