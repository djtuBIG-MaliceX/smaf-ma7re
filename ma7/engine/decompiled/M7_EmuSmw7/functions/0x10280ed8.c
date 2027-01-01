// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __except_handler3
// address: 0x10280ed8
// end: 0x10280fbe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _except_handler3(int a1, _DWORD *TargetFrame, int a3)
{
int *v3; // ebp
_DWORD *v4; // ebx
int v5; // esi
int v6; // edi
int (__fastcall *v7)(_DWORD, _DWORD); // eax
int v8; // eax
int v9; // edi
int v10; // ecx
_DWORD v12[2]; // [esp+10h] [ebp-8h] BYREF
int savedregs; // [esp+18h] [ebp+0h] BYREF

v3 = &savedregs; /*0x10280ed9*/
v4 = TargetFrame; /*0x10280ee3*/
if ( (*(_DWORD *)(a1 + 4) & 6) != 0 ) /*0x10280ef0*/
{
_local_unwind2(a1: (int)TargetFrame, a2: -1); /*0x10280fa8*/
return 1; /*0x10280fb1*/
}
else
{
v12[0] = a1; /*0x10280ef6*/
v12[1] = a3; /*0x10280efc*/
*(TargetFrame - 1) = v12; /*0x10280f02*/
v5 = TargetFrame[3]; /*0x10280f05*/
v6 = TargetFrame[2]; /*0x10280f08*/
if ( _ValidateEH3RN(a1: TargetFrame) != 0 ) /*0x10280f16*/
{
while ( v5 != -1 ) /*0x10280f1b*/
{
v7 = *(int (__fastcall **)(_DWORD, _DWORD))(v6 + 12 * v5 + 4); /*0x10280f20*/
if ( v7 != nullptr ) /*0x10280f26*/
{
v8 = v7(a1: 0, a2: 0); /*0x10280f37*/
v4 = (_DWORD *)v3[3]; /*0x10280f3b*/
if ( v8 != 0 ) /*0x10280f40*/
{
if ( v8 < 0 ) /*0x10280f42*/
return 0; /*0x10280f91*/
v9 = v4[2]; /*0x10280f44*/
_global_unwind2(TargetFrame: (PVOID)v3[3]); /*0x10280f48*/
v3 = v4 + 4; /*0x10280f50*/
_local_unwind2(a1: (int)v4, a2: v5); /*0x10280f55*/
_NLG_Notify(result: *(_DWORD *)(v9 + 12 * v5 + 8), a2: (int)(v4 + 4), a3: 1); /*0x10280f66*/
v4[3] = *(_DWORD *)(v9 + 4 * v10); /*0x10280f6e*/
v4 = nullptr; /*0x10280f75*/
v5 = 0; /*0x10280f7b*/
(*(void (__fastcall **)(_DWORD, _DWORD))(v9 + 4 * v10 + 8))(a1: 0, a2: 0); /*0x10280f7f*/
}
}
v6 = v4[2]; /*0x10280f81*/
v5 = *(_DWORD *)(v6 + 12 * v5); /*0x10280f87*/
}
}
else
{
*(_DWORD *)(a1 + 4) |= 8u; /*0x10280f96*/
}
return 1; /*0x10280f9a*/
}
}
