// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: unknown_libname_32
// address: 0x1028e013
// end: 0x1028e061
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14.0 32bit
int __thiscall unknown_libname_32(void *this, int a2, int a3, int a4, _DWORD *a5, int a6, int a7, int a8)
{
int v8; // edi

if ( a6 != 0 ) /*0x1028e01e*/
v8 = *(_DWORD *)(a6 + 28); /*0x1028e024*/
else
v8 = 0; /*0x1028e020*/
return (*(int (__thiscall **)(void *, _DWORD, int, int, int, _DWORD, _DWORD, int, int, int, int, int))(*(_DWORD *)this + 92))( /*0x1028e05a*/
a1: this,
a2: 0,
a3: a2,
a4: a3,
a5: a4 | 0x40000000,
a6: *a5,
a7: a5[1],
a8: a5[2] - *a5,
a9: a5[3] - a5[1],
a10: v8,
a11: a7,
a12: a8);
}
