// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EF1A0
// address: 0x101ef1a0
// end: 0x101ef2bf
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101EF1A0@<eax>(int a1@<eax>, int a2@<ecx>)
{
unsigned int v3; // edx
unsigned int result; // eax
unsigned int v5; // ecx
_BYTE *v6; // edi
int v7; // ecx
_BYTE *j; // eax
_BYTE *v9; // ecx
int v10; // ecx
_BYTE *k; // eax
int v12; // ecx
_BYTE *i; // eax
unsigned int m; // esi

if ( a2 == 0 ) /*0x101ef1a5*/
return -1; /*0x101ef1a5*/
v3 = *(_DWORD *)(a2 + 8); /*0x101ef1a7*/
if ( v3 == 0 || *(_BYTE *)(a1 + 1560) == 0 ) /*0x101ef1b6*/
return -1; /*0x101ef1bc*/
v5 = *(unsigned __int8 *)(a2 + 3) + (*(unsigned __int8 *)(a2 + 2) << 8); /*0x101ef1c9*/
v6 = *(_BYTE **)(a2 + 4); /*0x101ef1d2*/
if ( v5 > 0x4C44 ) /*0x101ef1d5*/
{
if ( v5 != 21332 ) /*0x101ef25a*/
{
if ( v5 == 22082 ) /*0x101ef262*/
{
*v6 = *(_BYTE *)(a1 + 44); /*0x101ef26e*/
v12 = 0; /*0x101ef270*/
for ( i = (_BYTE *)(a1 + 1313); *i == 0; i += 16 ) /*0x101ef272*/
{
if ( (unsigned int)++v12 >= 0x10 ) /*0x101ef283*/
{
*(_DWORD *)(a2 + 12) = 1; /*0x101ef287*/
return 1; /*0x101ef294*/
}
}
goto LABEL_13; /*0x101ef27a*/
}
return -1; /*0x101ef262*/
}
v9 = *(_BYTE **)(a1 + 20); /*0x101ef295*/
result = *(_DWORD *)(a1 + 24); /*0x101ef298*/
}
else
{
switch ( v5 ) /*0x101ef1d7*/
{
case 0x4352u: /*0x101ef1d7*/
v9 = *(_BYTE **)(a1 + 28); /*0x101ef224*/
result = *(_DWORD *)(a1 + 32); /*0x101ef227*/
break;
case 0x4B43u: /*0x101ef1d7*/
v7 = 0; /*0x101ef1e9*/
*v6 = 0; /*0x101ef1eb*/
for ( j = (_BYTE *)(a1 + 1311); *j == 1; j += 16 ) /*0x101ef1ee*/
{
if ( (unsigned int)++v7 >= 0x10 ) /*0x101ef1ff*/
{
*(_DWORD *)(a2 + 12) = 1; /*0x101ef203*/
return 1; /*0x101ef210*/
}
}
LABEL_13:
*v6 = 1; /*0x101ef211*/
*(_DWORD *)(a2 + 12) = 1; /*0x101ef216*/
return 1; /*0x101ef223*/
case 0x4C44u: /*0x101ef1d7*/
v10 = 0; /*0x101ef22c*/
*v6 = 0; /*0x101ef22e*/
for ( k = (_BYTE *)(a1 + 1312); *k == 0; k += 16 ) /*0x101ef231*/
{
if ( (unsigned int)++v10 >= 0x10 ) /*0x101ef242*/
{
*(_DWORD *)(a2 + 12) = 1; /*0x101ef246*/
return 1; /*0x101ef253*/
}
}
goto LABEL_13; /*0x101ef239*/
default:
return -1; /*0x101ef1e7*/
}
}
if ( v9 == nullptr || result == 0 ) /*0x101ef2a1*/
return -1; /*0x101ef26a*/
if ( result > v3 ) /*0x101ef2a5*/
result = v3; /*0x101ef2a7*/
*(_DWORD *)(a2 + 12) = result; /*0x101ef2ab*/
for ( m = result; m != 0; --m ) /*0x101ef2b0*/
*v6++ = *v9++; /*0x101ef2b4*/
return result; /*0x101ef1bb*/
}
