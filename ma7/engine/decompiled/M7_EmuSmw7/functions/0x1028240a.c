// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __cinit
// address: 0x1028240a
// end: 0x10282474
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _cinit(int a1)
{
int result; // eax
int (**v2)(void); // esi
void (**v3)(void); // esi

if ( off_10798B20 != nullptr ) /*0x10282411*/
off_10798B20(a1); /*0x10282417*/
result = 0; /*0x10282426*/
v2 = (int (**)(void))&unk_10767060; /*0x1028242a*/
if ( &unk_10767060 >= (_UNKNOWN *)&dword_10767074 ) /*0x1028242c*/
{
LABEL_9:
atexit(a1: sub_10286EE2); /*0x10282445*/
v3 = (void (**)(void))&unk_10767000; /*0x1028244f*/
if ( &unk_10767000 < (_UNKNOWN *)&dword_1076705C ) /*0x1028245e*/
{
do /*0x1028246d*/
{
if ( *v3 != nullptr ) /*0x10282464*/
(*v3)(); /*0x10282466*/
++v3; /*0x10282468*/
}
while ( v3 < &dword_1076705C ); /*0x1028246d*/
}
return 0; /*0x1028246f*/
}
else
{
while ( result == 0 ) /*0x10282430*/
{
if ( *v2 != nullptr ) /*0x10282436*/
result = (*v2)(); /*0x10282438*/
if ( ++v2 >= &dword_10767074 ) /*0x1028243f*/
{
if ( result != 0 ) /*0x10282443*/
return result; /*0x10282443*/
goto LABEL_9; /*0x10282443*/
}
}
}
return result; /*0x10282473*/
}
