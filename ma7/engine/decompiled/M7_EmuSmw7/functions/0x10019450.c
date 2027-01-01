// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10019450
// address: 0x10019450
// end: 0x1001960b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10019450(int *a1, int a2, int a3, int a4, unsigned int a5)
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

if ( a1 == nullptr ) /*0x10019457*/
return -2; /*0x10019457*/
if ( a4 == 0 ) /*0x10019463*/
return -2; /*0x10019463*/
v6 = a5; /*0x10019469*/
if ( a5 == 0 ) /*0x1001946f*/
return -2; /*0x1001946f*/
switch ( a2 ) /*0x1001947c*/
{
case 15: /*0x1001947c*/
v16 = 0; /*0x100194a0*/
break;
case 23: /*0x1001947c*/
v16 = 1; /*0x10019496*/
break;
case 31: /*0x1001947c*/
v16 = 2; /*0x1001948c*/
break;
default:
return -2; /*0x10019604*/
}
v7 = *a1; /*0x100194a8*/
v8 = *((unsigned __int8 *)a1 + 1); /*0x100194aa*/
if ( v8 > 1 ) /*0x100194b5*/
return -2; /*0x100194b5*/
v9 = (unsigned __int8)byte_10295B20[4 * v8 + (unsigned __int8)v7]; /*0x100194d5*/
v10 = (_DWORD *)(dword_107CBBA0 + 552 * v9); /*0x100194e6*/
v11 = (char *)dword_107CBBA4 + 140 * v9; /*0x100194eb*/
v12 = *v10; /*0x100194f3*/
if ( v10[1] < 0x800u ) /*0x100194f6*/
return -3; /*0x100194f8*/
result = sub_1005A080(a1: v16, a2: *v10); /*0x10019508*/
if ( result >= 0 ) /*0x10019512*/
{
if ( a3 != 0 ) /*0x1001951a*/
{
v6 = 7 * (a5 >> 3); /*0x10019563*/
if ( (a5 & 7) != 0 ) /*0x10019569*/
v6 = v6 + (a5 & 7) - 1; /*0x1001956b*/
if ( v6 < 0x800 ) /*0x10019575*/
{
result = sub_10024BD0(a1: v12, a2: a4, a3: a5); /*0x1001957e*/
if ( result < 0 ) /*0x10019588*/
return result; /*0x10019588*/
goto LABEL_18; /*0x10019588*/
}
result = sub_10024BD0(a1: v12, a2: a4, a3: 2341); /*0x100195ad*/
}
else
{
if ( a5 < 0x800 ) /*0x10019526*/
{
result = sub_100247B0(a1: v12, a2: a4, a3: a5); /*0x1001952b*/
if ( result < 0 ) /*0x10019535*/
return result; /*0x10019535*/
LABEL_18:
result = sub_10024D40(a1: v12 + v6, a2: 2048 - v6, a3: 0); /*0x10019537*/
goto LABEL_26; /*0x1001954a*/
}
result = sub_100247B0(a1: v12, a2: a4, a3: 2048); /*0x10019553*/
}
LABEL_26:
if ( result >= 0 ) /*0x100195b7*/
{
v14 = sub_101F4850(a1: -1, a2: v16, a3: v12, a4: *((_DWORD *)v11 + 24)); /*0x100195c9*/
result = sub_10024530(a1: *((_DWORD *)v11 + 24), a2: v14); /*0x100195d3*/
if ( result >= 0 ) /*0x100195dd*/
{
v10[v16 + 4] = v12; /*0x100195e3*/
v15 = v10[1]; /*0x100195ea*/
*v10 += 2048; /*0x100195fa*/
v10[1] = v15 - 2048; /*0x100195fd*/
}
}
}
return result; /*0x10019500*/
}
