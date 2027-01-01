// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __setargv
// address: 0x10286cda
// end: 0x10286d7c
// pseudocode: provider-specific Hex-Rays C (not original source)

int _setargv()
{
char *v0; // ebx
int v1; // esi
char **v2; // eax
int v3; // edi
int v5; // [esp+Ch] [ebp-8h] BYREF
int v6; // [esp+10h] [ebp-4h] BYREF

if ( dword_10AB8D0C == 0 ) /*0x10286cea*/
__initmbctable(); /*0x10286cec*/
byte_10AB7764 = 0; /*0x10286cfd*/
GetModuleFileNameA(hModule: nullptr, lpFilename: Filename, nSize: 0x104u); /*0x10286d04*/
dword_10AB7484 = (int)Filename; /*0x10286d11*/
if ( dword_10AB8D10 == 0 || (v0 = (char *)dword_10AB8D10, *(_BYTE *)dword_10AB8D10 == 0) ) /*0x10286d1e*/
v0 = Filename; /*0x10286d20*/
parse_cmdline(a1: v0, a2: nullptr, a3: &v5, a4: nullptr, a5: &v6); /*0x10286d2e*/
v1 = v6; /*0x10286d39*/
v2 = (char **)malloc(Size: 4 * v6 + v5); /*0x10286d3f*/
v3 = (int)v2; /*0x10286d44*/
if ( v2 == nullptr ) /*0x10286d4b*/
return -1; /*0x10286d4d*/
parse_cmdline(a1: v0, a2: (char *)&v2[v1], a3: &v5, a4: v2, a5: &v6); /*0x10286d5f*/
dword_10AB7468 = v6 - 1; /*0x10286d69*/
dword_10AB746C = v3; /*0x10286d6f*/
return 0; /*0x10286d77*/
}
