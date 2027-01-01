// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _write_string
// address: 0x10285f71
// end: 0x10285fa8
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall write_string@<eax>(_DWORD *result@<eax>, _BYTE *a2@<ecx>, int a3@<edi>, int a4)
{
_DWORD *v4; // esi

v4 = result; /*0x10285f77*/
if ( (*(_BYTE *)(a3 + 12) & 0x40) == 0 || *(_DWORD *)(a3 + 8) != 0 ) /*0x10285f81*/
{
do /*0x10285f9c*/
{
if ( a4 <= 0 ) /*0x10285fa3*/
break; /*0x10285fa3*/
LOBYTE(result) = *a2; /*0x10285f8b*/
--a4; /*0x10285f8d*/
result = (_DWORD *)write_char(File: (FILE *)a3, (int)result, a3: v4); /*0x10285f93*/
++a2; /*0x10285f98*/
}
while ( *v4 != -1 ); /*0x10285f9c*/
}
else
{
*result += a4; /*0x10285f87*/
return (_DWORD *)a4; /*0x10285f83*/
}
return result; /*0x10285fa5*/
}
