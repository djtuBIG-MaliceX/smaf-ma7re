// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031910
// address: 0x10031910
// end: 0x1003194d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10031910(_DWORD *a1)
{
_DWORD *v1; // eax
int result; // eax

if ( a1 == nullptr ) /*0x10031916*/
return -2; /*0x10031916*/
v1 = (_DWORD *)a1[1]; /*0x10031918*/
if ( v1 == nullptr ) /*0x1003191d*/
return -2; /*0x1003191f*/
if ( *v1 == 0 ) /*0x10031928*/
return -1; /*0x1003192a*/
if ( *a1 != 256 ) /*0x10031934*/
return 0; /*0x10031936*/
result = 130881; /*0x10031940*/
if ( byte_107F069A == 1 ) /*0x10031945*/
return 134348609; /*0x10031947*/
return result; /*0x10031924*/
}
