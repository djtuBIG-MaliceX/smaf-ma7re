// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __local_unwind2
// address: 0x1003a062
// end: 0x1003a0ca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _local_unwind2(int a1, int a2)
{
int result; // eax
int v3; // ebx
int v4; // esi
int v5; // esi
struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // [esp-8h] [ebp-1Ch]
int (__cdecl *v7)(int, int, int, _DWORD *); // [esp-4h] [ebp-18h]

v7 = _unwind_handler; /*0x1003a06c*/
ExceptionList = NtCurrentTeb()->NtTib.ExceptionList; /*0x1003a071*/
while ( 1 ) /*0x1003a07f*/
{
result = a1; /*0x1003a07f*/
v3 = *(_DWORD *)(a1 + 8); /*0x1003a083*/
v4 = *(_DWORD *)(a1 + 12); /*0x1003a086*/
if ( v4 == -1 || v4 == a2 ) /*0x1003a092*/
break; /*0x1003a092*/
v5 = 3 * v4; /*0x1003a094*/
*(_DWORD *)(a1 + 12) = *(_DWORD *)(v3 + 4 * v5); /*0x1003a09e*/
if ( *(_DWORD *)(v3 + 4 * v5 + 4) == 0 ) /*0x1003a0a6*/
{
_NLG_Notify(a1: 257); /*0x1003a0b1*/
(*(void (__cdecl **)(struct _EXCEPTION_REGISTRATION_RECORD *, int (__cdecl *)(int, int, int, _DWORD *)))(v3 + 4 * v5 + 8))( /*0x1003a0b6*/
a1: ExceptionList,
a2: v7);
}
}
return result; /*0x1003a0c6*/
}
