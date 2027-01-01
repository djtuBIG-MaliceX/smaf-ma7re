// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10026E60
// address: 0x10026e60
// end: 0x10026fa1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10026E60@<eax>(_DWORD *a1@<edi>, int a2)
{
_DWORD *v2; // ecx
int result; // eax
unsigned __int8 *v4; // esi
unsigned __int16 v5; // dx
int v6; // ebx
_BYTE *v7; // esi
unsigned int v8; // ebp
unsigned __int16 v9; // cx
int v10; // ecx
_BYTE *v11; // eax
int v12; // ebx
_BYTE *v13; // esi
unsigned __int16 v14; // cx
int v15; // ecx
int v16; // ecx

v2 = a1 + 647; /*0x10026e67*/
result = 0; /*0x10026e6d*/
if ( a1[647] != 0 ) /*0x10026e74*/
{
a1[651] = 0; /*0x10026e7f*/
a1[652] = 0; /*0x10026e85*/
a1[653] = 0; /*0x10026e8b*/
a1[648] = 0; /*0x10026e91*/
a1[649] = -1; /*0x10026e97*/
a1[2] = 0; /*0x10026ea1*/
v4 = (unsigned __int8 *)a1[a2 + 654]; /*0x10026ea4*/
if ( v4 != nullptr ) /*0x10026ead*/
{
HIBYTE(v5) = v4[3]; /*0x10026eb5*/
v6 = v4[1]; /*0x10026eb9*/
v7 = v4 + 8; /*0x10026ebe*/
LOBYTE(v5) = *(v7 - 6); /*0x10026ec1*/
v8 = (unsigned __int8)*(v7 - 8) | ((v6 | (v5 << 8)) << 8); /*0x10026ed2*/
if ( v8 >= 8 ) /*0x10026ed7*/
{
do /*0x10026f8e*/
{
HIBYTE(v9) = *v7; /*0x10026eea*/
LOBYTE(v9) = v7[1]; /*0x10026ef1*/
v10 = (unsigned __int8)v7[3] | (((unsigned __int8)v7[2] | (v9 << 8)) << 8); /*0x10026eff*/
v11 = v7 + 4; /*0x10026f0e*/
v12 = (unsigned __int8)v7[4] | (((unsigned __int8)v7[5] | (*((unsigned __int16 *)v7 + 3) << 8)) << 8); /*0x10026f14*/
v13 = v7 + 8; /*0x10026f16*/
if ( v10 == 1279873876 ) /*0x10026f1f*/
{
HIBYTE(v14) = *v13; /*0x10026f3c*/
LOBYTE(v14) = v13[1]; /*0x10026f3e*/
v15 = ((unsigned __int8)v13[3] | (((unsigned __int8)v13[2] | (v14 << 8)) << 8)) - 1818325554; /*0x10026f4f*/
if ( v15 != 0 ) /*0x10026f55*/
{
v16 = v15 - 66; /*0x10026f57*/
if ( v16 != 0 ) /*0x10026f5a*/
{
if ( v16 == 1111290 ) /*0x10026f62*/
a1[651] = v11; /*0x10026f64*/
}
else
{
a1[652] = v11; /*0x10026f6c*/
}
}
else
{
a1[653] = v11; /*0x10026f74*/
}
}
else if ( v10 == 1768846184 ) /*0x10026f27*/
{
sub_1023E440(a1: 1768846184, a2: a1 + 647); /*0x10026f2f*/
}
v7 = &v13[v12]; /*0x10026f7a*/
if ( (v12 & 1) != 0 ) /*0x10026f7f*/
++v7; /*0x10026f81*/
v8 += -8 - v12; /*0x10026f89*/
}
while ( v8 >= 8 ); /*0x10026f8e*/
v2 = a1 + 647; /*0x10026f94*/
result = 0; /*0x10026f98*/
}
*v2 = 0; /*0x10026f9b*/
}
}
return result; /*0x10026fa0*/
}
