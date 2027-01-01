// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __flsbuf
// address: 0x1003b6ec
// end: 0x1003b805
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

v2 = File; /*0x1003b6f1*/
flag = File->_flag; /*0x1003b6f4*/
v4 = File->_file; /*0x1003b6f9*/
if ( (flag & 0x82) != 0 && (flag & 0x40) == 0 ) /*0x1003b704*/
{
if ( (flag & 1) == 0 ) /*0x1003b70c*/
goto LABEL_6; /*0x1003b70c*/
File->_cnt = 0; /*0x1003b70e*/
if ( (flag & 0x10) != 0 ) /*0x1003b714*/
{
v2->_ptr = v2->_base; /*0x1003b720*/
v2->_flag = flag & 0xFFFFFFFE; /*0x1003b722*/
LABEL_6:
v5 = v2->_flag; /*0x1003b725*/
v2->_cnt = 0; /*0x1003b728*/
File = nullptr; /*0x1003b72c*/
v6 = v5 & 0xFFFFFFED | 2; /*0x1003b733*/
v2->_flag = v6; /*0x1003b73a*/
if ( (v6 & 0x10C) == 0 /*0x1003b758*/
&& (v2 != (FILE *)&unk_1021F660 && v2 != (FILE *)&unk_1021F680 || _isatty(FileHandle: v4) == 0) )
{
_getbuf(a1: v2); /*0x1003b75b*/
}
if ( (v2->_flag & 0x108) != 0 ) /*0x1003b768*/
{
base = v2->_base; /*0x1003b76a*/
ptr = v2->_ptr; /*0x1003b76d*/
v2->_ptr = base + 1; /*0x1003b772*/
v9 = ptr - base; /*0x1003b777*/
v2->_cnt = v2->_bufsiz - 1; /*0x1003b77c*/
if ( v9 <= 0 ) /*0x1003b77f*/
{
if ( v4 == -1 ) /*0x1003b791*/
v10 = &unk_1021F268; /*0x1003b7ac*/
else
v10 = (_BYTE *)(dword_10239D60[v4 >> 5] + 36 * (v4 & 0x1F)); /*0x1003b7a7*/
if ( (v10[4] & 0x20) != 0 ) /*0x1003b7b5*/
_lseek(FileHandle: v4, Offset: 0, Origin: 2); /*0x1003b7bc*/
}
else
{
File = (FILE *)_write(FileHandle: v4, Buf: base, MaxCharCount: v9); /*0x1003b789*/
}
*v2->_base = Ch; /*0x1003b7ca*/
}
else
{
v9 = 1; /*0x1003b7d0*/
File = (FILE *)_write(FileHandle: v4, Buf: &Ch, MaxCharCount: 1u); /*0x1003b7df*/
}
if ( File == (FILE *)v9 ) /*0x1003b7e6*/
return (unsigned __int8)Ch; /*0x1003b7f6*/
v2->_flag |= 0x20u; /*0x1003b7e8*/
return -1; /*0x1003b801*/
}
}
v2->_flag = flag | 0x20; /*0x1003b7fb*/
return -1; /*0x1003b7fb*/
}
