// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010AD30
// address: 0x1010ad30
// end: 0x1010ad97
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010AD30(int a1, _DWORD *a2)
{
int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x1010ad39*/
return -2; /*0x1010ad3b*/
v3 = *(_DWORD *)(a1 + 4); /*0x1010ad43*/
if ( v3 == 0 ) /*0x1010ad48*/
return -2; /*0x1010ad4b*/
if ( a2 == nullptr ) /*0x1010ad59*/
return -2; /*0x1010ad5d*/
*(_BYTE *)(v3 + 8) = 0; /*0x1010ad64*/
*(_DWORD *)(v3 + 36) = 0; /*0x1010ad67*/
*(_DWORD *)(v3 + 44) = 0; /*0x1010ad6a*/
*(_DWORD *)v3 = 0; /*0x1010ad6d*/
*(_DWORD *)(v3 + 4) = 0; /*0x1010ad6f*/
result = sub_1010ABE0(a1: *a2 & 3, a2: a2[3], a3: a2[2], a4: (_DWORD *)v3); /*0x1010ad7d*/
if ( result >= 0 ) /*0x1010ad84*/
{
*(_DWORD *)v3 = a2[2]; /*0x1010ad89*/
*(_DWORD *)(v3 + 4) = a2[3]; /*0x1010ad8e*/
return 0; /*0x1010ad91*/
}
return result; /*0x1010ad40*/
}
