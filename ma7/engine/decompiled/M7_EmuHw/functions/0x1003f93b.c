// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __getbuf
// address: 0x1003f93b
// end: 0x1003f97f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _getbuf(_DWORD *a1)
{
void *v1; // eax
int result; // eax

++dword_10238914; /*0x1003f93b*/
v1 = malloc(Size: 0x1000u); /*0x1003f946*/
a1[2] = v1; /*0x1003f952*/
if ( v1 != nullptr ) /*0x1003f955*/
{
a1[3] |= 8u; /*0x1003f957*/
a1[6] = 4096; /*0x1003f95b*/
}
else
{
a1[3] |= 4u; /*0x1003f964*/
a1[2] = a1 + 5; /*0x1003f96b*/
a1[6] = 2; /*0x1003f96e*/
}
result = a1[2]; /*0x1003f975*/
a1[1] = 0; /*0x1003f978*/
*a1 = result; /*0x1003f97c*/
return result; /*0x1003f97e*/
}
