// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100996C0
// address: 0x100996c0
// end: 0x10099801
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100996C0@<eax>(_DWORD *a1@<edi>, int a2)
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

v2 = a1 + 647; /*0x100996c7*/
result = 0; /*0x100996cd*/
if ( a1[647] != 0 ) /*0x100996d4*/
{
a1[651] = 0; /*0x100996df*/
a1[652] = 0; /*0x100996e5*/
a1[653] = 0; /*0x100996eb*/
a1[648] = 0; /*0x100996f1*/
a1[649] = -1; /*0x100996f7*/
a1[2] = 0; /*0x10099701*/
v4 = (unsigned __int8 *)a1[a2 + 654]; /*0x10099704*/
if ( v4 != nullptr ) /*0x1009970d*/
{
HIBYTE(v5) = v4[3]; /*0x10099715*/
v6 = v4[1]; /*0x10099719*/
v7 = v4 + 8; /*0x1009971e*/
LOBYTE(v5) = *(v7 - 6); /*0x10099721*/
v8 = (unsigned __int8)*(v7 - 8) | ((v6 | (v5 << 8)) << 8); /*0x10099732*/
if ( v8 >= 8 ) /*0x10099737*/
{
do /*0x100997ee*/
{
HIBYTE(v9) = *v7; /*0x1009974a*/
LOBYTE(v9) = v7[1]; /*0x10099751*/
v10 = (unsigned __int8)v7[3] | (((unsigned __int8)v7[2] | (v9 << 8)) << 8); /*0x1009975f*/
v11 = v7 + 4; /*0x1009976e*/
v12 = (unsigned __int8)v7[4] | (((unsigned __int8)v7[5] | (*((unsigned __int16 *)v7 + 3) << 8)) << 8); /*0x10099774*/
v13 = v7 + 8; /*0x10099776*/
if ( v10 == 1279873876 ) /*0x1009977f*/
{
HIBYTE(v14) = *v13; /*0x1009979c*/
LOBYTE(v14) = v13[1]; /*0x1009979e*/
v15 = ((unsigned __int8)v13[3] | (((unsigned __int8)v13[2] | (v14 << 8)) << 8)) - 1818325554; /*0x100997af*/
if ( v15 != 0 ) /*0x100997b5*/
{
v16 = v15 - 66; /*0x100997b7*/
if ( v16 != 0 ) /*0x100997ba*/
{
if ( v16 == 1111290 ) /*0x100997c2*/
a1[651] = v11; /*0x100997c4*/
}
else
{
a1[652] = v11; /*0x100997cc*/
}
}
else
{
a1[653] = v11; /*0x100997d4*/
}
}
else if ( v10 == 1768846184 ) /*0x10099787*/
{
sub_1023E440(a1: 1768846184, a2: a1 + 647); /*0x1009978f*/
}
v7 = &v13[v12]; /*0x100997da*/
if ( (v12 & 1) != 0 ) /*0x100997df*/
++v7; /*0x100997e1*/
v8 += -8 - v12; /*0x100997e9*/
}
while ( v8 >= 8 ); /*0x100997ee*/
v2 = a1 + 647; /*0x100997f4*/
result = 0; /*0x100997f8*/
}
*v2 = 0; /*0x100997fb*/
}
}
return result; /*0x10099800*/
}
