// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010AFB0
// address: 0x1010afb0
// end: 0x1010b09a
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __usercall sub_1010AFB0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
{
signed int result; // eax
int v4; // eax
unsigned int v5; // ebp
int v6; // ebx
_BYTE *v7; // esi
int v8; // ecx
unsigned __int16 v9; // ax
int v10; // edx
int v11; // esi
int v12; // eax
int v13; // eax
unsigned int v14; // edi

if ( a2 < 2 ) /*0x1010afbb*/
return -19; /*0x1010afbe*/
v4 = *a1; /*0x1010afc5*/
if ( v4 != 1 && v4 != 2 || a1[1] != 20 ) /*0x1010afd6*/
return -16; /*0x1010afd9*/
v5 = a2 - 2; /*0x1010afe1*/
v6 = 0; /*0x1010afe4*/
v7 = a1 + 2; /*0x1010afe6*/
if ( a2 - 2 < 8 )
return (v6 & 2) != 0 ? 0 : -20;
while ( 1 )
{
v8 = (unsigned __int8)v7[2]; /*0x1010aff3*/
HIBYTE(v9) = *v7; /*0x1010aff9*/
v10 = (unsigned __int8)v7[3]; /*0x1010affb*/
v11 = (int)(v7 + 8); /*0x1010afff*/
LOBYTE(v9) = *(_BYTE *)(v11 - 7); /*0x1010b002*/
v12 = v8 | (v9 << 8); /*0x1010b008*/
BYTE1(v8) = *(_BYTE *)(v11 - 4); /*0x1010b00c*/
v13 = v10 | (v12 << 8); /*0x1010b012*/
LOBYTE(v8) = *(_BYTE *)(v11 - 3); /*0x1010b018*/
v14 = *(unsigned __int8 *)(v11 - 1) | ((*(unsigned __int8 *)(v11 - 2) | ((unsigned __int16)v8 << 8)) << 8); /*0x1010b029*/
if ( v5 < v14 + 8 ) /*0x1010b030*/
break; /*0x1010b030*/
if ( v13 == 1448036675 ) /*0x1010b037*/
{
if ( (v6 & 1) == 0 ) /*0x1010b03c*/
{
result = sub_101721F0(); /*0x1010b042*/
if ( result < 0 ) /*0x1010b049*/
return result; /*0x1010b049*/
v6 |= 1u; /*0x1010b04b*/
}
}
else if ( v13 == 1397051733 && (v6 & 2) == 0 ) /*0x1010b05a*/
{
result = sub_100A3D30(a1: v14, a2: v11); /*0x1010b05c*/
if ( result < 0 ) /*0x1010b063*/
return result; /*0x1010b063*/
v6 |= 2u; /*0x1010b065*/
}
v5 += -8 - v14; /*0x1010b06f*/
v7 = (_BYTE *)(v14 + v11); /*0x1010b071*/
if ( v5 < 8 )
return (v6 & 2) != 0 ? 0 : -20;
}
return -19; /*0x1010afbd*/
}
