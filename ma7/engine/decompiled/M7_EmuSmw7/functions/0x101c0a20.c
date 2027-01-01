// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C0A20
// address: 0x101c0a20
// end: 0x101c0b83
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C0A20@<eax>(int a1@<edx>, unsigned int a2, unsigned int a3, _DWORD *a4)
{
int v4; // esi
int v5; // eax
char *v6; // esi
unsigned int v7; // edi
int result; // eax
int v9; // ebx

v4 = (unsigned __int8)byte_105CA100[a2]; /*0x101c0a37*/
v5 = *(_DWORD *)(552 * v4 + dword_10A4C4E0 + 36); /*0x101c0a3f*/
v6 = (char *)dword_10A4C4E4 + 140 * v4; /*0x101c0a4a*/
if ( a1 == 0 || a3 < 0x800 || (a3 & 1) != 0 ) /*0x101c0a6b*/
return -2; /*0x101c0b7c*/
if ( v5 == 0 ) /*0x101c0a73*/
return -3; /*0x101c0a73*/
v7 = *(unsigned __int8 *)(v5 + 24); /*0x101c0a75*/
if ( v7 >= 4 ) /*0x101c0a7c*/
return -3; /*0x101c0a80*/
switch ( *a4 ) /*0x101c0a98*/
{
case 1: /*0x101c0a98*/
v9 = 0; /*0x101c0a9f*/
goto LABEL_12; /*0x101c0aa1*/
case 2: /*0x101c0a98*/
v9 = 2; /*0x101c0aa3*/
goto LABEL_12; /*0x101c0aa8*/
case 3: /*0x101c0a98*/
v9 = 3; /*0x101c0aaa*/
goto LABEL_12; /*0x101c0aaf*/
case 4: /*0x101c0a98*/
v9 = 1; /*0x101c0ab1*/
LABEL_12:
if ( a4[1] == 1 ) /*0x101c0aba*/
v9 |= 0x40u; /*0x101c0abc*/
result = sub_101FE290(a1: a2, a2: v7, a3: a4[2], a4: v9, a5: 100, a6: 64, a7: 0, a8: 0, a9: a1, a10: a3); /*0x101c0ad5*/
if ( result < 0 ) /*0x101c0adf*/
return result; /*0x101c0adf*/
if ( v6[54] >= 0 ) /*0x101c0aea*/
{
result = sub_101FF050(a1: v7, a2: v6[47] == 1); /*0x101c0b2f*/
}
else
{
a2 = v7 + 4; /*0x101c0af1*/
result = sub_101FB740(a1: 1, a2: 179, a3: v6[54] & 3, a4: &a2); /*0x101c0b08*/
if ( result < 0 ) /*0x101c0b12*/
return result; /*0x101c0b12*/
result = sub_101FF050(a1: v7, a2: (v6[54] & 3) + 2); /*0x101c0b20*/
}
if ( result >= 0 ) /*0x101c0b39*/
{
sub_101CC7D0(a1: v7 + 168, a2: 124); /*0x101c0b44*/
if ( (v9 & 0x40) != 0 ) /*0x101c0b4f*/
sub_101CC7D0(a1: v7 + 169, a2: 124); /*0x101c0b5a*/
*((_DWORD *)v6 + 15) = 0; /*0x101c0b62*/
result = 0; /*0x101c0b69*/
}
break; /*0x101c0b69*/
default:
return -24; /*0x101c0b79*/
}
return result; /*0x101c0a7e*/
}
