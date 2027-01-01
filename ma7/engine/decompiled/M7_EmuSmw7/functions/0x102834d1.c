// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __mtdeletelocks
// address: 0x102834d1
// end: 0x10283526
// pseudocode: provider-specific Hex-Rays C (not original source)

void _mtdeletelocks()
{
LPCRITICAL_SECTION *v0; // esi
LPCRITICAL_SECTION v1; // edi
LPCRITICAL_SECTION *v2; // esi

v0 = &lpCriticalSection; /*0x102834d9*/
do /*0x10283501*/
{
v1 = *v0; /*0x102834df*/
if ( *v0 != nullptr && v0[1] != (LPCRITICAL_SECTION)1 ) /*0x102834e9*/
{
DeleteCriticalSection(lpCriticalSection: *v0); /*0x102834ec*/
free(Block: v1); /*0x102834ef*/
*v0 = nullptr; /*0x102834f4*/
}
v0 += 2; /*0x102834f8*/
}
while ( (int)v0 < (int)&off_10798DC0 ); /*0x10283501*/
v2 = &lpCriticalSection; /*0x10283503*/
do /*0x10283521*/
{
if ( *v2 != nullptr && v2[1] == (LPCRITICAL_SECTION)1 ) /*0x10283513*/
DeleteCriticalSection(lpCriticalSection: *v2); /*0x10283516*/
v2 += 2; /*0x10283518*/
}
while ( (int)v2 < (int)&off_10798DC0 ); /*0x10283521*/
}
