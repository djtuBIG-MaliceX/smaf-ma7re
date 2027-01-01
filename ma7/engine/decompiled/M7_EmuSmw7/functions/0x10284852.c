// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CatchIt@@YAXPAUEHExceptionRecord@@PAUEHRegistrationNode@@PAU_CONTEXT@@PAXPBU_s_FuncInfo@@PBU_s_HandlerType@@PBU_s_CatchableType@@PBU_s_TryBlockMapEntry@@H1E@Z
// address: 0x10284852
// end: 0x102848b9
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall CatchIt(
int a1@<ecx>,
char *a2@<ebx>,
int *a3@<edi>,
int a4@<esi>,
EHExceptionRecord *ExceptionRecord,
_CONTEXT *a6,
_CONTEXT *a7,
_s_FuncInfo *a8,
_s_FuncInfo *a9,
_s_HandlerType *TargetFrame)
{
void (__stdcall *v10)(void *, EHRegistrationNode *); // eax

if ( a1 != 0 ) /*0x10284857*/
BuildCatchObject(a1, a2: (char **)a4, a3: ExceptionRecord, a4: a2); /*0x1028485f*/
if ( TargetFrame != nullptr ) /*0x1028486d*/
_UnwindNestedFrames( /*0x10284875*/
a1: (struct _EXCEPTION_REGISTRATION_RECORD **)a2,
TargetFrame,
(PEXCEPTION_RECORD)ExceptionRecord);
else
_UnwindNestedFrames( /*0x10284870*/
a1: (struct _EXCEPTION_REGISTRATION_RECORD **)a2,
TargetFrame: (PVOID)a4,
(PEXCEPTION_RECORD)ExceptionRecord);
__FrameUnwindToState(a1: a4, a2: (int)a7, a3: (int)a8, a4: *a3); /*0x10284883*/
*(_DWORD *)(a4 + 8) = a3[1] + 1; /*0x10284897*/
v10 = (void (__stdcall *)(void *, EHRegistrationNode *))CallCatchBlock( /*0x102848a4*/
a1: ExceptionRecord,
a2: (EHRegistrationNode *)a4,
a3: a6,
a4: a8,
a5: a9,
a6: 0x100u);
if ( v10 != nullptr ) /*0x102848ae*/
_JumpToContinuation(a1: v10, a2: (EHRegistrationNode *)a4); /*0x102848b2*/
}
