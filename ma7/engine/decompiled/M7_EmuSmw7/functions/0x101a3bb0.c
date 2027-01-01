// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A3BB0
// address: 0x101a3bb0
// end: 0x101a3caa
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101A3BB0@<eax>(int a1@<eax>, _DWORD *a2@<ebx>, unsigned int a3)
{
int v3; // ecx
_BYTE *v4; // esi
int v5; // eax
unsigned __int16 v6; // dx
int v7; // ebp
int v8; // edx
int v9; // edi
int v10; // edi
int v12; // eax
char *v13; // esi
unsigned int v14; // edi
int v15; // eax
int v16; // eax
int v17; // ebp

switch ( *a2 ) /*0x101a3bbe*/
{
case 0: /*0x101a3bbe*/
v3 = 5526578; /*0x101a3bc5*/
goto LABEL_9; /*0x101a3bca*/
case 1: /*0x101a3bbe*/
v3 = 5525553; /*0x101a3bcc*/
goto LABEL_9; /*0x101a3bd1*/
case 2: /*0x101a3bbe*/
v3 = 5521740; /*0x101a3bd3*/
goto LABEL_9; /*0x101a3bd8*/
case 3: /*0x101a3bbe*/
v3 = 5527877; /*0x101a3bda*/
goto LABEL_9; /*0x101a3bdf*/
case 4: /*0x101a3bbe*/
v3 = 4411213; /*0x101a3be1*/
goto LABEL_9; /*0x101a3be6*/
case 5: /*0x101a3bbe*/
v3 = 5522255; /*0x101a3be8*/
goto LABEL_9; /*0x101a3bed*/
case 6: /*0x101a3bbe*/
v3 = 5526091; /*0x101a3bef*/
LABEL_9:
v4 = (_BYTE *)(a1 + 10); /*0x101a3bf4*/
v5 = 10; /*0x101a3c00*/
if ( a3 <= 0x10 ) /*0x101a3c05*/
return -6; /*0x101a3c05*/
break; /*0x101a3c05*/
default:
return -6; /*0x101a3ca3*/
}
while ( 1 ) /*0x101a3c0d*/
{
HIBYTE(v6) = *v4; /*0x101a3c0d*/
LOBYTE(v6) = v4[1]; /*0x101a3c0f*/
v7 = (unsigned __int8)v4[2] | (v6 << 8); /*0x101a3c1b*/
v8 = (unsigned __int8)v4[4]; /*0x101a3c1d*/
BYTE1(v8) = v4[3]; /*0x101a3c21*/
v9 = (v8 << 8) | (unsigned __int8)v4[5]; /*0x101a3c27*/
if ( v7 == 0 ) /*0x101a3c2b*/
return -6; /*0x101a3c4b*/
if ( v7 == v3 ) /*0x101a3c2f*/
break; /*0x101a3c2f*/
v10 = v9 + 6; /*0x101a3c31*/
v5 += v10; /*0x101a3c34*/
v4 += v10; /*0x101a3c36*/
if ( a3 <= v5 + 6 ) /*0x101a3c41*/
return -6; /*0x101a3c41*/
}
a2[3] = v5 + 7; /*0x101a3c54*/
a2[1] = 1; /*0x101a3c57*/
v12 = (unsigned __int8)v4[6]; /*0x101a3c5a*/
v13 = v4 + 7; /*0x101a3c5e*/
v14 = v9 - 1; /*0x101a3c61*/
a2[2] = v12; /*0x101a3c68*/
if ( v3 == 4411213 ) /*0x101a3c6b*/
{
sub_1006E1C0(a1: (int)a2, a2: v14, a3: v13); /*0x101a3c73*/
v15 = a2[4]; /*0x101a3c7b*/
if ( a2[2] == 1 ) /*0x101a3c7e*/
v16 = v15 + 2; /*0x101a3c80*/
else
v16 = v15 + 1; /*0x101a3c85*/
v17 = v16 + a2[3]; /*0x101a3c89*/
v13 += v16; /*0x101a3c8b*/
a2[4] = v16; /*0x101a3c8d*/
a2[3] = v17; /*0x101a3c90*/
v14 -= v16; /*0x101a3c93*/
}
return sub_1006E1C0(a1: (int)a2, a2: v14, a3: v13); /*0x101a3c4a*/
}
