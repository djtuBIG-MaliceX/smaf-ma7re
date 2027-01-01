// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __beginthreadex
// address: 0x10282648
// end: 0x102826d3
// pseudocode: provider-specific Hex-Rays C (not original source)

uintptr_t __cdecl _beginthreadex(
void *Security,
unsigned int StackSize,
_beginthreadex_proc_type StartAddress,
void *ArgList,
unsigned int InitFlag,
unsigned int *ThrdAddr)
{
_beginthreadex_proc_type v6; // edi
DWORD LastError; // ebx
uintptr_t result; // eax
_DWORD *v9; // eax
_DWORD *v10; // esi
void *v11; // eax
DWORD *p_StartAddress; // eax
bool v13; // zf

v6 = StartAddress; /*0x1028264d*/
LastError = 0; /*0x10282650*/
if ( StartAddress == nullptr ) /*0x10282654*/
{
*_errno() = 22; /*0x1028265b*/
return 0; /*0x10282663*/
}
v9 = calloc(Count: 1u, Size: 0x8Cu); /*0x1028266d*/
v10 = v9; /*0x10282672*/
if ( v9 == nullptr ) /*0x10282678*/
goto LABEL_8; /*0x10282678*/
_initptd(a1: v9); /*0x1028267b*/
v11 = ArgList; /*0x10282680*/
v10[1] = -1; /*0x10282683*/
v10[20] = v11; /*0x10282687*/
p_StartAddress = ThrdAddr; /*0x1028268a*/
v13 = ThrdAddr == nullptr; /*0x1028268d*/
v10[19] = v6; /*0x10282690*/
if ( v13 ) /*0x10282693*/
p_StartAddress = (DWORD *)&StartAddress; /*0x10282695*/
result = (uintptr_t)CreateThread( /*0x102826a8*/
lpThreadAttributes: (LPSECURITY_ATTRIBUTES)Security,
dwStackSize: StackSize,
lpStartAddress: (LPTHREAD_START_ROUTINE)_threadstartex,
lpParameter: v10,
dwCreationFlags: InitFlag,
lpThreadId: p_StartAddress);
if ( result == 0 ) /*0x102826b0*/
{
LastError = GetLastError(); /*0x102826b8*/
LABEL_8:
free(Block: v10); /*0x102826ba*/
if ( LastError != 0 ) /*0x102826c3*/
_dosmaperr(a1: LastError); /*0x102826c6*/
return 0; /*0x102826cc*/
}
return result; /*0x102826cf*/
}
