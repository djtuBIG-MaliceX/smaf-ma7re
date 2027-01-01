// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10114CF0
// address: 0x10114cf0
// end: 0x10114d69
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10114CF0@<eax>(int *a1@<edi>)
{
int v1; // eax
int v2; // ebx
int v3; // esi
int result; // eax

v1 = a1[1]; /*0x10114cf0*/
v2 = *(_DWORD *)(v1 + 3116); /*0x10114cf4*/
if ( v2 == 3 ) /*0x10114d00*/
{
v3 = v1 + 420; /*0x10114d17*/
}
else if ( *(_DWORD *)(v1 + 3116) == 5 ) /*0x10114d05*/
{
v3 = v1 + 492; /*0x10114d0f*/
}
else
{
v3 = v1 + 564; /*0x10114d07*/
}
if ( *(_DWORD *)(v3 + 32) != 0 && *(_BYTE *)(v1 + 7280) != 0 ) /*0x10114d2c*/
sub_10113DF0((int)a1); /*0x10114d2f*/
if ( *(_DWORD *)(v3 + 16) == 0 ) /*0x10114d3c*/
return 0; /*0x10114d3c*/
result = sub_10114010(a1); /*0x10114d3f*/
if ( result >= 0 )
{
result = v2 == 7 ? sub_10114B30((int)a1) : sub_10114960((int)a1);
if ( result >= 0 ) /*0x10114d62*/
return 0; /*0x10114d64*/
}
return result; /*0x10114d66*/
}
