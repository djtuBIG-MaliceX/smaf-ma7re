// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __setargv
// address: 0x1003e48b
// end: 0x1003e52d
// pseudocode: provider-specific Hex-Rays C (not original source)

int _setargv()
{
char *v0; // ebx
int v1; // esi
char **v2; // eax
int v3; // edi
int v5; // [esp+Ch] [ebp-8h] BYREF
int v6; // [esp+10h] [ebp-4h] BYREF

if ( dword_10239E6C == 0 ) /*0x1003e49b*/
__initmbctable(); /*0x1003e49d*/
byte_102388F4 = 0; /*0x1003e4ae*/
GetModuleFileNameA(hModule: nullptr, lpFilename: Filename, nSize: 0x104u); /*0x1003e4b5*/
dword_102387DC = (int)Filename; /*0x1003e4c2*/
if ( dword_10239E98 == 0 || (v0 = (char *)dword_10239E98, *(_BYTE *)dword_10239E98 == 0) ) /*0x1003e4cf*/
v0 = Filename; /*0x1003e4d1*/
parse_cmdline(a1: v0, a2: nullptr, a3: &v5, a4: nullptr, a5: &v6); /*0x1003e4df*/
v1 = v6; /*0x1003e4ea*/
v2 = (char **)malloc(Size: 4 * v6 + v5); /*0x1003e4f0*/
v3 = (int)v2; /*0x1003e4f5*/
if ( v2 == nullptr ) /*0x1003e4fc*/
return -1; /*0x1003e4fe*/
parse_cmdline(a1: v0, a2: (char *)&v2[v1], a3: &v5, a4: v2, a5: &v6); /*0x1003e510*/
dword_102387C0 = v6 - 1; /*0x1003e51a*/
dword_102387C4 = v3; /*0x1003e520*/
return 0; /*0x1003e528*/
}
