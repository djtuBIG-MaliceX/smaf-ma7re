// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10251810
// address: 0x10251810
// end: 0x10251889
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10251810@<eax>(int *a1@<edi>)
{
int v1; // eax
int v2; // ebx
int v3; // esi
int result; // eax

v1 = a1[1]; /*0x10251810*/
v2 = *(_DWORD *)(v1 + 3116); /*0x10251814*/
if ( v2 == 3 ) /*0x10251820*/
{
v3 = v1 + 420; /*0x10251837*/
}
else if ( *(_DWORD *)(v1 + 3116) == 5 ) /*0x10251825*/
{
v3 = v1 + 492; /*0x1025182f*/
}
else
{
v3 = v1 + 564; /*0x10251827*/
}
if ( *(_DWORD *)(v3 + 32) != 0 && *(_BYTE *)(v1 + 7280) != 0 ) /*0x1025184c*/
sub_10250910((int)a1); /*0x1025184f*/
if ( *(_DWORD *)(v3 + 16) == 0 ) /*0x1025185c*/
return 0; /*0x1025185c*/
result = sub_10250B30(a1); /*0x1025185f*/
if ( result >= 0 )
{
result = v2 == 7 ? sub_10251650((int)a1) : sub_10251480((int)a1);
if ( result >= 0 ) /*0x10251882*/
return 0; /*0x10251884*/
}
return result; /*0x10251886*/
}
