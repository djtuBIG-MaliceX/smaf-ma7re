// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_CallSETranslator@@YAHPAUEHExceptionRecord@@PAUEHRegistrationNode@@PAX2PBU_s_FuncInfo@@H1@Z
// address: 0x1003a216
// end: 0x1003a2dd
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
int v14; // [esp+18h] [ebp-20h]
const _s_FuncInfo *v15; // [esp+1Ch] [ebp-1Ch]
EHRegistrationNode *v16; // [esp+20h] [ebp-18h]
int v17; // [esp+24h] [ebp-14h]
EHRegistrationNode *v18; // [esp+28h] [ebp-10h]
int *v19; // [esp+2Ch] [ebp-Ch]
int *v20; // [esp+30h] [ebp-8h]
int v21; // [esp+34h] [ebp-4h]
int savedregs; // [esp+38h] [ebp+0h] BYREF

if ( a1 == (EHExceptionRecord *)291 ) /*0x1003a224*/
{
a2->pNext = (EHRegistrationNode *)&loc_1003A2B1; /*0x1003a22e*/
return 1; /*0x1003a232*/
}
else
{
v13 = TranslatorGuardHandler; /*0x1003a23c*/
v14 = dword_1021F118; /*0x1003a248*/
v15 = a5; /*0x1003a24e*/
v16 = a2; /*0x1003a254*/
v17 = a6; /*0x1003a25a*/
v18 = a7; /*0x1003a260*/
v21 = 0; /*0x1003a26b*/
v19 = &v9; /*0x1003a26f*/
v20 = &savedregs; /*0x1003a272*/
ExceptionList = NtCurrentTeb()->NtTib.ExceptionList; /*0x1003a27b*/
v10 = 1; /*0x1003a287*/
v11[0] = a1; /*0x1003a291*/
v11[1] = a3; /*0x1003a297*/
v8 = _getptd(a1: a1->ExceptionCode, a2: v11); /*0x1003a2a3*/
(*(void (**)(void))(v8 + 116))(); /*0x1003a2a8*/
v10 = 0; /*0x1003a2ad*/
if ( v21 != 0 ) /*0x1003a2b5*/
ExceptionList->Next = NtCurrentTeb()->NtTib.ExceptionList->Next; /*0x1003a2c3*/
return v10; /*0x1003a2d7*/
}
}
