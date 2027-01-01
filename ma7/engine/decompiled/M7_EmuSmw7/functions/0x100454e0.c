// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100454E0
// address: 0x100454e0
// end: 0x10045559
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100454E0@<eax>(int *a1@<edi>)
{
int v1; // eax
int v2; // ebx
int v3; // esi
int result; // eax

v1 = a1[1]; /*0x100454e0*/
v2 = *(_DWORD *)(v1 + 3116); /*0x100454e4*/
if ( v2 == 3 ) /*0x100454f0*/
{
v3 = v1 + 420; /*0x10045507*/
}
else if ( *(_DWORD *)(v1 + 3116) == 5 ) /*0x100454f5*/
{
v3 = v1 + 492; /*0x100454ff*/
}
else
{
v3 = v1 + 564; /*0x100454f7*/
}
if ( *(_DWORD *)(v3 + 32) != 0 && *(_BYTE *)(v1 + 7280) != 0 ) /*0x1004551c*/
sub_10044620((int)a1); /*0x1004551f*/
if ( *(_DWORD *)(v3 + 16) == 0 ) /*0x1004552c*/
return 0; /*0x1004552c*/
result = sub_10044840(a1); /*0x1004552f*/
if ( result >= 0 )
{
result = v2 == 7 ? sub_10045320((int)a1) : sub_10045150((int)a1);
if ( result >= 0 ) /*0x10045552*/
return 0; /*0x10045554*/
}
return result; /*0x10045556*/
}
