// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __cinit
// address: 0x1003de06
// end: 0x1003de70
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _cinit(int a1)
{
int result; // eax
int (**v2)(void); // esi
void (**v3)(void); // esi

if ( dword_10239E70 != nullptr ) /*0x1003de0d*/
dword_10239E70(a1); /*0x1003de13*/
result = 0; /*0x1003de22*/
v2 = (int (**)(void))&unk_101FE00C; /*0x1003de26*/
if ( &unk_101FE00C >= (_UNKNOWN *)&dword_101FE020 ) /*0x1003de28*/
{
LABEL_9:
atexit(a1: sub_1003E693); /*0x1003de41*/
v3 = (void (**)(void))&unk_101FE000; /*0x1003de4b*/
if ( &unk_101FE000 < (_UNKNOWN *)&dword_101FE008 ) /*0x1003de5a*/
{
do /*0x1003de69*/
{
if ( *v3 != nullptr ) /*0x1003de60*/
(*v3)(); /*0x1003de62*/
++v3; /*0x1003de64*/
}
while ( v3 < &dword_101FE008 ); /*0x1003de69*/
}
return 0; /*0x1003de6b*/
}
else
{
while ( result == 0 ) /*0x1003de2c*/
{
if ( *v2 != nullptr ) /*0x1003de32*/
result = (*v2)(); /*0x1003de34*/
if ( ++v2 >= &dword_101FE020 ) /*0x1003de3b*/
{
if ( result != 0 ) /*0x1003de3f*/
return result; /*0x1003de3f*/
goto LABEL_9; /*0x1003de3f*/
}
}
}
return result; /*0x1003de6f*/
}
