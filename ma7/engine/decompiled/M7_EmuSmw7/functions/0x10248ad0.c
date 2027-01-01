// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10248AD0
// address: 0x10248ad0
// end: 0x10248b38
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10248AD0(_DWORD *a1)
{
_DWORD *v1; // ecx
int v2; // eax
unsigned int v3; // esi
unsigned int v4; // edx
unsigned int *v5; // ebx
unsigned int v6; // edi
unsigned int v7; // edi

v2 = -1; /*0x10248ad3*/
v3 = 0x7FFFFFF; /*0x10248ad9*/
v4 = 0; /*0x10248ade*/
v5 = v1 + 180; /*0x10248ae0*/
do /*0x10248b23*/
{
v6 = *(v5 - 7); /*0x10248ae6*/
if ( v6 != -1 && v6 < v3 ) /*0x10248af0*/
{
v3 = *(v5 - 7); /*0x10248af2*/
v2 = v4; /*0x10248af4*/
}
if ( *v5 != -1 && *v5 < v3 ) /*0x10248aff*/
{
v3 = *v5; /*0x10248b01*/
v2 = v4 + 1; /*0x10248b03*/
}
v7 = v5[7]; /*0x10248b06*/
if ( v7 != -1 && v7 < v3 ) /*0x10248b10*/
{
v3 = v5[7]; /*0x10248b12*/
v2 = v4 + 2; /*0x10248b14*/
}
v4 += 3; /*0x10248b17*/
v5 += 21; /*0x10248b1a*/
}
while ( v4 < 0x81 ); /*0x10248b23*/
if ( v2 == -1 ) /*0x10248b2a*/
return 0; /*0x10248b33*/
else
return sub_102488F0(a1: v2, a2: v1, a3: a1); /*0x10248b2e*/
}
