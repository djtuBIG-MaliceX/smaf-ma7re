// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10175F60
// address: 0x10175f60
// end: 0x10175fab
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10175F60@<eax>(_DWORD *result@<eax>, _DWORD *a2@<edx>)
{
_DWORD *v2; // ecx

v2 = (_DWORD *)result[2]; /*0x10175f60*/
if ( v2 != nullptr ) /*0x10175f65*/
{
if ( *v2 <= *a2 ) /*0x10175f76*/
{
result = (_DWORD *)v2[4]; /*0x10175f81*/
if ( result != nullptr ) /*0x10175f86*/
{
while ( *result <= *a2 ) /*0x10175f8a*/
{
v2 = result; /*0x10175f8c*/
result = (_DWORD *)result[4]; /*0x10175f8e*/
if ( result == nullptr ) /*0x10175f93*/
goto LABEL_8; /*0x10175f93*/
}
v2[4] = a2; /*0x10175fa3*/
a2[4] = result; /*0x10175fa6*/
}
else
{
LABEL_8:
v2[4] = a2; /*0x10175f95*/
a2[4] = 0; /*0x10175f99*/
}
}
else
{
result[2] = a2; /*0x10175f79*/
a2[4] = v2; /*0x10175f7c*/
}
}
else
{
result[2] = a2; /*0x10175f67*/
a2[4] = 0; /*0x10175f6a*/
}
return result; /*0x10175f6d*/
}
