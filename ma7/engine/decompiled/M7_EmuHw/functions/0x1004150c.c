// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _siglookup
// address: 0x1004150c
// end: 0x1004153a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall siglookup@<eax>(unsigned int a1@<edx>, int a2@<esi>)
{
unsigned int result; // eax

result = a1; /*0x10041512*/
do /*0x10041525*/
{
if ( *(_DWORD *)(result + 4) == a2 ) /*0x10041518*/
break; /*0x10041518*/
result += 12; /*0x1004151d*/
}
while ( result < a1 + 12 * dword_1021F314 ); /*0x10041525*/
if ( result >= a1 + 12 * dword_1021F314 || *(_DWORD *)(result + 4) != a2 ) /*0x10041535*/
return 0; /*0x10041537*/
return result; /*0x1004152f*/
}
