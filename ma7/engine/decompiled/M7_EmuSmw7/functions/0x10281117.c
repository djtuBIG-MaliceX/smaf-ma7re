// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_CallSETranslator@@YAHPAUEHExceptionRecord@@PAUEHRegistrationNode@@PAX2PBU_s_FuncInfo@@H1@Z
// address: 0x10281117
// end: 0x102811de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _CallSETranslator(
EHExceptionRecord *a1,
EHRegistrationNode *a2,
void *a3,
void *a4,
const _s_FuncInfo *a5,
int a6,
EHRegistrationNode *a7)
{
int v8; // eax
int v9; // [esp+0h] [ebp-38h] BYREF
int v10; // [esp+4h] [ebp-34h]
_DWORD v11[2]; // [esp+8h] [ebp-30h] BYREF
struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // [esp+10h] [ebp-28h]
_EXCEPTION_DISPOSITION (__cdecl *v13)(PEXCEPTION_RECORD, PVOID, _CONTEXT *, void *); // [esp+14h] [ebp-24h]
const _s_FuncInfo *v14; // [esp+1Ch] [ebp-1Ch]
EHRegistrationNode *v15; // [esp+20h] [ebp-18h]
int v16; // [esp+24h] [ebp-14h]
EHRegistrationNode *v17; // [esp+28h] [ebp-10h]
int *v18; // [esp+2Ch] [ebp-Ch]
int *v19; // [esp+30h] [ebp-8h]
int v20; // [esp+34h] [ebp-4h]
int savedregs; // [esp+38h] [ebp+0h] BYREF

if ( a1 == (EHExceptionRecord *)291 ) /*0x10281125*/
{
a2->pNext = (EHRegistrationNode *)&loc_102811B2; /*0x1028112f*/
return 1; /*0x10281133*/
}
else
{
v13 = TranslatorGuardHandler; /*0x1028113d*/
v14 = a5; /*0x1028114f*/
v15 = a2; /*0x10281155*/
v16 = a6; /*0x1028115b*/
v17 = a7; /*0x10281161*/
v20 = 0; /*0x1028116c*/
v18 = &v9; /*0x10281170*/
v19 = &savedregs; /*0x10281173*/
ExceptionList = NtCurrentTeb()->NtTib.ExceptionList; /*0x1028117c*/
v10 = 1; /*0x10281188*/
v11[0] = a1; /*0x10281192*/
v11[1] = a3; /*0x10281198*/
v8 = _getptd(a1: a1->ExceptionCode, a2: v11); /*0x102811a4*/
(*(void (**)(void))(v8 + 116))(); /*0x102811a9*/
v10 = 0; /*0x102811ae*/
if ( v20 != 0 ) /*0x102811b6*/
ExceptionList->Next = NtCurrentTeb()->NtTib.ExceptionList->Next; /*0x102811c4*/
return v10; /*0x102811d8*/
}
}
