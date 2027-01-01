// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __inc
// address: 0x1003c08d
// end: 0x1003c0a3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall _inc(int a1, FILE *a2)
{
if ( --a2->_cnt < 0 ) /*0x1003c08d*/
return _filbuf(File: a2); /*0x1003c09c*/
return *(unsigned __int8 *)a2->_ptr++; /*0x1003c09a*/
}
