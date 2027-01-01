// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A3C40
// address: 0x100a3c40
// end: 0x100a3c72
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_100A3C40@<eax>(_DWORD *result@<eax>, int a2@<edi>, int a3@<esi>)
{
unsigned int v3; // edx

if ( result == nullptr || a3 != 1 && a3 != 129 ) /*0x100a3c4f*/
return nullptr; /*0x100a3c51*/
v3 = 0; /*0x100a3c54*/
while ( *result != a3 || result[1] != a2 ) /*0x100a3c5f*/
{
if ( *result != -1 ) /*0x100a3c64*/
{
++v3; /*0x100a3c66*/
result += 2; /*0x100a3c67*/
if ( v3 < 0x10 ) /*0x100a3c6d*/
continue; /*0x100a3c6d*/
}
return nullptr; /*0x100a3c6f*/
}
return result; /*0x100a3c53*/
}
