// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10102CF0
// address: 0x10102cf0
// end: 0x10102dd2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10102CF0@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x10102cf7*/
if ( dword_1077AD68 == 0 ) /*0x10102d05*/
return -1; /*0x10102d0b*/
v5 = *(_DWORD *)dword_1077AD68; /*0x10102d0d*/
v6 = 0; /*0x10102d14*/
if ( *(_WORD *)(dword_1077AD68 + 18) == 0 ) /*0x10102d1c*/
return -1; /*0x10102d1c*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x10102d24*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_1077AD68 + 18) ) /*0x10102d30*/
return -1; /*0x10102d39*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_1077AD68 + 24 + 4 * v6 + v6); /*0x10102d3d*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x10102d6b*/
if ( v9 == 0 ) /*0x10102d6f*/
return -1; /*0x10102d6f*/
result = sub_10102C00(a1, a2, a3: v9, a4: 1u); /*0x10102d7a*/
if ( result >= 0 ) /*0x10102d84*/
{
for ( j = 0; j < 0xA; ++j ) /*0x10102d92*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x10102d9b*/
break; /*0x10102d9b*/
}
if ( a2 < j ) /*0x10102da9*/
{
*a3 = 0; /*0x10102dae*/
return -1; /*0x10102db8*/
}
*a3 = j; /*0x10102db9*/
}
else
{
*a3 = 0; /*0x10102d8a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_1077AD68 + 12) ) /*0x10102dc8*/
return -1; /*0x10102dca*/
return result; /*0x10102d0a*/
}
