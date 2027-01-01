// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F2D00
// address: 0x100f2d00
// end: 0x100f2ebb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F2D00(int *a1, int a2, int a3, int a4, unsigned int a5)
{
unsigned int v6; // edi
int v7; // eax
unsigned int v8; // ecx
int v9; // ebx
_DWORD *v10; // ebp
char *v11; // ebx
int v12; // esi
int result; // eax
int v14; // eax
int v15; // ecx
int v16; // [esp+8h] [ebp+4h]

if ( a1 == nullptr ) /*0x100f2d07*/
return -2; /*0x100f2d07*/
if ( a4 == 0 ) /*0x100f2d13*/
return -2; /*0x100f2d13*/
v6 = a5; /*0x100f2d19*/
if ( a5 == 0 ) /*0x100f2d1f*/
return -2; /*0x100f2d1f*/
switch ( a2 ) /*0x100f2d2c*/
{
case 15: /*0x100f2d2c*/
v16 = 0; /*0x100f2d50*/
break;
case 23: /*0x100f2d2c*/
v16 = 1; /*0x100f2d46*/
break;
case 31: /*0x100f2d2c*/
v16 = 2; /*0x100f2d3c*/
break;
default:
return -2; /*0x100f2eb4*/
}
v7 = *a1; /*0x100f2d58*/
v8 = *((unsigned __int8 *)a1 + 1); /*0x100f2d5a*/
if ( v8 > 1 ) /*0x100f2d65*/
return -2; /*0x100f2d65*/
v9 = (unsigned __int8)byte_10430958[4 * v8 + (unsigned __int8)v7]; /*0x100f2d85*/
v10 = (_DWORD *)(dword_109B1E80 + 552 * v9); /*0x100f2d96*/
v11 = (char *)dword_109B1E84 + 140 * v9; /*0x100f2d9b*/
v12 = *v10; /*0x100f2da3*/
if ( v10[1] < 0x800u ) /*0x100f2da6*/
return -3; /*0x100f2da8*/
result = sub_10129200(a1: v16, a2: *v10); /*0x100f2db8*/
if ( result >= 0 ) /*0x100f2dc2*/
{
if ( a3 != 0 ) /*0x100f2dca*/
{
v6 = 7 * (a5 >> 3); /*0x100f2e13*/
if ( (a5 & 7) != 0 ) /*0x100f2e19*/
v6 = v6 + (a5 & 7) - 1; /*0x100f2e1b*/
if ( v6 < 0x800 ) /*0x100f2e25*/
{
result = sub_100FE6F0(a1: v12, a2: a4, a3: a5); /*0x100f2e2e*/
if ( result < 0 ) /*0x100f2e38*/
return result; /*0x100f2e38*/
goto LABEL_18; /*0x100f2e38*/
}
result = sub_100FE6F0(a1: v12, a2: a4, a3: 2341); /*0x100f2e5d*/
}
else
{
if ( a5 < 0x800 ) /*0x100f2dd6*/
{
result = sub_100FE220(a1: v12, a2: a4, a3: a5); /*0x100f2ddb*/
if ( result < 0 ) /*0x100f2de5*/
return result; /*0x100f2de5*/
LABEL_18:
result = sub_100FE890(a1: v12 + v6, a2: 2048 - v6, a3: 0); /*0x100f2de7*/
goto LABEL_26; /*0x100f2dfa*/
}
result = sub_100FE220(a1: v12, a2: a4, a3: 2048); /*0x100f2e03*/
}
LABEL_26:
if ( result >= 0 ) /*0x100f2e67*/
{
v14 = sub_101F4850(a1: -1, a2: v16, a3: v12, a4: *((_DWORD *)v11 + 24)); /*0x100f2e79*/
result = sub_100FDFA0(a1: *((_DWORD *)v11 + 24), a2: v14); /*0x100f2e83*/
if ( result >= 0 ) /*0x100f2e8d*/
{
v10[v16 + 4] = v12; /*0x100f2e93*/
v15 = v10[1]; /*0x100f2e9a*/
*v10 += 2048; /*0x100f2eaa*/
v10[1] = v15 - 2048; /*0x100f2ead*/
}
}
}
return result; /*0x100f2db0*/
}
