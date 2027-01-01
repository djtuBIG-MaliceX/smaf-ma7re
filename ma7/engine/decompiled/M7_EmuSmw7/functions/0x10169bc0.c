// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10169BC0
// address: 0x10169bc0
// end: 0x10169ca2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10169BC0@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x10169bc7*/
if ( dword_10783040 == 0 ) /*0x10169bd5*/
return -1; /*0x10169bdb*/
v5 = *(_DWORD *)dword_10783040; /*0x10169bdd*/
v6 = 0; /*0x10169be4*/
if ( *(_WORD *)(dword_10783040 + 18) == 0 ) /*0x10169bec*/
return -1; /*0x10169bec*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x10169bf4*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_10783040 + 18) ) /*0x10169c00*/
return -1; /*0x10169c09*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_10783040 + 24 + 4 * v6 + v6); /*0x10169c0d*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x10169c3b*/
if ( v9 == 0 ) /*0x10169c3f*/
return -1; /*0x10169c3f*/
result = sub_10169AD0(a1, a2, a3: v9, a4: 1u); /*0x10169c4a*/
if ( result >= 0 ) /*0x10169c54*/
{
for ( j = 0; j < 0xA; ++j ) /*0x10169c62*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x10169c6b*/
break; /*0x10169c6b*/
}
if ( a2 < j ) /*0x10169c79*/
{
*a3 = 0; /*0x10169c7e*/
return -1; /*0x10169c88*/
}
*a3 = j; /*0x10169c89*/
}
else
{
*a3 = 0; /*0x10169c5a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_10783040 + 12) ) /*0x10169c98*/
return -1; /*0x10169c9a*/
return result; /*0x10169bda*/
}
