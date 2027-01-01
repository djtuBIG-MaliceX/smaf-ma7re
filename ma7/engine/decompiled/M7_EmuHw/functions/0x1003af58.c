// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CatchIt@@YAXPAUEHExceptionRecord@@PAUEHRegistrationNode@@PAU_CONTEXT@@PAXPBU_s_FuncInfo@@PBU_s_HandlerType@@PBU_s_CatchableType@@PBU_s_TryBlockMapEntry@@H1E@Z
// address: 0x1003af58
// end: 0x1003afbf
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

if ( a1 != 0 ) /*0x1003af5d*/
BuildCatchObject(a1, a2: (char **)a4, a3: ExceptionRecord, a4: a2); /*0x1003af65*/
if ( TargetFrame != nullptr ) /*0x1003af73*/
_UnwindNestedFrames( /*0x1003af7b*/
a1: (struct _EXCEPTION_REGISTRATION_RECORD **)a2,
TargetFrame,
(PEXCEPTION_RECORD)ExceptionRecord);
else
_UnwindNestedFrames( /*0x1003af76*/
a1: (struct _EXCEPTION_REGISTRATION_RECORD **)a2,
TargetFrame: (PVOID)a4,
(PEXCEPTION_RECORD)ExceptionRecord);
__FrameUnwindToState(a1: a4, a2: (int)a7, a3: (int)a8, a4: *a3); /*0x1003af89*/
*(_DWORD *)(a4 + 8) = a3[1] + 1; /*0x1003af9d*/
v10 = (void (__stdcall *)(void *, EHRegistrationNode *))CallCatchBlock( /*0x1003afaa*/
a1: ExceptionRecord,
a2: (EHRegistrationNode *)a4,
a3: a6,
a4: a8,
a5: a9,
a6: 0x100u);
if ( v10 != nullptr ) /*0x1003afb4*/
_JumpToContinuation(a1: v10, a2: (EHRegistrationNode *)a4); /*0x1003afb8*/
}
