// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _fclose
// address: 0x100424ce
// end: 0x1004251f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl fclose(FILE *Stream)
{
int v2; // [esp+Ch] [ebp-1Ch]

v2 = -1; /*0x100424da*/
if ( (Stream->_flag & 0x40) != 0 ) /*0x100424e5*/
{
Stream->_flag = 0; /*0x100424e7*/
}
else
{
_lock_file(Stream); /*0x100424f5*/
v2 = _fclose_lk(a1: (int)Stream); /*0x10042506*/
_unlock_file(Stream); /*0x10042518*/
}
return v2; /*0x100424ee*/
}
