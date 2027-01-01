// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009B9F0
// address: 0x1009b9f0
// end: 0x1009bad2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1009B9F0@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x1009b9f7*/
if ( dword_10772A90 == 0 ) /*0x1009ba05*/
return -1; /*0x1009ba0b*/
v5 = *(_DWORD *)dword_10772A90; /*0x1009ba0d*/
v6 = 0; /*0x1009ba14*/
if ( *(_WORD *)(dword_10772A90 + 18) == 0 ) /*0x1009ba1c*/
return -1; /*0x1009ba1c*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x1009ba24*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_10772A90 + 18) ) /*0x1009ba30*/
return -1; /*0x1009ba39*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_10772A90 + 24 + 4 * v6 + v6); /*0x1009ba3d*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x1009ba6b*/
if ( v9 == 0 ) /*0x1009ba6f*/
return -1; /*0x1009ba6f*/
result = sub_1009B900(a1, a2, a3: v9, a4: 1u); /*0x1009ba7a*/
if ( result >= 0 ) /*0x1009ba84*/
{
for ( j = 0; j < 0xA; ++j ) /*0x1009ba92*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x1009ba9b*/
break; /*0x1009ba9b*/
}
if ( a2 < j ) /*0x1009baa9*/
{
*a3 = 0; /*0x1009baae*/
return -1; /*0x1009bab8*/
}
*a3 = j; /*0x1009bab9*/
}
else
{
*a3 = 0; /*0x1009ba8a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_10772A90 + 12) ) /*0x1009bac8*/
return -1; /*0x1009baca*/
return result; /*0x1009ba0a*/
}
