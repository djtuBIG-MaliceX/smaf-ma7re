// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127150
// address: 0x10127150
// end: 0x1012718f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10127150(char a1, unsigned int a2)
{
char v2; // dl
_DWORD *v3; // eax
int v5; // ecx

v2 = a1 & 3; /*0x1012715a*/
v3 = (_DWORD *)(dword_109D1768 + 112 * (a1 & 3)); /*0x10127162*/
if ( v3[17] == 0 ) /*0x10127169*/
return -1; /*0x1012716b*/
v5 = v3[1]; /*0x1012716f*/
v3[10] = 0; /*0x10127174*/
if ( v5 != 0 ) /*0x1012717b*/
return sub_10126A60(a1: v2, a2); /*0x1012718a*/
else
return sub_10126DD0(a1: a2, a2: v2); /*0x10127181*/
}
