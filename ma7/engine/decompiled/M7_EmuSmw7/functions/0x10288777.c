// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __filbuf
// address: 0x10288777
// end: 0x10288858
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _filbuf(FILE *File)
{
int flag; // eax
int v2; // eax
int v3; // eax
int v4; // edx
_BYTE *v5; // edi
int v6; // ecx
char *ptr; // ecx
int result; // eax

flag = File->_flag; /*0x1028877c*/
if ( (flag & 0x83) == 0 || (flag & 0x40) != 0 ) /*0x10288789*/
return -1; /*0x10288789*/
if ( (flag & 2) != 0 ) /*0x10288791*/
{
File->_flag = flag | 0x20; /*0x10288796*/
return -1; /*0x10288853*/
}
v2 = flag | 1; /*0x1028879e*/
File->_flag = v2; /*0x102887a5*/
if ( (v2 & 0x10C) != 0 ) /*0x102887a8*/
File->_ptr = File->_base; /*0x102887b6*/
else
_getbuf(a1: File); /*0x102887ab*/
v3 = _read(FileHandle: File->_file, DstBuf: File->_base, MaxCharCount: File->_bufsiz); /*0x102887c1*/
File->_cnt = v3; /*0x102887cb*/
if ( v3 == 0 || v3 == -1 )
{
File->_flag |= v3 != 0 ? 32 : 16;
File->_cnt = 0; /*0x1028884f*/
return -1; /*0x1028884f*/
}
v4 = File->_flag; /*0x102887d5*/
if ( (v4 & 0x82) == 0 )
{
v5 = File->_file == -1 ? &unk_10798DD8 : (_BYTE *)(dword_10AB89A0[File->_file >> 5] + 36 * (File->_file & 0x1F));
if ( (v5[4] & 0x82) == 0x82 ) /*0x1028880c*/
File->_flag = v4 | 0x2000; /*0x10288814*/
}
if ( File->_bufsiz == 512 ) /*0x1028881e*/
{
v6 = File->_flag; /*0x10288820*/
if ( (v6 & 8) != 0 && (v6 & 0x400) == 0 ) /*0x1028882b*/
File->_bufsiz = 4096; /*0x1028882d*/
}
ptr = File->_ptr; /*0x10288834*/
File->_cnt = v3 - 1; /*0x10288837*/
result = (unsigned __int8)*ptr; /*0x1028883a*/
File->_ptr = ptr + 1; /*0x1028883e*/
return result; /*0x10288840*/
}
