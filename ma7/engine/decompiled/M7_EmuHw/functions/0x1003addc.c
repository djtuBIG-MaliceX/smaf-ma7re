// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?BuildCatchObject@@YAXPAUEHExceptionRecord@@PAXPBU_s_HandlerType@@PBU_s_CatchableType@@@Z
// address: 0x1003addc
// end: 0x1003af58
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

v5 = a2; /*0x1003aded*/
v6 = *((_DWORD *)a4 + 1); /*0x1003adf2*/
if ( v6 != 0 && *(_BYTE *)(v6 + 8) != 0 ) /*0x1003ae01*/
{
v7 = *((_DWORD *)a4 + 2); /*0x1003ae07*/
if ( v7 != 0 || a4[3] < 0 ) /*0x1003ae12*/
{
if ( *(int *)a4 >= 0 ) /*0x1003ae1c*/
v5 = (char **)((char *)a2 + v7 + 12); /*0x1003ae1e*/
pExceptionObject = a3->params.pExceptionObject; /*0x1003ae28*/
if ( (*(_DWORD *)a4 & 8) != 0 ) /*0x1003ae2d*/
{
if ( _ValidateRead(lp: pExceptionObject, ucb: 1u) != 0 && _ValidateWrite(lp: v5, ucb: 1u) != 0 ) /*0x1003ae4a*/
{
v8 = (char *)a3->params.pExceptionObject; /*0x1003ae50*/
*v5 = v8; /*0x1003ae53*/
LABEL_11:
*v5 = AdjustPointer(a1: (int)v8, a2: (_DWORD *)(a1 + 8)); /*0x1003ae55*/
return; /*0x1003ae5f*/
}
LABEL_28:
sub_1003B667(); /*0x1003af3d*/
}
if ( (*(_BYTE *)a1 & 1) != 0 ) /*0x1003ae67*/
{
if ( _ValidateRead(lp: pExceptionObject, ucb: 1u) == 0 || _ValidateWrite(lp: v5, ucb: 1u) == 0 ) /*0x1003ae84*/
goto LABEL_28; /*0x1003ae84*/
memcpy(a1: v5, Src: a3->params.pExceptionObject, Size: *(_DWORD *)(a1 + 20)); /*0x1003ae91*/
if ( *(_DWORD *)(a1 + 20) == 4 ) /*0x1003ae9d*/
{
v8 = *v5; /*0x1003aea3*/
if ( *v5 != nullptr ) /*0x1003aea7*/
goto LABEL_11; /*0x1003aea7*/
}
}
else if ( *(_DWORD *)(a1 + 24) != 0 ) /*0x1003aeb3*/
{
if ( _ValidateRead(lp: pExceptionObject, ucb: 1u) == 0 /*0x1003af0c*/
|| _ValidateWrite(lp: v5, ucb: 1u) == 0
|| _ValidateExecute(lpfn: *(FARPROC *)(a1 + 24)) == 0 )
{
goto LABEL_28; /*0x1003af0c*/
}
v10 = a3->params.pExceptionObject; /*0x1003af0e*/
v11 = (_DWORD *)(a1 + 8); /*0x1003af11*/
if ( (*(_BYTE *)a1 & 4) != 0 ) /*0x1003af17*/
{
AdjustPointer(a1: (int)v10, a2: v11); /*0x1003af1b*/
sub_1003A14C(a1: (int)v5, a2: *(_DWORD *)(a1 + 24)); /*0x1003af25*/
}
else
{
AdjustPointer(a1: (int)v10, a2: v11); /*0x1003af2c*/
sub_1003A14C(a1: (int)v5, a2: *(_DWORD *)(a1 + 24)); /*0x1003af36*/
}
}
else
{
if ( _ValidateRead(lp: pExceptionObject, ucb: 1u) == 0 || _ValidateWrite(lp: v5, ucb: 1u) == 0 ) /*0x1003aecc*/
goto LABEL_28; /*0x1003aecc*/
v13 = *(_DWORD *)(a1 + 20); /*0x1003aece*/
v9 = AdjustPointer(a1: (int)a3->params.pExceptionObject, a2: (_DWORD *)(a1 + 8)); /*0x1003aed7*/
memcpy(a1: v5, Src: v9, Size: v13); /*0x1003aede*/
}
}
}
}
