// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A48E0
// address: 0x100a48e0
// end: 0x100a4948
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A48E0(_DWORD *a1)
{
_DWORD *v1; // ecx
int v2; // eax
unsigned int v3; // esi
unsigned int v4; // edx
unsigned int *v5; // ebx
unsigned int v6; // edi
unsigned int v7; // edi

v2 = -1; /*0x100a48e3*/
v3 = 0x7FFFFFF; /*0x100a48e9*/
v4 = 0; /*0x100a48ee*/
v5 = v1 + 180; /*0x100a48f0*/
do /*0x100a4933*/
{
v6 = *(v5 - 7); /*0x100a48f6*/
if ( v6 != -1 && v6 < v3 ) /*0x100a4900*/
{
v3 = *(v5 - 7); /*0x100a4902*/
v2 = v4; /*0x100a4904*/
}
if ( *v5 != -1 && *v5 < v3 ) /*0x100a490f*/
{
v3 = *v5; /*0x100a4911*/
v2 = v4 + 1; /*0x100a4913*/
}
v7 = v5[7]; /*0x100a4916*/
if ( v7 != -1 && v7 < v3 ) /*0x100a4920*/
{
v3 = v5[7]; /*0x100a4922*/
v2 = v4 + 2; /*0x100a4924*/
}
v4 += 3; /*0x100a4927*/
v5 += 21; /*0x100a492a*/
}
while ( v4 < 0x81 ); /*0x100a4933*/
if ( v2 == -1 ) /*0x100a493a*/
return 0; /*0x100a4943*/
else
return sub_100A4700(a1: v2, a2: v1, a3: a1); /*0x100a493e*/
}
