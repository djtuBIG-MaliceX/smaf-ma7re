// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __SEH_prolog
// address: 0x102828ec
// end: 0x10282927
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl _SEH_prolog(int a1, int a2)
{
void *v4; // esp
_DWORD v6[2]; // [esp-8h] [ebp-8h] BYREF
int v7; // [esp+4h] [ebp+4h]

v6[1] = _except_handler3; /*0x102828ec*/
v6[0] = NtCurrentTeb()->NtTib.ExceptionList; /*0x102828f7*/
v4 = alloca(a2); /*0x10282904*/
v7 = -1; /*0x10282913*/
return v6; /*0x10282910*/
}
