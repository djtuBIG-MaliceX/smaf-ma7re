// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _write_string
// address: 0x1003b85c
// end: 0x1003b893
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall write_string@<eax>(_DWORD *result@<eax>, _BYTE *a2@<ecx>, int a3@<edi>, int a4)
{
_DWORD *v4; // esi

v4 = result; /*0x1003b862*/
if ( (*(_BYTE *)(a3 + 12) & 0x40) == 0 || *(_DWORD *)(a3 + 8) != 0 ) /*0x1003b86c*/
{
do /*0x1003b887*/
{
if ( a4 <= 0 ) /*0x1003b88e*/
break; /*0x1003b88e*/
LOBYTE(result) = *a2; /*0x1003b876*/
--a4; /*0x1003b878*/
result = (_DWORD *)write_char(File: (FILE *)a3, (int)result, a3: v4); /*0x1003b87e*/
++a2; /*0x1003b883*/
}
while ( *v4 != -1 ); /*0x1003b887*/
}
else
{
*result += a4; /*0x1003b872*/
return (_DWORD *)a4; /*0x1003b86e*/
}
return result; /*0x1003b890*/
}
