// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _siglookup
// address: 0x10289e26
// end: 0x10289e54
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall siglookup@<eax>(unsigned int a1@<edx>, int a2@<esi>)
{
unsigned int result; // eax

result = a1; /*0x10289e2c*/
do /*0x10289e3f*/
{
if ( *(_DWORD *)(result + 4) == a2 ) /*0x10289e32*/
break; /*0x10289e32*/
result += 12; /*0x10289e37*/
}
while ( result < a1 + 12 * dword_10798E84 ); /*0x10289e3f*/
if ( result >= a1 + 12 * dword_10798E84 || *(_DWORD *)(result + 4) != a2 ) /*0x10289e4f*/
return 0; /*0x10289e51*/
return result; /*0x10289e49*/
}
