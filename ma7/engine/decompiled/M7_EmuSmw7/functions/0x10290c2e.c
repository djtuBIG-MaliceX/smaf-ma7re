// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Read@CArchive@@QAEIPAXI@Z
// address: 0x10290c2e
// end: 0x10290d5b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall CArchive::Read(char **this, char *a2, unsigned int a3)
{
_BYTE *v5; // eax
size_t v6; // edi
size_t v7; // ebx
size_t v8; // edi
int v9; // eax
size_t v10; // edi
int v11; // eax
char *v12; // eax
size_t v13; // edi
int v14; // [esp+8h] [ebp-8h]
int v15; // [esp+8h] [ebp-8h]
size_t v16; // [esp+Ch] [ebp-4h]
size_t v17; // [esp+Ch] [ebp-4h]
char *v18; // [esp+18h] [ebp+8h]

if ( a3 == 0 || a2 == nullptr ) /*0x10290c42*/
return 0; /*0x10290c44*/
if ( (*(_BYTE *)(this + 6) & 1) == 0 ) /*0x10290c4f*/
AfxThrowArchiveException(a1: 4, Str: *(this + 5)); /*0x10290c56*/
v5 = *(this + 10); /*0x10290c5b*/
v6 = *(this + 11) - v5; /*0x10290c62*/
if ( a3 < v6 ) /*0x10290c66*/
v6 = a3; /*0x10290c68*/
memcpy(a1: a2, Src: v5, Size: v6); /*0x10290c6f*/
*(this + 10) += v6; /*0x10290c74*/
v18 = &a2[v6]; /*0x10290c77*/
v7 = a3 - v6; /*0x10290c7d*/
if ( a3 != v6 ) /*0x10290c7d*/
{
v8 = v7 - v7 % (unsigned int)*(this + 8); /*0x10290c8e*/
v14 = 0; /*0x10290c90*/
v16 = v8; /*0x10290c94*/
do /*0x10290cb6*/
{
v9 = (*(int (__thiscall **)(_DWORD, char *, size_t))(*(_DWORD *)*(this + 9) + 52))( /*0x10290ca2*/
a1: *(this + 9),
a2: v18,
a3: v16);
v18 += v9; /*0x10290ca5*/
v14 += v9; /*0x10290ca8*/
v16 -= v9; /*0x10290cab*/
}
while ( v9 != 0 && v16 != 0 ); /*0x10290cb6*/
v7 -= v14; /*0x10290cb8*/
if ( v7 != 0 && v14 == v8 ) /*0x10290cc4*/
{
v10 = 0; /*0x10290cca*/
if ( *(this + 2) != nullptr ) /*0x10290ccf*/
{
(*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, char *, char *))(*(_DWORD *)*(this + 9) + 80))( /*0x10290d2a*/
a1: *(this + 9),
a2: 0,
a3: *(this + 8),
a4: (char *)this + 48,
a5: (char *)this + 44);
v12 = *(this + 12); /*0x10290d2d*/
}
else
{
if ( *(this + 3) != nullptr || (v17 = (size_t)*(this + 8), v7 > v17) ) /*0x10290cde*/
v17 = v7; /*0x10290ce0*/
v15 = (int)*(this + 12); /*0x10290ce6*/
do /*0x10290d0b*/
{
v11 = (*(int (__thiscall **)(_DWORD, int, size_t))(*(_DWORD *)*(this + 9) + 52))( /*0x10290cf4*/
a1: *(this + 9),
a2: v15,
a3: v17);
v15 += v11; /*0x10290cf7*/
v17 -= v11; /*0x10290cfa*/
v10 += v11; /*0x10290cfd*/
}
while ( v11 != 0 && v17 != 0 && v10 < v7 ); /*0x10290d0b*/
v12 = *(this + 12); /*0x10290d0d*/
*(this + 11) = &v12[v10]; /*0x10290d13*/
}
v13 = *(this + 11) - v12; /*0x10290d32*/
*(this + 10) = v12; /*0x10290d36*/
if ( v7 < v13 ) /*0x10290d39*/
v13 = v7; /*0x10290d3b*/
memcpy(a1: v18, Src: v12, Size: v13); /*0x10290d42*/
*(this + 10) += v13; /*0x10290d47*/
v7 -= v13; /*0x10290d4d*/
}
}
return a3 - v7; /*0x10290d55*/
}
