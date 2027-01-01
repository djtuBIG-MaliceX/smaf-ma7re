// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10159950
// address: 0x10159950
// end: 0x10159ab3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10159950@<eax>(int a1@<edx>, unsigned int a2, unsigned int a3, _DWORD *a4)
{
int v4; // esi
int v5; // eax
char *v6; // esi
unsigned int v7; // edi
int result; // eax
int v9; // ebx

v4 = (unsigned __int8)byte_104FD538[a2]; /*0x10159967*/
v5 = *(_DWORD *)(552 * v4 + dword_109F20E8 + 36); /*0x1015996f*/
v6 = (char *)dword_109F20EC + 140 * v4; /*0x1015997a*/
if ( a1 == 0 || a3 < 0x800 || (a3 & 1) != 0 ) /*0x1015999b*/
return -2; /*0x10159aac*/
if ( v5 == 0 ) /*0x101599a3*/
return -3; /*0x101599a3*/
v7 = *(unsigned __int8 *)(v5 + 24); /*0x101599a5*/
if ( v7 >= 4 ) /*0x101599ac*/
return -3; /*0x101599b0*/
switch ( *a4 ) /*0x101599c8*/
{
case 1: /*0x101599c8*/
v9 = 0; /*0x101599cf*/
goto LABEL_12; /*0x101599d1*/
case 2: /*0x101599c8*/
v9 = 2; /*0x101599d3*/
goto LABEL_12; /*0x101599d8*/
case 3: /*0x101599c8*/
v9 = 3; /*0x101599da*/
goto LABEL_12; /*0x101599df*/
case 4: /*0x101599c8*/
v9 = 1; /*0x101599e1*/
LABEL_12:
if ( a4[1] == 1 ) /*0x101599ea*/
v9 |= 0x40u; /*0x101599ec*/
result = sub_1018DB10(a1: a2, a2: v7, a3: a4[2], a4: v9, a5: 100, a6: 64, a7: 0, a8: 0, a9: a1, a10: a3); /*0x10159a05*/
if ( result < 0 ) /*0x10159a0f*/
return result; /*0x10159a0f*/
if ( v6[54] >= 0 ) /*0x10159a1a*/
{
result = sub_1018E7E0(a1: v7, a2: v6[47] == 1); /*0x10159a5f*/
}
else
{
a2 = v7 + 4; /*0x10159a21*/
result = sub_1018B260(a1: 1, a2: 179, a3: v6[54] & 3, a4: &a2); /*0x10159a38*/
if ( result < 0 ) /*0x10159a42*/
return result; /*0x10159a42*/
result = sub_1018E7E0(a1: v7, a2: (v6[54] & 3) + 2); /*0x10159a50*/
}
if ( result >= 0 ) /*0x10159a69*/
{
sub_10165080(a1: v7 + 168, a2: 124); /*0x10159a74*/
if ( (v9 & 0x40) != 0 ) /*0x10159a7f*/
sub_10165080(a1: v7 + 169, a2: 124); /*0x10159a8a*/
*((_DWORD *)v6 + 15) = 0; /*0x10159a92*/
result = 0; /*0x10159a99*/
}
break; /*0x10159a99*/
default:
return -24; /*0x10159aa9*/
}
return result; /*0x101599ae*/
}
