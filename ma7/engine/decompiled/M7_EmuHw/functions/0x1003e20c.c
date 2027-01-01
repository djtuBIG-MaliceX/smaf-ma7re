// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __ioterm
// address: 0x1003e20c
// end: 0x1003e258
// pseudocode: provider-specific Hex-Rays C (not original source)

void _ioterm()
{
void **v0; // esi
char *v1; // edi
unsigned int i; // eax

v0 = (void **)dword_10239D60; /*0x1003e20e*/
do /*0x1003e253*/
{
v1 = (char *)*v0; /*0x1003e213*/
if ( *v0 != nullptr ) /*0x1003e217*/
{
for ( i = (unsigned int)(v1 + 1152); (unsigned int)v1 < i; i = (unsigned int)*v0 + 1152 ) /*0x1003e219*/
{
if ( *((_DWORD *)v1 + 2) != 0 ) /*0x1003e225*/
DeleteCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)(v1 + 12)); /*0x1003e22b*/
v1 += 36; /*0x1003e233*/
}
free(Block: *v0); /*0x1003e241*/
*v0 = nullptr; /*0x1003e246*/
}
++v0; /*0x1003e24a*/
}
while ( (int)v0 < (int)&dword_10239E60 ); /*0x1003e253*/
}
