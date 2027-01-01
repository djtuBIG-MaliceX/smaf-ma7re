// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10172D10
// address: 0x10172d10
// end: 0x10172d78
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10172D10(_DWORD *a1)
{
_DWORD *v1; // ecx
int v2; // eax
unsigned int v3; // esi
unsigned int v4; // edx
unsigned int *v5; // ebx
unsigned int v6; // edi
unsigned int v7; // edi

v2 = -1; /*0x10172d13*/
v3 = 0x7FFFFFF; /*0x10172d19*/
v4 = 0; /*0x10172d1e*/
v5 = v1 + 180; /*0x10172d20*/
do /*0x10172d63*/
{
v6 = *(v5 - 7); /*0x10172d26*/
if ( v6 != -1 && v6 < v3 ) /*0x10172d30*/
{
v3 = *(v5 - 7); /*0x10172d32*/
v2 = v4; /*0x10172d34*/
}
if ( *v5 != -1 && *v5 < v3 ) /*0x10172d3f*/
{
v3 = *v5; /*0x10172d41*/
v2 = v4 + 1; /*0x10172d43*/
}
v7 = v5[7]; /*0x10172d46*/
if ( v7 != -1 && v7 < v3 ) /*0x10172d50*/
{
v3 = v5[7]; /*0x10172d52*/
v2 = v4 + 2; /*0x10172d54*/
}
v4 += 3; /*0x10172d57*/
v5 += 21; /*0x10172d5a*/
}
while ( v4 < 0x81 ); /*0x10172d63*/
if ( v2 == -1 ) /*0x10172d6a*/
return 0; /*0x10172d73*/
else
return sub_10172B30(a1: v2, a2: v1, a3: a1); /*0x10172d6e*/
}
