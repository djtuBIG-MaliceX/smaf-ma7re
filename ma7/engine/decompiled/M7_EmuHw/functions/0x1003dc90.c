// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __except_handler3
// address: 0x1003dc90
// end: 0x1003dd76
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

v3 = &savedregs; /*0x1003dc91*/
v4 = TargetFrame; /*0x1003dc9b*/
if ( (*(_DWORD *)(a1 + 4) & 6) != 0 ) /*0x1003dca8*/
{
_local_unwind2(a1: (int)TargetFrame, a2: -1); /*0x1003dd60*/
return 1; /*0x1003dd69*/
}
else
{
v12[0] = a1; /*0x1003dcae*/
v12[1] = a3; /*0x1003dcb4*/
*(TargetFrame - 1) = v12; /*0x1003dcba*/
v5 = TargetFrame[3]; /*0x1003dcbd*/
v6 = TargetFrame[2]; /*0x1003dcc0*/
if ( _ValidateEH3RN(a1: TargetFrame) != 0 ) /*0x1003dcce*/
{
while ( v5 != -1 ) /*0x1003dcd3*/
{
v7 = *(int (__fastcall **)(_DWORD, _DWORD))(v6 + 12 * v5 + 4); /*0x1003dcd8*/
if ( v7 != nullptr ) /*0x1003dcde*/
{
v8 = v7(a1: 0, a2: 0); /*0x1003dcef*/
v4 = (_DWORD *)v3[3]; /*0x1003dcf3*/
if ( v8 != 0 ) /*0x1003dcf8*/
{
if ( v8 < 0 ) /*0x1003dcfa*/
return 0; /*0x1003dd49*/
v9 = v4[2]; /*0x1003dcfc*/
_global_unwind2(TargetFrame: (PVOID)v3[3]); /*0x1003dd00*/
v3 = v4 + 4; /*0x1003dd08*/
_local_unwind2(a1: (int)v4, a2: v5); /*0x1003dd0d*/
_NLG_Notify(result: *(_DWORD *)(v9 + 12 * v5 + 8), a2: (int)(v4 + 4), a3: 1); /*0x1003dd1e*/
v4[3] = *(_DWORD *)(v9 + 4 * v10); /*0x1003dd26*/
v4 = nullptr; /*0x1003dd2d*/
v5 = 0; /*0x1003dd33*/
(*(void (__fastcall **)(_DWORD, _DWORD))(v9 + 4 * v10 + 8))(a1: 0, a2: 0); /*0x1003dd37*/
}
}
v6 = v4[2]; /*0x1003dd39*/
v5 = *(_DWORD *)(v6 + 12 * v5); /*0x1003dd3f*/
}
}
else
{
*(_DWORD *)(a1 + 4) |= 8u; /*0x1003dd4e*/
}
return 1; /*0x1003dd52*/
}
}
