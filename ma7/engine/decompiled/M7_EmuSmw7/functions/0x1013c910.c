// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013C910
// address: 0x1013c910
// end: 0x1013ca0a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1013C910@<eax>(int a1@<eax>, _DWORD *a2@<ebx>, unsigned int a3)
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

switch ( *a2 ) /*0x1013c91e*/
{
case 0: /*0x1013c91e*/
v3 = 5526578; /*0x1013c925*/
goto LABEL_9; /*0x1013c92a*/
case 1: /*0x1013c91e*/
v3 = 5525553; /*0x1013c92c*/
goto LABEL_9; /*0x1013c931*/
case 2: /*0x1013c91e*/
v3 = 5521740; /*0x1013c933*/
goto LABEL_9; /*0x1013c938*/
case 3: /*0x1013c91e*/
v3 = 5527877; /*0x1013c93a*/
goto LABEL_9; /*0x1013c93f*/
case 4: /*0x1013c91e*/
v3 = 4411213; /*0x1013c941*/
goto LABEL_9; /*0x1013c946*/
case 5: /*0x1013c91e*/
v3 = 5522255; /*0x1013c948*/
goto LABEL_9; /*0x1013c94d*/
case 6: /*0x1013c91e*/
v3 = 5526091; /*0x1013c94f*/
LABEL_9:
v4 = (_BYTE *)(a1 + 10); /*0x1013c954*/
v5 = 10; /*0x1013c960*/
if ( a3 <= 0x10 ) /*0x1013c965*/
return -6; /*0x1013c965*/
break; /*0x1013c965*/
default:
return -6; /*0x1013ca03*/
}
while ( 1 ) /*0x1013c96d*/
{
HIBYTE(v6) = *v4; /*0x1013c96d*/
LOBYTE(v6) = v4[1]; /*0x1013c96f*/
v7 = (unsigned __int8)v4[2] | (v6 << 8); /*0x1013c97b*/
v8 = (unsigned __int8)v4[4]; /*0x1013c97d*/
BYTE1(v8) = v4[3]; /*0x1013c981*/
v9 = (v8 << 8) | (unsigned __int8)v4[5]; /*0x1013c987*/
if ( v7 == 0 ) /*0x1013c98b*/
return -6; /*0x1013c9ab*/
if ( v7 == v3 ) /*0x1013c98f*/
break; /*0x1013c98f*/
v10 = v9 + 6; /*0x1013c991*/
v5 += v10; /*0x1013c994*/
v4 += v10; /*0x1013c996*/
if ( a3 <= v5 + 6 ) /*0x1013c9a1*/
return -6; /*0x1013c9a1*/
}
a2[3] = v5 + 7; /*0x1013c9b4*/
a2[1] = 1; /*0x1013c9b7*/
v12 = (unsigned __int8)v4[6]; /*0x1013c9ba*/
v13 = v4 + 7; /*0x1013c9be*/
v14 = v9 - 1; /*0x1013c9c1*/
a2[2] = v12; /*0x1013c9c8*/
if ( v3 == 4411213 ) /*0x1013c9cb*/
{
sub_1006E1C0(a1: (int)a2, a2: v14, a3: v13); /*0x1013c9d3*/
v15 = a2[4]; /*0x1013c9db*/
if ( a2[2] == 1 ) /*0x1013c9de*/
v16 = v15 + 2; /*0x1013c9e0*/
else
v16 = v15 + 1; /*0x1013c9e5*/
v17 = v16 + a2[3]; /*0x1013c9e9*/
v13 += v16; /*0x1013c9eb*/
a2[4] = v16; /*0x1013c9ed*/
a2[3] = v17; /*0x1013c9f0*/
v14 -= v16; /*0x1013c9f3*/
}
return sub_1006E1C0(a1: (int)a2, a2: v14, a3: v13); /*0x1013c9aa*/
}
