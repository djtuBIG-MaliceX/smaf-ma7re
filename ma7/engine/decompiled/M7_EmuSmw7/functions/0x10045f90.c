// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10045F90
// address: 0x10045f90
// end: 0x10045fd2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10045F90(int a1, unsigned int a2)
{
int v2; // ecx
unsigned int v4; // eax

if ( a1 == 0 ) /*0x10045f96*/
return -2; /*0x10045f96*/
v2 = *(_DWORD *)(a1 + 4); /*0x10045f98*/
if ( v2 == 0 ) /*0x10045f9d*/
return -2; /*0x10045fa4*/
if ( *(_BYTE *)(v2 + 8) != 2 ) /*0x10045fa9*/
return -1; /*0x10045fb0*/
v4 = *(_DWORD *)(v2 + 36); /*0x10045fb1*/
if ( a2 < v4 ) /*0x10045fbb*/
{
*(_DWORD *)(v2 + 3120) = v4 / a2; /*0x10045fc1*/
return 0; /*0x10045fca*/
}
if ( a2 <= v4 ) /*0x10045fcb*/
return 0; /*0x10045fcb*/
return -1; /*0x10045fa4*/
}
