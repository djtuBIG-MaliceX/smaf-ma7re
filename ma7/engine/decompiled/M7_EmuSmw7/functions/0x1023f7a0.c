// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023F7A0
// address: 0x1023f7a0
// end: 0x1023f882
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023F7A0@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x1023f7a7*/
if ( dword_107935E8 == 0 ) /*0x1023f7b5*/
return -1; /*0x1023f7bb*/
v5 = *(_DWORD *)dword_107935E8; /*0x1023f7bd*/
v6 = 0; /*0x1023f7c4*/
if ( *(_WORD *)(dword_107935E8 + 18) == 0 ) /*0x1023f7cc*/
return -1; /*0x1023f7cc*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x1023f7d4*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_107935E8 + 18) ) /*0x1023f7e0*/
return -1; /*0x1023f7e9*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_107935E8 + 24 + 4 * v6 + v6); /*0x1023f7ed*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x1023f81b*/
if ( v9 == 0 ) /*0x1023f81f*/
return -1; /*0x1023f81f*/
result = sub_1023F6B0(a1, a2, a3: v9, a4: 1u); /*0x1023f82a*/
if ( result >= 0 ) /*0x1023f834*/
{
for ( j = 0; j < 0xA; ++j ) /*0x1023f842*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x1023f84b*/
break; /*0x1023f84b*/
}
if ( a2 < j ) /*0x1023f859*/
{
*a3 = 0; /*0x1023f85e*/
return -1; /*0x1023f868*/
}
*a3 = j; /*0x1023f869*/
}
else
{
*a3 = 0; /*0x1023f83a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_107935E8 + 12) ) /*0x1023f878*/
return -1; /*0x1023f87a*/
return result; /*0x1023f7ba*/
}
