// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __SEH_prolog
// address: 0x1003dc3c
// end: 0x1003dc77
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl _SEH_prolog(int a1, int a2)
{
void *v4; // esp
_DWORD v6[2]; // [esp-8h] [ebp-8h] BYREF
int v7; // [esp+4h] [ebp+4h]

v6[1] = _except_handler3; /*0x1003dc3c*/
v6[0] = NtCurrentTeb()->NtTib.ExceptionList; /*0x1003dc47*/
v4 = alloca(a2); /*0x1003dc54*/
v7 = -1; /*0x1003dc63*/
return v6; /*0x1003dc60*/
}
