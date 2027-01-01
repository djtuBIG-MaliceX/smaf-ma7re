// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __ioterm
// address: 0x10286a5b
// end: 0x10286aa7
// pseudocode: provider-specific Hex-Rays C (not original source)

void _ioterm()
{
void **v0; // esi
char *v1; // edi
unsigned int i; // eax

v0 = (void **)dword_10AB89A0; /*0x10286a5d*/
do /*0x10286aa2*/
{
v1 = (char *)*v0; /*0x10286a62*/
if ( *v0 != nullptr ) /*0x10286a66*/
{
for ( i = (unsigned int)(v1 + 1152); (unsigned int)v1 < i; i = (unsigned int)*v0 + 1152 ) /*0x10286a68*/
{
if ( *((_DWORD *)v1 + 2) != 0 ) /*0x10286a74*/
DeleteCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)(v1 + 12)); /*0x10286a7a*/
v1 += 36; /*0x10286a82*/
}
free(Block: *v0); /*0x10286a90*/
*v0 = nullptr; /*0x10286a95*/
}
++v0; /*0x10286a99*/
}
while ( (int)v0 < (int)&dword_10AB8AA0 ); /*0x10286aa2*/
}
