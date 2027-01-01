// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AC480
// address: 0x101ac480
// end: 0x101ac4dc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101AC480@<eax>(int a1@<ebx>, int a2)
{
int v2; // ecx
int result; // eax
int i; // edx

sub_10078850(a1, (char *)a2, a3: 0, a4: 0x1164u); /*0x101ac48e*/
*(_DWORD *)(a2 + 4436) = &unk_105AFCD0; /*0x101ac496*/
v2 = a2 + 258; /*0x101ac4a0*/
result = a2 + 1728; /*0x101ac4a6*/
for ( i = 6; i != 0; --i ) /*0x101ac4ac*/
{
*(_DWORD *)(result + 120) = v2; /*0x101ac4b4*/
*(_WORD *)(result - 6) = 200; /*0x101ac4b7*/
*(_WORD *)result = 0x4000; /*0x101ac4bd*/
*(_DWORD *)(result + 116) = v2 - 104; /*0x101ac4c2*/
v2 += 208; /*0x101ac4c5*/
result += 472; /*0x101ac4cb*/
}
*(_DWORD *)(a2 + 4432) = a2; /*0x101ac4d3*/
return result; /*0x101ac4d9*/
}
