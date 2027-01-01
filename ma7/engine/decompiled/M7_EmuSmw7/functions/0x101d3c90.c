// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D3C90
// address: 0x101d3c90
// end: 0x101d3d72
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D3C90@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x101d3c97*/
if ( dword_1078BFD0 == 0 ) /*0x101d3ca5*/
return -1; /*0x101d3cab*/
v5 = *(_DWORD *)dword_1078BFD0; /*0x101d3cad*/
v6 = 0; /*0x101d3cb4*/
if ( *(_WORD *)(dword_1078BFD0 + 18) == 0 ) /*0x101d3cbc*/
return -1; /*0x101d3cbc*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x101d3cc4*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_1078BFD0 + 18) ) /*0x101d3cd0*/
return -1; /*0x101d3cd9*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_1078BFD0 + 24 + 4 * v6 + v6); /*0x101d3cdd*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x101d3d0b*/
if ( v9 == 0 ) /*0x101d3d0f*/
return -1; /*0x101d3d0f*/
result = sub_101D3BA0(a1, a2, a3: v9, a4: 1u); /*0x101d3d1a*/
if ( result >= 0 ) /*0x101d3d24*/
{
for ( j = 0; j < 0xA; ++j ) /*0x101d3d32*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x101d3d3b*/
break; /*0x101d3d3b*/
}
if ( a2 < j ) /*0x101d3d49*/
{
*a3 = 0; /*0x101d3d4e*/
return -1; /*0x101d3d58*/
}
*a3 = j; /*0x101d3d59*/
}
else
{
*a3 = 0; /*0x101d3d2a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_1078BFD0 + 12) ) /*0x101d3d68*/
return -1; /*0x101d3d6a*/
return result; /*0x101d3caa*/
}
