// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _ungetc
// address: 0x1003fdf9
// end: 0x1003fe65
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl ungetc(int Character, FILE *Stream)
{
int flag; // eax
char *v3; // eax
int v5; // eax

if ( Character == -1 ) /*0x1003fe02*/
return -1; /*0x1003fe02*/
flag = Stream->_flag; /*0x1003fe08*/
if ( (flag & 1) == 0 && ((flag & 0x80u) == 0 || (flag & 2) != 0) ) /*0x1003fe15*/
return -1; /*0x1003fe15*/
if ( Stream->_base == nullptr ) /*0x1003fe1b*/
_getbuf(a1: Stream); /*0x1003fe1e*/
if ( Stream->_ptr == Stream->_base ) /*0x1003fe29*/
{
if ( Stream->_cnt != 0 ) /*0x1003fe2f*/
return -1; /*0x1003fe4a*/
++Stream->_ptr; /*0x1003fe32*/
}
v3 = --Stream->_ptr; /*0x1003fe3a*/
if ( (Stream->_flag & 0x40) != 0 ) /*0x1003fe3c*/
{
if ( *v3 != (_BYTE)Character ) /*0x1003fe40*/
{
Stream->_ptr = v3 + 1; /*0x1003fe43*/
return -1; /*0x1003fe43*/
}
}
else
{
*v3 = Character; /*0x1003fe4b*/
}
v5 = Stream->_flag; /*0x1003fe4d*/
++Stream->_cnt; /*0x1003fe50*/
Stream->_flag = v5 & 0xFFFFFFEE | 1; /*0x1003fe59*/
return (unsigned __int8)Character; /*0x1003fe48*/
}
