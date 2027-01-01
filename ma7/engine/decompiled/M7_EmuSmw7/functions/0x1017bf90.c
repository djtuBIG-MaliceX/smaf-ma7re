// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017BF90
// address: 0x1017bf90
// end: 0x1017c009
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017BF90@<eax>(int *a1@<edi>)
{
int v1; // eax
int v2; // ebx
int v3; // esi
int result; // eax

v1 = a1[1]; /*0x1017bf90*/
v2 = *(_DWORD *)(v1 + 3116); /*0x1017bf94*/
if ( v2 == 3 ) /*0x1017bfa0*/
{
v3 = v1 + 420; /*0x1017bfb7*/
}
else if ( *(_DWORD *)(v1 + 3116) == 5 ) /*0x1017bfa5*/
{
v3 = v1 + 492; /*0x1017bfaf*/
}
else
{
v3 = v1 + 564; /*0x1017bfa7*/
}
if ( *(_DWORD *)(v3 + 32) != 0 && *(_BYTE *)(v1 + 7280) != 0 ) /*0x1017bfcc*/
sub_1017B0D0((int)a1); /*0x1017bfcf*/
if ( *(_DWORD *)(v3 + 16) == 0 ) /*0x1017bfdc*/
return 0; /*0x1017bfdc*/
result = sub_1017B2F0(a1); /*0x1017bfdf*/
if ( result >= 0 )
{
result = v2 == 7 ? sub_1017BDD0((int)a1) : sub_1017BC00((int)a1);
if ( result >= 0 ) /*0x1017c002*/
return 0; /*0x1017c004*/
}
return result; /*0x1017c006*/
}
