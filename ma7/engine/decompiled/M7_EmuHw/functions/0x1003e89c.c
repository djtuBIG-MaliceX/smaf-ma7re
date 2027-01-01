// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __NMSG_WRITE
// address: 0x1003e89c
// end: 0x1003ea13
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl _NMSG_WRITE(DWORD NumberOfBytesWritten)
{
unsigned int result; // eax
int v2; // esi
char *v3; // edi
size_t v4; // ebx
void *v5; // esp
const char **v6; // esi
HANDLE StdHandle; // eax
const char *v8; // [esp-10h] [ebp-9Ch]
DWORD v9; // [esp-Ch] [ebp-98h]
DWORD *p_NumberOfBytesWritten; // [esp-8h] [ebp-94h]
int v11; // [esp-4h] [ebp-90h]
char v12[140]; // [esp+0h] [ebp-8Ch] BYREF
_DWORD v13[35]; // [esp+8Ch] [ebp+0h] BYREF

v13[34] = dword_1021F118; /*0x1003e8b7*/
for ( result = 0; result < 0x13; ++result ) /*0x1003e8c0*/
{
if ( NumberOfBytesWritten == dword_1021F318[2 * result] ) /*0x1003e8c9*/
break; /*0x1003e8c9*/
}
v2 = 2 * result; /*0x1003e8d3*/
if ( NumberOfBytesWritten == dword_1021F318[2 * result] )
{
result = dword_10238634; /*0x1003e8e2*/
if ( dword_10238634 == 1 || dword_10238634 == 0 && dword_10238638 == 1 )
{
v11 = 0; /*0x1003e9cf*/
p_NumberOfBytesWritten = &NumberOfBytesWritten; /*0x1003e9d6*/
v6 = (const char **)&(&off_1021F31C)[v2]; /*0x1003e9d7*/
v9 = strlen(Str: *v6); /*0x1003e9e5*/
v8 = *v6; /*0x1003e9e6*/
StdHandle = GetStdHandle(nStdHandle: 0xFFFFFFF4); /*0x1003e9ea*/
return WriteFile( /*0x1003e9f1*/
hFile: StdHandle,
lpBuffer: v8,
nNumberOfBytesToWrite: v9,
lpNumberOfBytesWritten: &NumberOfBytesWritten,
lpOverlapped: nullptr);
}
else if ( NumberOfBytesWritten != 252 )
{
LOBYTE(v13[33]) = 0; /*0x1003e917*/
if ( GetModuleFileNameA(hModule: nullptr, lpFilename: &v12[12], nSize: 0x104u) == 0 ) /*0x1003e925*/
strcpy(Destination: &v12[12], Source: "<program name unknown>"); /*0x1003e930*/
v3 = &v12[12]; /*0x1003e937*/
if ( strlen(Str: &v12[12]) + 1 > 0x3C ) /*0x1003e947*/
{
v3 = (char *)&v13[-47] + strlen(Str: &v12[12]) + 1; /*0x1003e95b*/
strncpy(Destination: v3, Source: "...", Count: 3u); /*0x1003e963*/
}
v4 = strlen(Str: v3); /*0x1003e977*/
v5 = alloca(v4 + strlen(Str: (&off_1021F31C)[v2]) + 28); /*0x1003e98a*/
strcpy(Destination: v12, Source: "Runtime Error!\n\nProgram: ");
strcat(Destination: v12, Source: v3); /*0x1003e99e*/
strcat(Destination: v12, Source: "\n\n"); /*0x1003e9a9*/
strcat(Destination: v12, Source: (&off_1021F31C)[v2]); /*0x1003e9b5*/
return __crtMessageBoxA(a1: v12, a2: "Microsoft Visual C++ Runtime Library", a3: 8208); /*0x1003e9c5*/
}
}
return result; /*0x1003e9fd*/
}
