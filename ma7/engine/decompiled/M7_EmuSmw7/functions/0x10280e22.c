// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __local_unwind2
// address: 0x10280e22
// end: 0x10280e8a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _local_unwind2(int a1, int a2)
{
int result; // eax
int v3; // ebx
int v4; // esi
int v5; // esi
struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // [esp-8h] [ebp-1Ch]
int (__cdecl *v7)(int, int, int, _DWORD *); // [esp-4h] [ebp-18h]

v7 = _unwind_handler; /*0x10280e2c*/
ExceptionList = NtCurrentTeb()->NtTib.ExceptionList; /*0x10280e31*/
while ( 1 ) /*0x10280e3f*/
{
result = a1; /*0x10280e3f*/
v3 = *(_DWORD *)(a1 + 8); /*0x10280e43*/
v4 = *(_DWORD *)(a1 + 12); /*0x10280e46*/
if ( v4 == -1 || v4 == a2 ) /*0x10280e52*/
break; /*0x10280e52*/
v5 = 3 * v4; /*0x10280e54*/
*(_DWORD *)(a1 + 12) = *(_DWORD *)(v3 + 4 * v5); /*0x10280e5e*/
if ( *(_DWORD *)(v3 + 4 * v5 + 4) == 0 ) /*0x10280e66*/
{
_NLG_Notify(a1: 257); /*0x10280e71*/
(*(void (__cdecl **)(struct _EXCEPTION_REGISTRATION_RECORD *, int (__cdecl *)(int, int, int, _DWORD *)))(v3 + 4 * v5 + 8))( /*0x10280e76*/
a1: ExceptionList,
a2: v7);
}
}
return result; /*0x10280e86*/
}
