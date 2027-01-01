// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009E0A0
// address: 0x1009e0a0
// end: 0x1009e182
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1009E0A0@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x1009e0a7*/
if ( dword_10773748 == 0 ) /*0x1009e0b5*/
return -1; /*0x1009e0bb*/
v5 = *(_DWORD *)dword_10773748; /*0x1009e0bd*/
v6 = 0; /*0x1009e0c4*/
if ( *(_WORD *)(dword_10773748 + 18) == 0 ) /*0x1009e0cc*/
return -1; /*0x1009e0cc*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x1009e0d4*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_10773748 + 18) ) /*0x1009e0e0*/
return -1; /*0x1009e0e9*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_10773748 + 24 + 4 * v6 + v6); /*0x1009e0ed*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x1009e11b*/
if ( v9 == 0 ) /*0x1009e11f*/
return -1; /*0x1009e11f*/
result = sub_1009DFB0(a1, a2, a3: v9, a4: 1u); /*0x1009e12a*/
if ( result >= 0 ) /*0x1009e134*/
{
for ( j = 0; j < 0xA; ++j ) /*0x1009e142*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x1009e14b*/
break; /*0x1009e14b*/
}
if ( a2 < j ) /*0x1009e159*/
{
*a3 = 0; /*0x1009e15e*/
return -1; /*0x1009e168*/
}
*a3 = j; /*0x1009e169*/
}
else
{
*a3 = 0; /*0x1009e13a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_10773748 + 12) ) /*0x1009e178*/
return -1; /*0x1009e17a*/
return result; /*0x1009e0ba*/
}
