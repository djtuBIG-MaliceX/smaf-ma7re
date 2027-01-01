// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EB5D0
// address: 0x101eb5d0
// end: 0x101eb649
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EB5D0@<eax>(int *a1@<edi>)
{
int v1; // eax
int v2; // ebx
int v3; // esi
int result; // eax

v1 = a1[1]; /*0x101eb5d0*/
v2 = *(_DWORD *)(v1 + 3116); /*0x101eb5d4*/
if ( v2 == 3 ) /*0x101eb5e0*/
{
v3 = v1 + 420; /*0x101eb5f7*/
}
else if ( *(_DWORD *)(v1 + 3116) == 5 ) /*0x101eb5e5*/
{
v3 = v1 + 492; /*0x101eb5ef*/
}
else
{
v3 = v1 + 564; /*0x101eb5e7*/
}
if ( *(_DWORD *)(v3 + 32) != 0 && *(_BYTE *)(v1 + 7280) != 0 ) /*0x101eb60c*/
sub_101EA6D0((int)a1); /*0x101eb60f*/
if ( *(_DWORD *)(v3 + 16) == 0 ) /*0x101eb61c*/
return 0; /*0x101eb61c*/
result = sub_101EA8F0(a1); /*0x101eb61f*/
if ( result >= 0 )
{
result = v2 == 7 ? sub_101EB410((int)a1) : sub_101EB240((int)a1);
if ( result >= 0 ) /*0x101eb642*/
return 0; /*0x101eb644*/
}
return result; /*0x101eb646*/
}
