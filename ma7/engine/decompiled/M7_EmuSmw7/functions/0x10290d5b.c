// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Flush@CArchive@@QAEXXZ
// address: 0x10290d5b
// end: 0x10290dd2
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CArchive::Flush(CArchive *this)
{
int v2; // eax
int v3; // edx
int v4; // eax
int *v5; // edi
int v6; // edx

v2 = *((_DWORD *)this + 10); /*0x10290d62*/
if ( (*((_BYTE *)this + 24) & 1) != 0 ) /*0x10290d66*/
{
v3 = *((_DWORD *)this + 11); /*0x10290d68*/
if ( v3 != v2 ) /*0x10290d6d*/
(*(void (__thiscall **)(_DWORD, int, int, int))(**((_DWORD **)this + 9) + 40))( /*0x10290d7b*/
a1: *((_DWORD *)this + 9),
a2: v2 - v3,
a3: (v2 - v3) >> 31,
a4: 1);
v4 = *((_DWORD *)this + 11); /*0x10290d7e*/
}
else
{
v5 = (int *)((char *)this + 48); /*0x10290d89*/
v6 = *((_DWORD *)this + 12); /*0x10290d8c*/
if ( *((_DWORD *)this + 2) != 0 ) /*0x10290d8e*/
{
if ( v2 != v6 ) /*0x10290da4*/
(*(void (__stdcall **)(int, int, _DWORD, _DWORD))(**((_DWORD **)this + 9) + 80))( /*0x10290db3*/
a1: 2,
a2: v2 - v6,
a3: 0,
a4: 0);
(*(void (__thiscall **)(_DWORD, int, _DWORD, char *, char *))(**((_DWORD **)this + 9) + 80))( /*0x10290dc6*/
a1: *((_DWORD *)this + 9),
a2: 1,
a3: *((_DWORD *)this + 8),
a4: (char *)this + 48,
a5: (char *)this + 44);
}
else if ( v2 != v6 ) /*0x10290d92*/
{
(*(void (__thiscall **)(_DWORD, int, int))(**((_DWORD **)this + 9) + 56))( /*0x10290d9d*/
a1: *((_DWORD *)this + 9),
a2: v6,
a3: v2 - v6);
}
v4 = *v5; /*0x10290dc9*/
}
*((_DWORD *)this + 10) = v4; /*0x10290dcd*/
}
