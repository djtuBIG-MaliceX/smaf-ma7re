// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023E4C0
// address: 0x1023e4c0
// end: 0x1023e601
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023E4C0@<eax>(_DWORD *a1@<edi>, int a2)
{
_DWORD *v2; // ecx
int result; // eax
unsigned __int8 *v4; // esi
unsigned __int16 v5; // dx
int v6; // ebx
unsigned __int8 *v7; // esi
unsigned int v8; // ebp
unsigned __int16 v9; // cx
int v10; // ecx
unsigned __int8 *v11; // eax
int v12; // ebx
unsigned __int8 *v13; // esi
unsigned __int16 v14; // cx
int v15; // ecx
int v16; // ecx

v2 = a1 + 647; /*0x1023e4c7*/
result = 0; /*0x1023e4cd*/
if ( a1[647] != 0 ) /*0x1023e4d4*/
{
a1[651] = 0; /*0x1023e4df*/
a1[652] = 0; /*0x1023e4e5*/
a1[653] = 0; /*0x1023e4eb*/
a1[648] = 0; /*0x1023e4f1*/
a1[649] = -1; /*0x1023e4f7*/
a1[2] = 0; /*0x1023e501*/
v4 = (unsigned __int8 *)a1[a2 + 654]; /*0x1023e504*/
if ( v4 != nullptr ) /*0x1023e50d*/
{
HIBYTE(v5) = v4[3]; /*0x1023e515*/
v6 = v4[1]; /*0x1023e519*/
v7 = v4 + 8; /*0x1023e51e*/
LOBYTE(v5) = *(v7 - 6); /*0x1023e521*/
v8 = *(v7 - 8) | ((v6 | (v5 << 8)) << 8); /*0x1023e532*/
if ( v8 >= 8 ) /*0x1023e537*/
{
do /*0x1023e5ee*/
{
HIBYTE(v9) = *v7; /*0x1023e54a*/
LOBYTE(v9) = v7[1]; /*0x1023e551*/
v10 = v7[3] | ((v7[2] | (v9 << 8)) << 8); /*0x1023e55f*/
v11 = v7 + 4; /*0x1023e56e*/
v12 = v7[4] | ((v7[5] | (*((unsigned __int16 *)v7 + 3) << 8)) << 8); /*0x1023e574*/
v13 = v7 + 8; /*0x1023e576*/
if ( v10 == 1279873876 ) /*0x1023e57f*/
{
HIBYTE(v14) = *v13; /*0x1023e59c*/
LOBYTE(v14) = v13[1]; /*0x1023e59e*/
v15 = (v13[3] | ((v13[2] | (v14 << 8)) << 8)) - 1818325554; /*0x1023e5af*/
if ( v15 != 0 ) /*0x1023e5b5*/
{
v16 = v15 - 66; /*0x1023e5b7*/
if ( v16 != 0 ) /*0x1023e5ba*/
{
if ( v16 == 1111290 ) /*0x1023e5c2*/
a1[651] = v11; /*0x1023e5c4*/
}
else
{
a1[652] = v11; /*0x1023e5cc*/
}
}
else
{
a1[653] = v11; /*0x1023e5d4*/
}
}
else if ( v10 == 1768846184 ) /*0x1023e587*/
{
sub_1023E440(a1: v13, a2: a1 + 647); /*0x1023e58f*/
}
v7 = &v13[v12]; /*0x1023e5da*/
if ( (v12 & 1) != 0 ) /*0x1023e5df*/
++v7; /*0x1023e5e1*/
v8 += -8 - v12; /*0x1023e5e9*/
}
while ( v8 >= 8 ); /*0x1023e5ee*/
v2 = a1 + 647; /*0x1023e5f4*/
result = 0; /*0x1023e5f8*/
}
*v2 = 0; /*0x1023e5fb*/
}
}
return result; /*0x1023e600*/
}
