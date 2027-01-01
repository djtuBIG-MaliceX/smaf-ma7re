// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006E500
// address: 0x1006e500
// end: 0x1006e5fa
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1006E500@<eax>(int a1@<eax>, _DWORD *a2@<ebx>, unsigned int a3)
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

switch ( *a2 ) /*0x1006e50e*/
{
case 0: /*0x1006e50e*/
v3 = 5526578; /*0x1006e515*/
goto LABEL_9; /*0x1006e51a*/
case 1: /*0x1006e50e*/
v3 = 5525553; /*0x1006e51c*/
goto LABEL_9; /*0x1006e521*/
case 2: /*0x1006e50e*/
v3 = 5521740; /*0x1006e523*/
goto LABEL_9; /*0x1006e528*/
case 3: /*0x1006e50e*/
v3 = 5527877; /*0x1006e52a*/
goto LABEL_9; /*0x1006e52f*/
case 4: /*0x1006e50e*/
v3 = 4411213; /*0x1006e531*/
goto LABEL_9; /*0x1006e536*/
case 5: /*0x1006e50e*/
v3 = 5522255; /*0x1006e538*/
goto LABEL_9; /*0x1006e53d*/
case 6: /*0x1006e50e*/
v3 = 5526091; /*0x1006e53f*/
LABEL_9:
v4 = (_BYTE *)(a1 + 10); /*0x1006e544*/
v5 = 10; /*0x1006e550*/
if ( a3 <= 0x10 ) /*0x1006e555*/
return -6; /*0x1006e555*/
break; /*0x1006e555*/
default:
return -6; /*0x1006e5f3*/
}
while ( 1 ) /*0x1006e55d*/
{
HIBYTE(v6) = *v4; /*0x1006e55d*/
LOBYTE(v6) = v4[1]; /*0x1006e55f*/
v7 = (unsigned __int8)v4[2] | (v6 << 8); /*0x1006e56b*/
v8 = (unsigned __int8)v4[4]; /*0x1006e56d*/
BYTE1(v8) = v4[3]; /*0x1006e571*/
v9 = (v8 << 8) | (unsigned __int8)v4[5]; /*0x1006e577*/
if ( v7 == 0 ) /*0x1006e57b*/
return -6; /*0x1006e59b*/
if ( v7 == v3 ) /*0x1006e57f*/
break; /*0x1006e57f*/
v10 = v9 + 6; /*0x1006e581*/
v5 += v10; /*0x1006e584*/
v4 += v10; /*0x1006e586*/
if ( a3 <= v5 + 6 ) /*0x1006e591*/
return -6; /*0x1006e591*/
}
a2[3] = v5 + 7; /*0x1006e5a4*/
a2[1] = 1; /*0x1006e5a7*/
v12 = (unsigned __int8)v4[6]; /*0x1006e5aa*/
v13 = v4 + 7; /*0x1006e5ae*/
v14 = v9 - 1; /*0x1006e5b1*/
a2[2] = v12; /*0x1006e5b8*/
if ( v3 == 4411213 ) /*0x1006e5bb*/
{
sub_1006E1C0(a1: (int)a2, a2: v14, a3: v13); /*0x1006e5c3*/
v15 = a2[4]; /*0x1006e5cb*/
if ( a2[2] == 1 ) /*0x1006e5ce*/
v16 = v15 + 2; /*0x1006e5d0*/
else
v16 = v15 + 1; /*0x1006e5d5*/
v17 = v16 + a2[3]; /*0x1006e5d9*/
v13 += v16; /*0x1006e5db*/
a2[4] = v16; /*0x1006e5dd*/
a2[3] = v17; /*0x1006e5e0*/
v14 -= v16; /*0x1006e5e3*/
}
return sub_1006E1C0(a1: (int)a2, a2: v14, a3: v13); /*0x1006e59a*/
}
