// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008BA60
// address: 0x1008ba60
// end: 0x1008bc1b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1008BA60(int *a1, int a2, int a3, int a4, unsigned int a5)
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

if ( a1 == nullptr ) /*0x1008ba67*/
return -2; /*0x1008ba67*/
if ( a4 == 0 ) /*0x1008ba73*/
return -2; /*0x1008ba73*/
v6 = a5; /*0x1008ba79*/
if ( a5 == 0 ) /*0x1008ba7f*/
return -2; /*0x1008ba7f*/
switch ( a2 ) /*0x1008ba8c*/
{
case 15: /*0x1008ba8c*/
v16 = 0; /*0x1008bab0*/
break;
case 23: /*0x1008ba8c*/
v16 = 1; /*0x1008baa6*/
break;
case 31: /*0x1008ba8c*/
v16 = 2; /*0x1008ba9c*/
break;
default:
return -2; /*0x1008bc14*/
}
v7 = *a1; /*0x1008bab8*/
v8 = *((unsigned __int8 *)a1 + 1); /*0x1008baba*/
if ( v8 > 1 ) /*0x1008bac5*/
return -2; /*0x1008bac5*/
v9 = (unsigned __int8)byte_10363D90[4 * v8 + (unsigned __int8)v7]; /*0x1008bae5*/
v10 = (_DWORD *)(dword_10971C18 + 552 * v9); /*0x1008baf6*/
v11 = (char *)dword_10971C1C + 140 * v9; /*0x1008bafb*/
v12 = *v10; /*0x1008bb03*/
if ( v10[1] < 0x800u ) /*0x1008bb06*/
return -3; /*0x1008bb08*/
result = sub_100C1E50(a1: v16, a2: *v10); /*0x1008bb18*/
if ( result >= 0 ) /*0x1008bb22*/
{
if ( a3 != 0 ) /*0x1008bb2a*/
{
v6 = 7 * (a5 >> 3); /*0x1008bb73*/
if ( (a5 & 7) != 0 ) /*0x1008bb79*/
v6 = v6 + (a5 & 7) - 1; /*0x1008bb7b*/
if ( v6 < 0x800 ) /*0x1008bb85*/
{
result = sub_10097450(a1: v12, a2: a4, a3: a5); /*0x1008bb8e*/
if ( result < 0 ) /*0x1008bb98*/
return result; /*0x1008bb98*/
goto LABEL_18; /*0x1008bb98*/
}
result = sub_10097450(a1: v12, a2: a4, a3: 2341); /*0x1008bbbd*/
}
else
{
if ( a5 < 0x800 ) /*0x1008bb36*/
{
result = sub_10096F80(a1: v12, a2: a4, a3: a5); /*0x1008bb3b*/
if ( result < 0 ) /*0x1008bb45*/
return result; /*0x1008bb45*/
LABEL_18:
result = sub_100975F0(a1: v12 + v6, a2: 2048 - v6, a3: 0); /*0x1008bb47*/
goto LABEL_26; /*0x1008bb5a*/
}
result = sub_10096F80(a1: v12, a2: a4, a3: 2048); /*0x1008bb63*/
}
LABEL_26:
if ( result >= 0 ) /*0x1008bbc7*/
{
v14 = sub_101F4850(a1: -1, a2: v16, a3: v12, a4: *((_DWORD *)v11 + 24)); /*0x1008bbd9*/
result = sub_10096D00(a1: *((_DWORD *)v11 + 24), a2: v14); /*0x1008bbe3*/
if ( result >= 0 ) /*0x1008bbed*/
{
v10[v16 + 4] = v12; /*0x1008bbf3*/
v15 = v10[1]; /*0x1008bbfa*/
*v10 += 2048; /*0x1008bc0a*/
v10[1] = v15 - 2048; /*0x1008bc0d*/
}
}
}
return result; /*0x1008bb10*/
}
