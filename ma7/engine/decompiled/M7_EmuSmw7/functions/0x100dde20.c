// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DDE20
// address: 0x100dde20
// end: 0x100dde7c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100DDE20@<eax>(int a1@<ebx>, int a2)
{
int v2; // ecx
int result; // eax
int i; // edx

sub_10078850(a1, (char *)a2, a3: 0, a4: 0x1164u); /*0x100dde2e*/
*(_DWORD *)(a2 + 4436) = &unk_10416540; /*0x100dde36*/
v2 = a2 + 258; /*0x100dde40*/
result = a2 + 1728; /*0x100dde46*/
for ( i = 6; i != 0; --i ) /*0x100dde4c*/
{
*(_DWORD *)(result + 120) = v2; /*0x100dde54*/
*(_WORD *)(result - 6) = 200; /*0x100dde57*/
*(_WORD *)result = 0x4000; /*0x100dde5d*/
*(_DWORD *)(result + 116) = v2 - 104; /*0x100dde62*/
v2 += 208; /*0x100dde65*/
result += 472; /*0x100dde6b*/
}
*(_DWORD *)(a2 + 4432) = a2; /*0x100dde73*/
return result; /*0x100dde79*/
}
