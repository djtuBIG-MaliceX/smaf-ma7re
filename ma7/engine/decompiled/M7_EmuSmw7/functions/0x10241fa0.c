// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10241FA0
// address: 0x10241fa0
// end: 0x10242082
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10241FA0@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x10241fa7*/
if ( dword_107942A0 == 0 ) /*0x10241fb5*/
return -1; /*0x10241fbb*/
v5 = *(_DWORD *)dword_107942A0; /*0x10241fbd*/
v6 = 0; /*0x10241fc4*/
if ( *(_WORD *)(dword_107942A0 + 18) == 0 ) /*0x10241fcc*/
return -1; /*0x10241fcc*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x10241fd4*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_107942A0 + 18) ) /*0x10241fe0*/
return -1; /*0x10241fe9*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_107942A0 + 24 + 4 * v6 + v6); /*0x10241fed*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x1024201b*/
if ( v9 == 0 ) /*0x1024201f*/
return -1; /*0x1024201f*/
result = sub_10241EB0(a1, a2, a3: v9, a4: 1u); /*0x1024202a*/
if ( result >= 0 ) /*0x10242034*/
{
for ( j = 0; j < 0xA; ++j ) /*0x10242042*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x1024204b*/
break; /*0x1024204b*/
}
if ( a2 < j ) /*0x10242059*/
{
*a3 = 0; /*0x1024205e*/
return -1; /*0x10242068*/
}
*a3 = j; /*0x10242069*/
}
else
{
*a3 = 0; /*0x1024203a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_107942A0 + 12) ) /*0x10242078*/
return -1; /*0x1024207a*/
return result; /*0x10241fba*/
}
