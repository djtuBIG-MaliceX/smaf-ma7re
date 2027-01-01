// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10214420
// address: 0x10214420
// end: 0x1021451a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10214420@<eax>(int a1@<eax>, _DWORD *a2@<ebx>, unsigned int a3)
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

switch ( *a2 ) /*0x1021442e*/
{
case 0: /*0x1021442e*/
v3 = 5526578; /*0x10214435*/
goto LABEL_9; /*0x1021443a*/
case 1: /*0x1021442e*/
v3 = 5525553; /*0x1021443c*/
goto LABEL_9; /*0x10214441*/
case 2: /*0x1021442e*/
v3 = 5521740; /*0x10214443*/
goto LABEL_9; /*0x10214448*/
case 3: /*0x1021442e*/
v3 = 5527877; /*0x1021444a*/
goto LABEL_9; /*0x1021444f*/
case 4: /*0x1021442e*/
v3 = 4411213; /*0x10214451*/
goto LABEL_9; /*0x10214456*/
case 5: /*0x1021442e*/
v3 = 5522255; /*0x10214458*/
goto LABEL_9; /*0x1021445d*/
case 6: /*0x1021442e*/
v3 = 5526091; /*0x1021445f*/
LABEL_9:
v4 = (_BYTE *)(a1 + 10); /*0x10214464*/
v5 = 10; /*0x10214470*/
if ( a3 <= 0x10 ) /*0x10214475*/
return -6; /*0x10214475*/
break; /*0x10214475*/
default:
return -6; /*0x10214513*/
}
while ( 1 ) /*0x1021447d*/
{
HIBYTE(v6) = *v4; /*0x1021447d*/
LOBYTE(v6) = v4[1]; /*0x1021447f*/
v7 = (unsigned __int8)v4[2] | (v6 << 8); /*0x1021448b*/
v8 = (unsigned __int8)v4[4]; /*0x1021448d*/
BYTE1(v8) = v4[3]; /*0x10214491*/
v9 = (v8 << 8) | (unsigned __int8)v4[5]; /*0x10214497*/
if ( v7 == 0 ) /*0x1021449b*/
return -6; /*0x102144bb*/
if ( v7 == v3 ) /*0x1021449f*/
break; /*0x1021449f*/
v10 = v9 + 6; /*0x102144a1*/
v5 += v10; /*0x102144a4*/
v4 += v10; /*0x102144a6*/
if ( a3 <= v5 + 6 ) /*0x102144b1*/
return -6; /*0x102144b1*/
}
a2[3] = v5 + 7; /*0x102144c4*/
a2[1] = 1; /*0x102144c7*/
v12 = (unsigned __int8)v4[6]; /*0x102144ca*/
v13 = v4 + 7; /*0x102144ce*/
v14 = v9 - 1; /*0x102144d1*/
a2[2] = v12; /*0x102144d8*/
if ( v3 == 4411213 ) /*0x102144db*/
{
sub_1006E1C0(a1: (int)a2, a2: v14, a3: v13); /*0x102144e3*/
v15 = a2[4]; /*0x102144eb*/
if ( a2[2] == 1 ) /*0x102144ee*/
v16 = v15 + 2; /*0x102144f0*/
else
v16 = v15 + 1; /*0x102144f5*/
v17 = v16 + a2[3]; /*0x102144f9*/
v13 += v16; /*0x102144fb*/
a2[4] = v16; /*0x102144fd*/
a2[3] = v17; /*0x10214500*/
v14 -= v16; /*0x10214503*/
}
return sub_1006E1C0(a1: (int)a2, a2: v14, a3: v13); /*0x102144ba*/
}
