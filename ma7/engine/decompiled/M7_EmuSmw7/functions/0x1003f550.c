// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003F550
// address: 0x1003f550
// end: 0x1003f598
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_1003F550@<eax>(_DWORD *result@<eax>, _DWORD *a2@<edx>)
{
_DWORD *v2; // ecx

v2 = (_DWORD *)*result; /*0x1003f550*/
if ( *result != 0 ) /*0x1003f554*/
{
if ( *v2 <= *a2 ) /*0x1003f564*/
{
result = (_DWORD *)v2[8]; /*0x1003f56e*/
if ( result != nullptr ) /*0x1003f573*/
{
while ( *result <= *a2 ) /*0x1003f577*/
{
v2 = result; /*0x1003f579*/
result = (_DWORD *)result[8]; /*0x1003f57b*/
if ( result == nullptr ) /*0x1003f580*/
goto LABEL_8; /*0x1003f580*/
}
v2[8] = a2; /*0x1003f590*/
a2[8] = result; /*0x1003f593*/
}
else
{
LABEL_8:
v2[8] = a2; /*0x1003f582*/
a2[8] = 0; /*0x1003f586*/
}
}
else
{
*result = a2; /*0x1003f567*/
a2[8] = v2; /*0x1003f569*/
}
}
else
{
*result = a2; /*0x1003f556*/
a2[8] = 0; /*0x1003f558*/
}
return result; /*0x1003f55b*/
}
