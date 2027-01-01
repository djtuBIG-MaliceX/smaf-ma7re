// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027DB60
// address: 0x1027db60
// end: 0x1027dbbc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1027DB60@<eax>(int a1@<ebx>, int a2)
{
int v2; // ecx
int result; // eax
int i; // edx

sub_10078850(a1, (char *)a2, a3: 0, a4: 0x1164u); /*0x1027db6e*/
*(_DWORD *)(a2 + 4436) = &unk_10746670; /*0x1027db76*/
v2 = a2 + 258; /*0x1027db80*/
result = a2 + 1728; /*0x1027db86*/
for ( i = 6; i != 0; --i ) /*0x1027db8c*/
{
*(_DWORD *)(result + 120) = v2; /*0x1027db94*/
*(_WORD *)(result - 6) = 200; /*0x1027db97*/
*(_WORD *)result = 0x4000; /*0x1027db9d*/
*(_DWORD *)(result + 116) = v2 - 104; /*0x1027dba2*/
v2 += 208; /*0x1027dba5*/
result += 472; /*0x1027dbab*/
}
*(_DWORD *)(a2 + 4432) = a2; /*0x1027dbb3*/
return result; /*0x1027dbb9*/
}
