// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015A350
// address: 0x1015a350
// end: 0x1015a50b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1015A350(int *a1, int a2, int a3, int a4, unsigned int a5)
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

if ( a1 == nullptr ) /*0x1015a357*/
return -2; /*0x1015a357*/
if ( a4 == 0 ) /*0x1015a363*/
return -2; /*0x1015a363*/
v6 = a5; /*0x1015a369*/
if ( a5 == 0 ) /*0x1015a36f*/
return -2; /*0x1015a36f*/
switch ( a2 ) /*0x1015a37c*/
{
case 15: /*0x1015a37c*/
v16 = 0; /*0x1015a3a0*/
break;
case 23: /*0x1015a37c*/
v16 = 1; /*0x1015a396*/
break;
case 31: /*0x1015a37c*/
v16 = 2; /*0x1015a38c*/
break;
default:
return -2; /*0x1015a504*/
}
v7 = *a1; /*0x1015a3a8*/
v8 = *((unsigned __int8 *)a1 + 1); /*0x1015a3aa*/
if ( v8 > 1 ) /*0x1015a3b5*/
return -2; /*0x1015a3b5*/
v9 = (unsigned __int8)byte_104FD520[4 * v8 + (unsigned __int8)v7]; /*0x1015a3d5*/
v10 = (_DWORD *)(dword_109F20E8 + 552 * v9); /*0x1015a3e6*/
v11 = (char *)dword_109F20EC + 140 * v9; /*0x1015a3eb*/
v12 = *v10; /*0x1015a3f3*/
if ( v10[1] < 0x800u ) /*0x1015a3f6*/
return -3; /*0x1015a3f8*/
result = sub_101903A0(a1: v16, a2: *v10); /*0x1015a408*/
if ( result >= 0 ) /*0x1015a412*/
{
if ( a3 != 0 ) /*0x1015a41a*/
{
v6 = 7 * (a5 >> 3); /*0x1015a463*/
if ( (a5 & 7) != 0 ) /*0x1015a469*/
v6 = v6 + (a5 & 7) - 1; /*0x1015a46b*/
if ( v6 < 0x800 ) /*0x1015a475*/
{
result = sub_10165820(a1: v12, a2: a4, a3: a5); /*0x1015a47e*/
if ( result < 0 ) /*0x1015a488*/
return result; /*0x1015a488*/
goto LABEL_18; /*0x1015a488*/
}
result = sub_10165820(a1: v12, a2: a4, a3: 2341); /*0x1015a4ad*/
}
else
{
if ( a5 < 0x800 ) /*0x1015a426*/
{
result = sub_10165400(a1: v12, a2: a4, a3: a5); /*0x1015a42b*/
if ( result < 0 ) /*0x1015a435*/
return result; /*0x1015a435*/
LABEL_18:
result = sub_10165990(a1: v12 + v6, a2: 2048 - v6, a3: 0); /*0x1015a437*/
goto LABEL_26; /*0x1015a44a*/
}
result = sub_10165400(a1: v12, a2: a4, a3: 2048); /*0x1015a453*/
}
LABEL_26:
if ( result >= 0 ) /*0x1015a4b7*/
{
v14 = sub_101F4850(a1: -1, a2: v16, a3: v12, a4: *((_DWORD *)v11 + 24)); /*0x1015a4c9*/
result = sub_10165180(a1: *((_DWORD *)v11 + 24), a2: v14); /*0x1015a4d3*/
if ( result >= 0 ) /*0x1015a4dd*/
{
v10[v16 + 4] = v12; /*0x1015a4e3*/
v15 = v10[1]; /*0x1015a4ea*/
*v10 += 2048; /*0x1015a4fa*/
v10[1] = v15 - 2048; /*0x1015a4fd*/
}
}
}
return result; /*0x1015a400*/
}
