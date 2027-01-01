// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _ungetc
// address: 0x10288858
// end: 0x102888c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl ungetc(int Character, FILE *Stream)
{
int flag; // eax
char *v3; // eax
int v5; // eax

if ( Character == -1 ) /*0x10288861*/
return -1; /*0x10288861*/
flag = Stream->_flag; /*0x10288867*/
if ( (flag & 1) == 0 && ((flag & 0x80u) == 0 || (flag & 2) != 0) ) /*0x10288874*/
return -1; /*0x10288874*/
if ( Stream->_base == nullptr ) /*0x1028887a*/
_getbuf(a1: Stream); /*0x1028887d*/
if ( Stream->_ptr == Stream->_base ) /*0x10288888*/
{
if ( Stream->_cnt != 0 ) /*0x1028888e*/
return -1; /*0x102888a9*/
++Stream->_ptr; /*0x10288891*/
}
v3 = --Stream->_ptr; /*0x10288899*/
if ( (Stream->_flag & 0x40) != 0 ) /*0x1028889b*/
{
if ( *v3 != (_BYTE)Character ) /*0x1028889f*/
{
Stream->_ptr = v3 + 1; /*0x102888a2*/
return -1; /*0x102888a2*/
}
}
else
{
*v3 = Character; /*0x102888aa*/
}
v5 = Stream->_flag; /*0x102888ac*/
++Stream->_cnt; /*0x102888af*/
Stream->_flag = v5 & 0xFFFFFFEE | 1; /*0x102888b8*/
return (unsigned __int8)Character; /*0x102888a7*/
}
