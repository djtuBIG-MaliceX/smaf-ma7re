// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __NMSG_WRITE
// address: 0x102870a5
// end: 0x1028721c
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
_BYTE v13[136]; // [esp+8Ch] [ebp+0h] BYREF

for ( result = 0; result < 0x13; ++result ) /*0x102870c9*/
{
if ( NumberOfBytesWritten == dword_10798E88[2 * result] ) /*0x102870d2*/
break; /*0x102870d2*/
}
v2 = 2 * result; /*0x102870dc*/
if ( NumberOfBytesWritten == dword_10798E88[2 * result] )
{
result = dword_10AB7448; /*0x102870eb*/
if ( dword_10AB7448 == 1 || dword_10AB7448 == 0 && dword_10AB744C == 1 )
{
v11 = 0; /*0x102871d8*/
p_NumberOfBytesWritten = &NumberOfBytesWritten; /*0x102871df*/
v6 = (const char **)&(&off_10798E8C)[v2]; /*0x102871e0*/
v9 = strlen(Str: *v6); /*0x102871ee*/
v8 = *v6; /*0x102871ef*/
StdHandle = GetStdHandle(nStdHandle: 0xFFFFFFF4); /*0x102871f3*/
return WriteFile( /*0x102871fa*/
hFile: StdHandle,
lpBuffer: v8,
nNumberOfBytesToWrite: v9,
lpNumberOfBytesWritten: &NumberOfBytesWritten,
lpOverlapped: nullptr);
}
else if ( NumberOfBytesWritten != 252 )
{
v13[132] = 0; /*0x10287120*/
if ( GetModuleFileNameA(hModule: nullptr, lpFilename: &v12[12], nSize: 0x104u) == 0 ) /*0x1028712e*/
strcpy(Destination: &v12[12], Source: "<program name unknown>"); /*0x10287139*/
v3 = &v12[12]; /*0x10287140*/
if ( strlen(Str: &v12[12]) + 1 > 0x3C ) /*0x10287150*/
{
v3 = &v13[strlen(Str: &v12[12]) - 187]; /*0x10287164*/
strncpy(Destination: v3, Source: "...", Count: 3u); /*0x1028716c*/
}
v4 = strlen(Str: v3); /*0x10287180*/
v5 = alloca(v4 + strlen(Str: (&off_10798E8C)[v2]) + 28); /*0x10287193*/
strcpy(Destination: v12, Source: "Runtime Error!\n\nProgram: ");
strcat(Destination: v12, Source: v3); /*0x102871a7*/
strcat(Destination: v12, Source: "\n\n"); /*0x102871b2*/
strcat(Destination: v12, Source: (&off_10798E8C)[v2]); /*0x102871be*/
return __crtMessageBoxA(a1: v12, a2: "Microsoft Visual C++ Runtime Library", a3: 8208); /*0x102871ce*/
}
}
return result; /*0x10287206*/
}
