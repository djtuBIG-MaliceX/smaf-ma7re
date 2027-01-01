// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058D90
// address: 0x10058d90
// end: 0x10058dc6
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10058D90@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int v2; // edx
int v3; // edx
_DWORD *v4; // ecx
int v5; // ecx

v1 = (_DWORD *)result[1]; /*0x10058d90*/
v2 = *result; /*0x10058d93*/
result[4] = 1; /*0x10058d95*/
*v1 = v2; /*0x10058d9c*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10058da3*/
v3 = dword_107EBB78; /*0x10058da6*/
v4 = *(_DWORD **)(*(_DWORD *)(dword_107EBB78 + 13756) + 4); /*0x10058db2*/
*v4 = result; /*0x10058db5*/
result[1] = v4; /*0x10058db7*/
v5 = *(_DWORD *)(v3 + 13756); /*0x10058dba*/
*(_DWORD *)(v5 + 4) = result; /*0x10058dc0*/
*result = v5; /*0x10058dc3*/
return result; /*0x10058dc5*/
}
