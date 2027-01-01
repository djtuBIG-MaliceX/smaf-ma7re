// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _write_char
// address: 0x10285f1a
// end: 0x10285f4d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall write_char@<eax>(FILE *File@<ecx>, int result@<eax>, _DWORD *a3@<esi>)
{
bool v3; // sf

if ( ((File->_flag & 0x40) == 0 || File->_base != nullptr)
&& ((v3 = File->_cnt - 1 < 0, --File->_cnt, v3)
? (result = _flsbuf(Ch: (char)result, File))
: (*File->_ptr = result, ++File->_ptr, result = (unsigned __int8)result),
result == -1) )
{
*a3 = -1; /*0x10285f47*/
}
else
{
++*a3; /*0x10285f4a*/
}
return result; /*0x10285f49*/
}
