// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___security_error_handler
// address: 0x10041b2b
// end: 0x10041c73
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
int v10; // [esp+118h] [ebp-1Ch]
CPPEH_RECORD ms_exc; // [esp+11Ch] [ebp-18h]

v10 = dword_1021F118; /*0x10041b3f*/
if ( dword_10238A10 != nullptr )
{
dword_10238A10(a1, a2); /*0x10041b56*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x10041b5a*/
}
else
{
if ( a1 == 1 ) /*0x10041b70*/
{
v2 = "Buffer overrun detected!"; /*0x10041b88*/
Source = "A buffer overrun has been detected which has corrupted the program's\n" /*0x10041b8d*/
"internal state. The program cannot safely continue execution and must\n"
"now be terminated.\n";
v3 = 185; /*0x10041b97*/
}
else
{
v2 = "Unknown security failure detected!"; /*0x10041b72*/
Source = "A security error of unknown cause has been detected which has\n" /*0x10041b77*/
"corrupted the program's internal state. The program cannot safely\n"
"continue execution and must now be terminated.\n";
v3 = 212; /*0x10041b81*/
}
Filename[260] = 0; /*0x10041b9c*/
if ( GetModuleFileNameA(hModule: nullptr, lpFilename: Filename, nSize: 0x104u) == 0 ) /*0x10041bb4*/
strcpy(Destination: Filename, Source: "<program name unknown>"); /*0x10041bc2*/
v4 = Filename; /*0x10041bc9*/
if ( strlen(Str: Filename) + 11 > 0x3C ) /*0x10041bde*/
{
v4 = &v6[strlen(Str: Filename)]; /*0x10041bf3*/
strncpy(Destination: v4, Source: "...", Count: 3u); /*0x10041bfd*/
}
v5 = alloca(strlen(Str: v4) + v3 + 12); /*0x10041c16*/
ms_exc.old_esp = (DWORD)v7; /*0x10041c1b*/
strcpy(Destination: v7, Source: v2); /*0x10041c22*/
strcat(Destination: v7, Source: "\n\n"); /*0x10041c2e*/
strcat(Destination: v7, Source: "Program: ");
strcat(Destination: v7, Source: v4); /*0x10041c40*/
strcat(Destination: v7, Source: "\n\n"); /*0x10041c47*/
strcat(Destination: v7, Source); /*0x10041c53*/
__crtMessageBoxA(a1: v7, a2: "Microsoft Visual C++ Runtime Library", a3: 0x12010u); /*0x10041c63*/
}
_exit(Code: 3); /*0x10041c6d*/
}
