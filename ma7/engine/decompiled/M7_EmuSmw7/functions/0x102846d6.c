// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?BuildCatchObject@@YAXPAUEHExceptionRecord@@PAXPBU_s_HandlerType@@PBU_s_CatchableType@@@Z
// address: 0x102846d6
// end: 0x10284852
// pseudocode: provider-specific Hex-Rays C (not original source)

void __fastcall BuildCatchObject(int a1, char **a2, EHExceptionRecord *a3, char *a4)
{
char **v5; // edi
int v6; // ecx
int v7; // ecx
char *v8; // eax
char *v9; // eax
void *v10; // eax
_DWORD *v11; // ecx
void *pExceptionObject; // [esp-8h] [ebp-2Ch]
size_t v13; // [esp-4h] [ebp-28h]

v5 = a2; /*0x102846e7*/
v6 = *((_DWORD *)a4 + 1); /*0x102846ec*/
if ( v6 != 0 && *(_BYTE *)(v6 + 8) != 0 ) /*0x102846fb*/
{
v7 = *((_DWORD *)a4 + 2); /*0x10284701*/
if ( v7 != 0 || a4[3] < 0 ) /*0x1028470c*/
{
if ( *(int *)a4 >= 0 ) /*0x10284716*/
v5 = (char **)((char *)a2 + v7 + 12); /*0x10284718*/
pExceptionObject = a3->params.pExceptionObject; /*0x10284722*/
if ( (*(_DWORD *)a4 & 8) != 0 ) /*0x10284727*/
{
if ( _ValidateRead(lp: pExceptionObject, ucb: 1u) != 0 && _ValidateWrite(lp: v5, ucb: 1u) != 0 ) /*0x10284744*/
{
v8 = (char *)a3->params.pExceptionObject; /*0x1028474a*/
*v5 = v8; /*0x1028474d*/
LABEL_11:
*v5 = AdjustPointer(a1: (int)v8, a2: (_DWORD *)(a1 + 8)); /*0x1028474f*/
return; /*0x10284759*/
}
LABEL_28:
sub_10284F61(); /*0x10284837*/
}
if ( (*(_BYTE *)a1 & 1) != 0 ) /*0x10284761*/
{
if ( _ValidateRead(lp: pExceptionObject, ucb: 1u) == 0 || _ValidateWrite(lp: v5, ucb: 1u) == 0 ) /*0x1028477e*/
goto LABEL_28; /*0x1028477e*/
memcpy_0(a1: v5, Src: a3->params.pExceptionObject, Size: *(_DWORD *)(a1 + 20)); /*0x1028478b*/
if ( *(_DWORD *)(a1 + 20) == 4 ) /*0x10284797*/
{
v8 = *v5; /*0x1028479d*/
if ( *v5 != nullptr ) /*0x102847a1*/
goto LABEL_11; /*0x102847a1*/
}
}
else if ( *(_DWORD *)(a1 + 24) != 0 ) /*0x102847ad*/
{
if ( _ValidateRead(lp: pExceptionObject, ucb: 1u) == 0 /*0x10284806*/
|| _ValidateWrite(lp: v5, ucb: 1u) == 0
|| _ValidateExecute(lpfn: *(FARPROC *)(a1 + 24)) == 0 )
{
goto LABEL_28; /*0x10284806*/
}
v10 = a3->params.pExceptionObject; /*0x10284808*/
v11 = (_DWORD *)(a1 + 8); /*0x1028480b*/
if ( (*(_BYTE *)a1 & 4) != 0 ) /*0x10284811*/
{
AdjustPointer(a1: (int)v10, a2: v11); /*0x10284815*/
sub_1028104D(a1: (int)v5, a2: *(_DWORD *)(a1 + 24)); /*0x1028481f*/
}
else
{
AdjustPointer(a1: (int)v10, a2: v11); /*0x10284826*/
sub_1028104D(a1: (int)v5, a2: *(_DWORD *)(a1 + 24)); /*0x10284830*/
}
}
else
{
if ( _ValidateRead(lp: pExceptionObject, ucb: 1u) == 0 || _ValidateWrite(lp: v5, ucb: 1u) == 0 ) /*0x102847c6*/
goto LABEL_28; /*0x102847c6*/
v13 = *(_DWORD *)(a1 + 20); /*0x102847c8*/
v9 = AdjustPointer(a1: (int)a3->params.pExceptionObject, a2: (_DWORD *)(a1 + 8)); /*0x102847d1*/
memcpy_0(a1: v5, Src: v9, Size: v13); /*0x102847d8*/
}
}
}
}
