// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Write@CArchive@@QAEXPBXI@Z
// address: 0x10290eba
// end: 0x10290f6b
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CArchive::Write(CArchive *this, char *Src, unsigned int a3)
{
void *v4; // eax
size_t v5; // edi
unsigned int v6; // ebx
unsigned int v7; // edi
size_t v8; // ebx
char *Srca; // [esp+10h] [ebp+8h]
char *Srcb; // [esp+10h] [ebp+8h]

if ( a3 != 0 && Src != nullptr ) /*0x10290ed0*/
{
if ( (*((_BYTE *)this + 24) & 1) != 0 ) /*0x10290edd*/
AfxThrowArchiveException(a1: 2, Str: *((char **)this + 5)); /*0x10290ee4*/
v4 = *((void **)this + 10); /*0x10290ee9*/
v5 = *((_DWORD *)this + 11) - (_DWORD)v4; /*0x10290ef0*/
if ( a3 < v5 ) /*0x10290ef4*/
v5 = a3; /*0x10290ef6*/
memcpy(a1: v4, Src, Size: v5); /*0x10290efd*/
*((_DWORD *)this + 10) += v5; /*0x10290f02*/
Srca = &Src[v5]; /*0x10290f05*/
v6 = a3 - v5; /*0x10290f0b*/
if ( a3 != v5 ) /*0x10290f0b*/
{
CArchive::Flush(this); /*0x10290f11*/
v7 = v6 - v6 % *((_DWORD *)this + 8); /*0x10290f24*/
(*(void (__thiscall **)(_DWORD, char *, unsigned int))(**((_DWORD **)this + 9) + 56))( /*0x10290f2a*/
a1: *((_DWORD *)this + 9),
a2: Srca,
a3: v7);
Srcb = &Srca[v7]; /*0x10290f2d*/
v8 = v6 - v7; /*0x10290f30*/
if ( *((_DWORD *)this + 2) != 0 ) /*0x10290f36*/
{
(*(void (__thiscall **)(_DWORD, int, _DWORD, char *, char *))(**((_DWORD **)this + 9) + 80))( /*0x10290f4a*/
a1: *((_DWORD *)this + 9),
a2: 1,
a3: *((_DWORD *)this + 8),
a4: (char *)this + 48,
a5: (char *)this + 44);
*((_DWORD *)this + 10) = *((_DWORD *)this + 12); /*0x10290f4f*/
}
memcpy(a1: *((void **)this + 10), Src: Srcb, Size: v8); /*0x10290f59*/
*((_DWORD *)this + 10) += v8; /*0x10290f61*/
}
}
}
