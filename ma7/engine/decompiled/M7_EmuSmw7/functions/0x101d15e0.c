// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D15E0
// address: 0x101d15e0
// end: 0x101d16c2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D15E0@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x101d15e7*/
if ( dword_1078B318 == 0 ) /*0x101d15f5*/
return -1; /*0x101d15fb*/
v5 = *(_DWORD *)dword_1078B318; /*0x101d15fd*/
v6 = 0; /*0x101d1604*/
if ( *(_WORD *)(dword_1078B318 + 18) == 0 ) /*0x101d160c*/
return -1; /*0x101d160c*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x101d1614*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_1078B318 + 18) ) /*0x101d1620*/
return -1; /*0x101d1629*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_1078B318 + 24 + 4 * v6 + v6); /*0x101d162d*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x101d165b*/
if ( v9 == 0 ) /*0x101d165f*/
return -1; /*0x101d165f*/
result = sub_101D14F0(a1, a2, a3: v9, a4: 1u); /*0x101d166a*/
if ( result >= 0 ) /*0x101d1674*/
{
for ( j = 0; j < 0xA; ++j ) /*0x101d1682*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x101d168b*/
break; /*0x101d168b*/
}
if ( a2 < j ) /*0x101d1699*/
{
*a3 = 0; /*0x101d169e*/
return -1; /*0x101d16a8*/
}
*a3 = j; /*0x101d16a9*/
}
else
{
*a3 = 0; /*0x101d167a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_1078B318 + 12) ) /*0x101d16b8*/
return -1; /*0x101d16ba*/
return result; /*0x101d15fa*/
}
