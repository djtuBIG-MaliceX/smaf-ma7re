// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _fclose
// address: 0x1028af74
// end: 0x1028afc5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl fclose(FILE *Stream)
{
int v2; // [esp+Ch] [ebp-1Ch]

v2 = -1; /*0x1028af80*/
if ( (Stream->_flag & 0x40) != 0 ) /*0x1028af8b*/
{
Stream->_flag = 0; /*0x1028af8d*/
}
else
{
_lock_file(Stream); /*0x1028af9b*/
v2 = _fclose_lk(a1: (int)Stream); /*0x1028afac*/
_unlock_file(Stream); /*0x1028afbe*/
}
return v2; /*0x1028af94*/
}
