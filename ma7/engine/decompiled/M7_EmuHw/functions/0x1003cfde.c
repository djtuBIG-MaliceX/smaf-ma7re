// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __mtdeletelocks
// address: 0x1003cfde
// end: 0x1003d033
// pseudocode: provider-specific Hex-Rays C (not original source)

void _mtdeletelocks()
{
LPCRITICAL_SECTION *v0; // esi
LPCRITICAL_SECTION v1; // edi
LPCRITICAL_SECTION *v2; // esi

v0 = &lpCriticalSection; /*0x1003cfe6*/
do /*0x1003d00e*/
{
v1 = *v0; /*0x1003cfec*/
if ( *v0 != nullptr && v0[1] != (LPCRITICAL_SECTION)1 ) /*0x1003cff6*/
{
DeleteCriticalSection(lpCriticalSection: *v0); /*0x1003cff9*/
free(Block: v1); /*0x1003cffc*/
*v0 = nullptr; /*0x1003d001*/
}
v0 += 2; /*0x1003d005*/
}
while ( (int)v0 < (int)dword_1021F268 ); /*0x1003d00e*/
v2 = &lpCriticalSection; /*0x1003d010*/
do /*0x1003d02e*/
{
if ( *v2 != nullptr && v2[1] == (LPCRITICAL_SECTION)1 ) /*0x1003d020*/
DeleteCriticalSection(lpCriticalSection: *v2); /*0x1003d023*/
v2 += 2; /*0x1003d025*/
}
while ( (int)v2 < (int)dword_1021F268 ); /*0x1003d02e*/
}
