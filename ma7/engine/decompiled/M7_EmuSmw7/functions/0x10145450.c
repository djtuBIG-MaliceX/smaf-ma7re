// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10145450
// address: 0x10145450
// end: 0x101454ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10145450@<eax>(int a1@<ebx>, int a2)
{
int v2; // ecx
int result; // eax
int i; // edx

sub_10078850(a1, (char *)a2, a3: 0, a4: 0x1164u); /*0x1014545e*/
*(_DWORD *)(a2 + 4436) = &unk_104E3108; /*0x10145466*/
v2 = a2 + 258; /*0x10145470*/
result = a2 + 1728; /*0x10145476*/
for ( i = 6; i != 0; --i ) /*0x1014547c*/
{
*(_DWORD *)(result + 120) = v2; /*0x10145484*/
*(_WORD *)(result - 6) = 200; /*0x10145487*/
*(_WORD *)result = 0x4000; /*0x1014548d*/
*(_DWORD *)(result + 116) = v2 - 104; /*0x10145492*/
v2 += 208; /*0x10145495*/
result += 472; /*0x1014549b*/
}
*(_DWORD *)(a2 + 4432) = a2; /*0x101454a3*/
return result; /*0x101454a9*/
}
