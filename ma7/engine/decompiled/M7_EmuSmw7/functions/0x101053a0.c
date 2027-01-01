// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101053A0
// address: 0x101053a0
// end: 0x10105482
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101053A0@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x101053a7*/
if ( dword_1077BA20 == 0 ) /*0x101053b5*/
return -1; /*0x101053bb*/
v5 = *(_DWORD *)dword_1077BA20; /*0x101053bd*/
v6 = 0; /*0x101053c4*/
if ( *(_WORD *)(dword_1077BA20 + 18) == 0 ) /*0x101053cc*/
return -1; /*0x101053cc*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x101053d4*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_1077BA20 + 18) ) /*0x101053e0*/
return -1; /*0x101053e9*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_1077BA20 + 24 + 4 * v6 + v6); /*0x101053ed*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x1010541b*/
if ( v9 == 0 ) /*0x1010541f*/
return -1; /*0x1010541f*/
result = sub_101052B0(a1, a2, a3: v9, a4: 1u); /*0x1010542a*/
if ( result >= 0 ) /*0x10105434*/
{
for ( j = 0; j < 0xA; ++j ) /*0x10105442*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x1010544b*/
break; /*0x1010544b*/
}
if ( a2 < j ) /*0x10105459*/
{
*a3 = 0; /*0x1010545e*/
return -1; /*0x10105468*/
}
*a3 = j; /*0x10105469*/
}
else
{
*a3 = 0; /*0x1010543a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_1077BA20 + 12) ) /*0x10105478*/
return -1; /*0x1010547a*/
return result; /*0x101053ba*/
}
