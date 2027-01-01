// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FillBuffer@CArchive@@QAEXI@Z
// address: 0x10290dd2
// end: 0x10290eba
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CArchive::FillBuffer(char **this, unsigned int a2)
{
char *v3; // ecx
signed int v4; // edi
char *v5; // eax
unsigned int v6; // ebx
unsigned int v7; // ebx
char *v8; // edi
int v9; // eax
char *v10; // eax
int v11; // [esp-8h] [ebp-1Ch]
unsigned int v12; // [esp+Ch] [ebp-8h]
unsigned int v13; // [esp+10h] [ebp-4h]

if ( (*(_BYTE *)(this + 6) & 1) == 0 ) /*0x10290de0*/
AfxThrowArchiveException(a1: 4, Str: *(this + 5)); /*0x10290de7*/
v3 = *(this + 10); /*0x10290dec*/
v4 = *(this + 11) - v3; /*0x10290df7*/
v12 = v4 + a2; /*0x10290dff*/
if ( *(this + 2) != nullptr ) /*0x10290e02*/
{
if ( v4 != 0 ) /*0x10290e6f*/
(*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)*(this + 9) + 40))( /*0x10290e85*/
a1: *(this + 9),
a2: v3 - *(this + 11),
a3: (v3 - *(this + 11)) >> 31,
a4: 1);
(*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, char *, char *))(*(_DWORD *)*(this + 9) + 80))( /*0x10290e97*/
a1: *(this + 9),
a2: 0,
a3: *(this + 8),
a4: (char *)this + 48,
a5: (char *)this + 44);
*(this + 10) = *(this + 12); /*0x10290e9c*/
}
else
{
v5 = *(this + 12); /*0x10290e04*/
if ( v3 > v5 ) /*0x10290e09*/
{
if ( v4 > 0 ) /*0x10290e11*/
{
memcpy_0(a1: v5, Src: v3, Size: v4); /*0x10290e16*/
v5 = *(this + 12); /*0x10290e1b*/
*(this + 10) = v5; /*0x10290e24*/
*(this + 11) = &v5[v4]; /*0x10290e27*/
}
v6 = a2; /*0x10290e2d*/
v13 = v4; /*0x10290e30*/
if ( *(this + 3) == nullptr ) /*0x10290e33*/
v6 = (unsigned int)*(this + 8); /*0x10290e35*/
v7 = v6 - v4; /*0x10290e38*/
v8 = &v5[v4]; /*0x10290e3a*/
do /*0x10290e5b*/
{
v9 = (*(int (__thiscall **)(_DWORD, char *, unsigned int))(*(_DWORD *)*(this + 9) + 52))( /*0x10290e43*/
a1: *(this + 9),
a2: v8,
a3: v7);
v13 += v9; /*0x10290e46*/
v8 += v9; /*0x10290e49*/
v7 -= v9; /*0x10290e4b*/
}
while ( v9 != 0 && v7 != 0 && v13 < a2 ); /*0x10290e5b*/
v10 = *(this + 12); /*0x10290e5d*/
*(this + 10) = v10; /*0x10290e63*/
*(this + 11) = &v10[v13]; /*0x10290e68*/
}
}
if ( *(this + 11) - *(this + 10) < v12 ) /*0x10290eab*/
AfxThrowArchiveException(a1: v11, Str: (char *)3); /*0x10290eb1*/
}
