// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1AFX_MODULE_THREAD_STATE@@UAE@XZ
// address: 0x10292c89
// end: 0x10292d2c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall AFX_MODULE_THREAD_STATE::~AFX_MODULE_THREAD_STATE(AFX_MODULE_THREAD_STATE *this)
{
int v2; // ecx
void (__thiscall ***v3)(_DWORD, int); // ecx
void (__thiscall ***v4)(_DWORD, int); // ecx
void (__thiscall ***v5)(_DWORD, int); // ecx
void (__thiscall ***v6)(_DWORD, int); // ecx
void (__thiscall ***v7)(_DWORD, int); // ecx
int v8; // eax
void *v9; // eax
int v10; // ecx
int v11; // ecx
int v12; // ecx

v2 = *((_DWORD *)this + 15); /*0x10292c8c*/
*(_DWORD *)this = &AFX_MODULE_THREAD_STATE::`vftable'; /*0x10292c92*/
if ( v2 != 0 ) /*0x10292c98*/
(*(void (__thiscall **)(int))(*(_DWORD *)v2 + 312))(a1: v2); /*0x10292c9c*/
v3 = *((void (__thiscall ****)(_DWORD, int))this + 5); /*0x10292ca2*/
if ( v3 != nullptr ) /*0x10292caa*/
(**v3)(a1: v3, a2: 1); /*0x10292caf*/
v4 = *((void (__thiscall ****)(_DWORD, int))this + 6); /*0x10292cb1*/
if ( v4 != nullptr ) /*0x10292cb6*/
(**v4)(a1: v4, a2: 1); /*0x10292cbb*/
v5 = *((void (__thiscall ****)(_DWORD, int))this + 7); /*0x10292cbd*/
if ( v5 != nullptr ) /*0x10292cc2*/
(**v5)(a1: v5, a2: 1); /*0x10292cc7*/
v6 = *((void (__thiscall ****)(_DWORD, int))this + 8); /*0x10292cc9*/
if ( v6 != nullptr ) /*0x10292cce*/
(**v6)(a1: v6, a2: 1); /*0x10292cd3*/
v7 = *((void (__thiscall ****)(_DWORD, int))this + 9); /*0x10292cd5*/
if ( v7 != nullptr ) /*0x10292cda*/
(**v7)(a1: v7, a2: 1); /*0x10292cdf*/
v8 = *((_DWORD *)this + 14); /*0x10292ce1*/
if ( v8 != 0 ) /*0x10292ce6*/
{
while ( *(_DWORD *)(v8 + 12) != 0 ) /*0x10292d00*/
{
v9 = (void *)sub_1028B965(this: *((int ***)this + 14)); /*0x10292ced*/
j__free(Block: v9); /*0x10292cf3*/
v8 = *((_DWORD *)this + 14); /*0x10292cf8*/
}
}
v10 = *((_DWORD *)this + 12); /*0x10292d02*/
if ( v10 != 0 ) /*0x10292d07*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v10 + 4))(a1: v10, a2: 1); /*0x10292d0c*/
v11 = *((_DWORD *)this + 13); /*0x10292d0f*/
if ( v11 != 0 ) /*0x10292d14*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v11 + 4))(a1: v11, a2: 1); /*0x10292d19*/
v12 = *((_DWORD *)this + 14); /*0x10292d1c*/
if ( v12 != 0 ) /*0x10292d21*/
(*(void (__thiscall **)(int, int))(*(_DWORD *)v12 + 4))(a1: v12, a2: 1); /*0x10292d26*/
}
