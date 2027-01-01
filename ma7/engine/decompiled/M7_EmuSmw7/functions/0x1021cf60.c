// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021CF60
// address: 0x1021cf60
// end: 0x1021cfbc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1021CF60@<eax>(int a1@<ebx>, int a2)
{
int v2; // ecx
int result; // eax
int i; // edx

sub_10078850(a1, (char *)a2, a3: 0, a4: 0x1164u); /*0x1021cf6e*/
*(_DWORD *)(a2 + 4436) = &unk_1067DD08; /*0x1021cf76*/
v2 = a2 + 258; /*0x1021cf80*/
result = a2 + 1728; /*0x1021cf86*/
for ( i = 6; i != 0; --i ) /*0x1021cf8c*/
{
*(_DWORD *)(result + 120) = v2; /*0x1021cf94*/
*(_WORD *)(result - 6) = 200; /*0x1021cf97*/
*(_WORD *)result = 0x4000; /*0x1021cf9d*/
*(_DWORD *)(result + 116) = v2 - 104; /*0x1021cfa2*/
v2 += 208; /*0x1021cfa5*/
result += 472; /*0x1021cfab*/
}
*(_DWORD *)(a2 + 4432) = a2; /*0x1021cfb3*/
return result; /*0x1021cfb9*/
}
