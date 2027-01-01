// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023E610
// address: 0x1023e610
// end: 0x1023e720
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__usercall sub_1023E610@<eax>(_BYTE *result@<eax>, _DWORD *a2@<ecx>)
{
unsigned int v2; // eax
_DWORD *v3; // edx
unsigned __int8 *v4; // eax
int v5; // esi
unsigned __int16 v6; // dx
int v7; // ebp
unsigned int v8; // edi
unsigned __int16 v9; // cx
int v10; // esi
_BYTE *v11; // ecx
int v12; // ebx
_BYTE *v13; // eax
unsigned __int16 v14; // dx
int v15; // edx
_DWORD *v16; // [esp+0h] [ebp-4h]

if ( result == nullptr ) /*0x1023e613*/
{
v2 = 0; /*0x1023e61f*/
if ( a2[648] != 0 ) /*0x1023e624*/
{
v3 = a2 + 916; /*0x1023e626*/
do /*0x1023e642*/
{
*v3 = 0; /*0x1023e630*/
++v2; /*0x1023e63c*/
++v3; /*0x1023e63d*/
}
while ( v2 < a2[648] ); /*0x1023e642*/
}
v4 = (unsigned __int8 *)a2[651]; /*0x1023e644*/
v5 = v4[1]; /*0x1023e64a*/
HIBYTE(v6) = v4[3]; /*0x1023e650*/
result = v4 + 8; /*0x1023e655*/
v7 = 0; /*0x1023e658*/
LOBYTE(v6) = *(result - 6); /*0x1023e65a*/
v8 = (unsigned __int8)*(result - 8) | ((v5 | (v6 << 8)) << 8); /*0x1023e66b*/
if ( v8 >= 8 ) /*0x1023e670*/
{
v16 = a2 + 916; /*0x1023e67c*/
do /*0x1023e714*/
{
HIBYTE(v9) = *result; /*0x1023e687*/
LOBYTE(v9) = result[1]; /*0x1023e68e*/
v10 = (unsigned __int8)result[3] | (((unsigned __int8)result[2] | (v9 << 8)) << 8); /*0x1023e6a9*/
v11 = result + 4; /*0x1023e6b1*/
v12 = (unsigned __int8)result[4] /*0x1023e6b7*/
| (((unsigned __int8)result[5] | (*((unsigned __int16 *)result + 3) << 8)) << 8);
v13 = result + 8; /*0x1023e6b9*/
if ( v10 == 1279873876 ) /*0x1023e6c2*/
{
HIBYTE(v14) = *v13; /*0x1023e6ca*/
LOBYTE(v14) = v13[1]; /*0x1023e6cc*/
v15 = ((unsigned __int8)v13[3] | (((unsigned __int8)v13[2] | (v14 << 8)) << 8)) - 1919381024; /*0x1023e6dd*/
if ( (v15 == 0 || v15 == 18) && v7 != 128 ) /*0x1023e6f0*/
{
*v16 = v11; /*0x1023e6f6*/
++v7; /*0x1023e6f8*/
++v16; /*0x1023e6fc*/
}
}
result = &v13[v12]; /*0x1023e700*/
if ( (v12 & 1) != 0 ) /*0x1023e705*/
++result; /*0x1023e707*/
v8 += -8 - v12; /*0x1023e70f*/
}
while ( v8 >= 8 ); /*0x1023e714*/
}
}
return result; /*0x1023e71f*/
}
