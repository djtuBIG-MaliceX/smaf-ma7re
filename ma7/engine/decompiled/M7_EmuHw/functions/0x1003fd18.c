// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __filbuf
// address: 0x1003fd18
// end: 0x1003fdf9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _filbuf(FILE *File)
{
int flag; // eax
int v2; // eax
int v3; // eax
int v4; // edx
LPCRITICAL_SECTION *v5; // edi
int v6; // ecx
char *ptr; // ecx
int result; // eax

flag = File->_flag; /*0x1003fd1d*/
if ( (flag & 0x83) == 0 || (flag & 0x40) != 0 ) /*0x1003fd2a*/
return -1; /*0x1003fd2a*/
if ( (flag & 2) != 0 ) /*0x1003fd32*/
{
File->_flag = flag | 0x20; /*0x1003fd37*/
return -1; /*0x1003fdf4*/
}
v2 = flag | 1; /*0x1003fd3f*/
File->_flag = v2; /*0x1003fd46*/
if ( (v2 & 0x10C) != 0 ) /*0x1003fd49*/
File->_ptr = File->_base; /*0x1003fd57*/
else
_getbuf(a1: File); /*0x1003fd4c*/
v3 = _read(FileHandle: File->_file, DstBuf: File->_base, MaxCharCount: File->_bufsiz); /*0x1003fd62*/
File->_cnt = v3; /*0x1003fd6c*/
if ( v3 == 0 || v3 == -1 )
{
File->_flag |= v3 != 0 ? 32 : 16;
File->_cnt = 0; /*0x1003fdf0*/
return -1; /*0x1003fdf0*/
}
v4 = File->_flag; /*0x1003fd76*/
if ( (v4 & 0x82) == 0 )
{
v5 = File->_file == -1
? dword_1021F268
: (LPCRITICAL_SECTION *)(dword_10239D60[File->_file >> 5] + 36 * (File->_file & 0x1F));
if ( ((_BYTE)v5[1] & 0x82) == 0x82 ) /*0x1003fdad*/
File->_flag = v4 | 0x2000; /*0x1003fdb5*/
}
if ( File->_bufsiz == 512 ) /*0x1003fdbf*/
{
v6 = File->_flag; /*0x1003fdc1*/
if ( (v6 & 8) != 0 && (v6 & 0x400) == 0 ) /*0x1003fdcc*/
File->_bufsiz = 4096; /*0x1003fdce*/
}
ptr = File->_ptr; /*0x1003fdd5*/
File->_cnt = v3 - 1; /*0x1003fdd8*/
result = (unsigned __int8)*ptr; /*0x1003fddb*/
File->_ptr = ptr + 1; /*0x1003fddf*/
return result; /*0x1003fde1*/
}
