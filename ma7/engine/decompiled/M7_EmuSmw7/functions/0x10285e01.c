// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __flsbuf
// address: 0x10285e01
// end: 0x10285f1a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _flsbuf(int Ch, FILE *File)
{
FILE *v2; // esi
int flag; // eax
int v4; // ebx
int v5; // eax
unsigned int v6; // eax
char *base; // eax
char *ptr; // edi
signed int v9; // edi
_BYTE *v10; // eax

v2 = File; /*0x10285e06*/
flag = File->_flag; /*0x10285e09*/
v4 = File->_file; /*0x10285e0e*/
if ( (flag & 0x82) != 0 && (flag & 0x40) == 0 ) /*0x10285e19*/
{
if ( (flag & 1) == 0 ) /*0x10285e21*/
goto LABEL_6; /*0x10285e21*/
File->_cnt = 0; /*0x10285e23*/
if ( (flag & 0x10) != 0 ) /*0x10285e29*/
{
v2->_ptr = v2->_base; /*0x10285e35*/
v2->_flag = flag & 0xFFFFFFFE; /*0x10285e37*/
LABEL_6:
v5 = v2->_flag; /*0x10285e3a*/
v2->_cnt = 0; /*0x10285e3d*/
File = nullptr; /*0x10285e41*/
v6 = v5 & 0xFFFFFFED | 2; /*0x10285e48*/
v2->_flag = v6; /*0x10285e4f*/
if ( (v6 & 0x10C) == 0 /*0x10285e6d*/
&& (v2 != (FILE *)&unk_10799228 && v2 != (FILE *)&unk_10799248 || _isatty(FileHandle: v4) == 0) )
{
_getbuf(a1: v2); /*0x10285e70*/
}
if ( (v2->_flag & 0x108) != 0 ) /*0x10285e7d*/
{
base = v2->_base; /*0x10285e7f*/
ptr = v2->_ptr; /*0x10285e82*/
v2->_ptr = base + 1; /*0x10285e87*/
v9 = ptr - base; /*0x10285e8c*/
v2->_cnt = v2->_bufsiz - 1; /*0x10285e91*/
if ( v9 <= 0 ) /*0x10285e94*/
{
if ( v4 == -1 ) /*0x10285ea6*/
v10 = &unk_10798DD8; /*0x10285ec1*/
else
v10 = (_BYTE *)(dword_10AB89A0[v4 >> 5] + 36 * (v4 & 0x1F)); /*0x10285ebc*/
if ( (v10[4] & 0x20) != 0 ) /*0x10285eca*/
_lseek(FileHandle: v4, Offset: 0, Origin: 2); /*0x10285ed1*/
}
else
{
File = (FILE *)_write(FileHandle: v4, Buf: base, MaxCharCount: v9); /*0x10285e9e*/
}
*v2->_base = Ch; /*0x10285edf*/
}
else
{
v9 = 1; /*0x10285ee5*/
File = (FILE *)_write(FileHandle: v4, Buf: &Ch, MaxCharCount: 1u); /*0x10285ef4*/
}
if ( File == (FILE *)v9 ) /*0x10285efb*/
return (unsigned __int8)Ch; /*0x10285f0b*/
v2->_flag |= 0x20u; /*0x10285efd*/
return -1; /*0x10285f16*/
}
}
v2->_flag = flag | 0x20; /*0x10285f10*/
return -1; /*0x10285f10*/
}
