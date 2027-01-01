// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DC6D0
// address: 0x101dc6d0
// end: 0x101dc937
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101DC6D0@<eax>(unsigned __int8 a1@<al>, int a2@<edx>, int a3@<ecx>, int *a4, int a5)
{
unsigned __int8 *v5; // ebp
int result; // eax
int v7; // edx
unsigned int v8; // eax
int v9; // edx
int v10; // edi
char v11; // cl
int v12; // edx
unsigned __int8 v13; // al
int v14; // edi
int v15; // eax
int v16; // edx
unsigned __int8 v17; // cl
unsigned __int8 v18; // al
unsigned int v19; // eax
int v20; // edx
int v21; // edx
unsigned __int8 v22; // cl

v5 = (unsigned __int8 *)a4[1]; /*0x101dc6d6*/
if ( v5[31852] != 4 || (v5[32059] & 0x40) != 0 ) /*0x101dc6ee*/
return -1; /*0x101dc6f2*/
switch ( a2 )
{
case 0:
v7 = a1 >> 6; /*0x101dc717*/
v8 = a1 & 0x3F; /*0x101dc71a*/
v9 = v7 + 4 * a3; /*0x101dc720*/
if ( v8 >= 0x20 ) /*0x101dc723*/
goto LABEL_6; /*0x101dc723*/
v5[v9 + 407] = v8; /*0x101dc730*/
if ( a5 == -4 )
{
v5[v9 + 31959] |= 2u; /*0x101dc743*/
v5[31856] = 1; /*0x101dc74b*/
result = 0; /*0x101dc753*/
}
else if ( a5 == -3 )
{
v10 = *(_DWORD *)&v5[24 * v8 + 32072]; /*0x101dc75f*/
v11 = 0; /*0x101dc76d*/
if ( v10 != 1 )
v11 = v10 != 2 ? -1 : 64;
if ( (v5[24 * v8 + 32060] & 4) != 0 ) /*0x101dc786*/
v11 |= 0x80u; /*0x101dc788*/
byte_10A503A0 = v8; /*0x101dc78e*/
byte_10A503A1 = v11; /*0x101dc793*/
sub_101DA000( /*0x101dc7ac*/
a1: (unsigned __int8 *)&byte_10A503A0,
a2: a4,
a3: 13,
a4: v9 + 16,
a5: *(_DWORD *)&v5[24 * v8 + 32076]);
result = 0; /*0x101dc7b7*/
}
else
{
if ( a5 < 0 || *(_DWORD *)&v5[24 * v8 + 32072] == 2 && v5[31854] == 1 ) /*0x101dc7d7*/
goto LABEL_35; /*0x101dc7d7*/
sub_101D9490(result: a5, a2: v9 + 16, a3: (int)v5, a4: v8, a5: 2 * v5[v9 + 343]); /*0x101dc7f0*/
result = 0; /*0x101dc7fb*/
}
break; /*0x101dc756*/
case 1:
if ( a5 < 0 ) /*0x101dc801*/
goto LABEL_35; /*0x101dc801*/
if ( (a1 & 0x3Fu) >= 0x20 ) /*0x101dc80f*/
{
LABEL_6:
result = -1; /*0x101dc725*/
}
else
{
sub_101D9390(a1: (int)v5, a2: a5, a3: (a1 >> 6) + 4 * a3 + 16, a4: a1 & 0x3F); /*0x101dc823*/
result = 0; /*0x101dc82e*/
}
break; /*0x101dc831*/
case 128:
v12 = a1 >> 6; /*0x101dc837*/
v13 = a1 & 0x3F; /*0x101dc83a*/
v14 = v12 + 4 * a3; /*0x101dc83e*/
v5[v14 + 375] = v13; /*0x101dc841*/
if ( a5 < 0 ) /*0x101dc848*/
goto LABEL_35; /*0x101dc848*/
v15 = sub_101D8FD0(a1: v5[2], a2: 2 * v13, a3: 0); /*0x101dc859*/
sub_10033230(a1: (int)v5, a2: a5, a3: v14 + 16, a4: v15); /*0x101dc865*/
result = 0; /*0x101dc870*/
break; /*0x101dc873*/
case 129:
v16 = (a1 >> 6) + 4 * a3; /*0x101dc87c*/
if ( (v5[v16 + 31959] & 2) == 0 ) /*0x101dc88d*/
goto LABEL_35; /*0x101dc88d*/
v17 = v5[v16 + 407]; /*0x101dc893*/
if ( v17 >= 0x20u || *(_DWORD *)&v5[24 * v17 + 32072] == 2 ) /*0x101dc8b0*/
goto LABEL_35; /*0x101dc8b0*/
v18 = a1 & 0x3F; /*0x101dc8b2*/
v5[v17 + 311] = v18; /*0x101dc8b4*/
v19 = sub_101D9000(result: v5[3], a2: (unsigned __int8)(2 * v18)); /*0x101dc8c4*/
sub_101D9640(a1: (int)v5, a2: v19, a3: v20 + 16, a4: a5); /*0x101dc8d0*/
result = 0; /*0x101dc8d8*/
break; /*0x101dc8db*/
case 144:
v21 = v5[4 * a3 + 39 + (a1 >> 6)]; /*0x101dc8e8*/
if ( (a1 & 0x20) != 0 ) /*0x101dc8ed*/
v21 += 16; /*0x101dc8ef*/
v22 = a1 & 0x1F; /*0x101dc8f4*/
v5[v21 + 31991] = a1 & 0x1F; /*0x101dc8fa*/
if ( (a1 & 0x1F) != 0x1F && v22 < 4u ) /*0x101dc906*/
v5[11] |= byte_10664254[v22]; /*0x101dc916*/
if ( v5[32056] == 1 ) /*0x101dc920*/
sub_101D9CF0(a1: a1 & 0x1F, a2: v21, a3: (int)v5, a4: a5); /*0x101dc928*/
default:
LABEL_35:
result = 0; /*0x101dc930*/
break; /*0x101dc933*/
}
return result; /*0x101dc6f0*/
}
