// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AD810
// address: 0x100ad810
// end: 0x100ad889
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100AD810@<eax>(int *a1@<edi>)
{
int v1; // eax
int v2; // ebx
int v3; // esi
int result; // eax

v1 = a1[1]; /*0x100ad810*/
v2 = *(_DWORD *)(v1 + 3116); /*0x100ad814*/
if ( v2 == 3 ) /*0x100ad820*/
{
v3 = v1 + 420; /*0x100ad837*/
}
else if ( *(_DWORD *)(v1 + 3116) == 5 ) /*0x100ad825*/
{
v3 = v1 + 492; /*0x100ad82f*/
}
else
{
v3 = v1 + 564; /*0x100ad827*/
}
if ( *(_DWORD *)(v3 + 32) != 0 && *(_BYTE *)(v1 + 7280) != 0 ) /*0x100ad84c*/
sub_100AC910((int)a1); /*0x100ad84f*/
if ( *(_DWORD *)(v3 + 16) == 0 ) /*0x100ad85c*/
return 0; /*0x100ad85c*/
result = sub_100ACB30(a1); /*0x100ad85f*/
if ( result >= 0 )
{
result = v2 == 7 ? sub_100AD650((int)a1) : sub_100AD480((int)a1);
if ( result >= 0 ) /*0x100ad882*/
return 0; /*0x100ad884*/
}
return result; /*0x100ad886*/
}
