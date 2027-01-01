// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___security_error_handler
// address: 0x102872bb
// end: 0x10287402
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __noreturn __security_error_handler(int a1, int a2)
{
const char *v2; // edi
int v3; // esi
char *v4; // ebx
void *v5; // esp
_BYTE v6[33]; // [esp-21h] [ebp-155h] BYREF
char v7[12]; // [esp+0h] [ebp-134h] BYREF
char *Source; // [esp+Ch] [ebp-128h]
CHAR Filename[264]; // [esp+10h] [ebp-124h] BYREF
CPPEH_RECORD ms_exc; // [esp+11Ch] [ebp-18h]

if ( dword_10AB7770 != nullptr )
{
dword_10AB7770(a1, a2); /*0x102872e6*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x102872ea*/
}
else
{
if ( a1 == 1 ) /*0x10287300*/
{
v2 = "Buffer overrun detected!"; /*0x10287318*/
Source = "A buffer overrun has been detected which has corrupted the program's\n" /*0x1028731d*/
"internal state. The program cannot safely continue execution and must\n"
"now be terminated.\n";
v3 = 185; /*0x10287327*/
}
else
{
v2 = "Unknown security failure detected!"; /*0x10287302*/
Source = "A security error of unknown cause has been detected which has\n" /*0x10287307*/
"corrupted the program's internal state. The program cannot safely\n"
"continue execution and must now be terminated.\n";
v3 = 212; /*0x10287311*/
}
Filename[260] = 0; /*0x1028732c*/
if ( GetModuleFileNameA(hModule: nullptr, lpFilename: Filename, nSize: 0x104u) == 0 ) /*0x10287344*/
strcpy(Destination: Filename, Source: "<program name unknown>"); /*0x10287352*/
v4 = Filename; /*0x10287359*/
if ( strlen(Str: Filename) + 11 > 0x3C ) /*0x1028736e*/
{
v4 = &v6[strlen(Str: Filename)]; /*0x10287383*/
strncpy(Destination: v4, Source: "...", Count: 3u); /*0x1028738d*/
}
v5 = alloca(strlen(Str: v4) + v3 + 12); /*0x102873a6*/
ms_exc.old_esp = (DWORD)v7; /*0x102873ab*/
strcpy(Destination: v7, Source: v2); /*0x102873b2*/
strcat(Destination: v7, Source: "\n\n"); /*0x102873be*/
strcat(Destination: v7, Source: "Program: ");
strcat(Destination: v7, Source: v4); /*0x102873d0*/
strcat(Destination: v7, Source: "\n\n"); /*0x102873d7*/
strcat(Destination: v7, Source); /*0x102873e3*/
__crtMessageBoxA(a1: v7, a2: "Microsoft Visual C++ Runtime Library", a3: 8208); /*0x102873f3*/
}
_exit(Code: 3); /*0x102873fd*/
}
