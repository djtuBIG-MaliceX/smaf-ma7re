// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10244AA0
// address: 0x10244aa0
// end: 0x10244b82
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10244AA0@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x10244aa7*/
if ( dword_10794F04 == 0 ) /*0x10244ab5*/
return -1; /*0x10244abb*/
v5 = *(_DWORD *)dword_10794F04; /*0x10244abd*/
v6 = 0; /*0x10244ac4*/
if ( *(_WORD *)(dword_10794F04 + 18) == 0 ) /*0x10244acc*/
return -1; /*0x10244acc*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x10244ad4*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_10794F04 + 18) ) /*0x10244ae0*/
return -1; /*0x10244ae9*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_10794F04 + 24 + 4 * v6 + v6); /*0x10244aed*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x10244b1b*/
if ( v9 == 0 ) /*0x10244b1f*/
return -1; /*0x10244b1f*/
result = sub_102449B0(a1, a2, a3: v9, a4: 1u); /*0x10244b2a*/
if ( result >= 0 ) /*0x10244b34*/
{
for ( j = 0; j < 0xA; ++j ) /*0x10244b42*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x10244b4b*/
break; /*0x10244b4b*/
}
if ( a2 < j ) /*0x10244b59*/
{
*a3 = 0; /*0x10244b5e*/
return -1; /*0x10244b68*/
}
*a3 = j; /*0x10244b69*/
}
else
{
*a3 = 0; /*0x10244b3a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_10794F04 + 12) ) /*0x10244b78*/
return -1; /*0x10244b7a*/
return result; /*0x10244aba*/
}
