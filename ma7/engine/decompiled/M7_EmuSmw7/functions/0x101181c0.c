// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101181C0
// address: 0x101181c0
// end: 0x10118417
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101181C0(int a1, int a2, int a3, int a4)
{
int result; // eax
int v5; // esi
int v6; // ebp
int v7; // edi
int v8; // eax
_BYTE *v9; // ecx
int v10; // eax
_BYTE v11[392]; // [esp+0h] [ebp-188h] BYREF

if ( a1 == 0 ) /*0x101181cc*/
return -2; /*0x101181ce*/
v5 = *(_DWORD *)(a1 + 4); /*0x101181db*/
if ( v5 == 0 ) /*0x101181e0*/
return -2; /*0x101181e2*/
if ( a2 != 53 && a4 == 0 ) /*0x10118205*/
return -2; /*0x10118208*/
if ( a2 == 5 ) /*0x10118218*/
{
*(_DWORD *)a4 = *(int *)(v5 + 52) >> 10; /*0x10118220*/
return 0; /*0x10118223*/
}
else if ( a2 == 10 ) /*0x10118230*/
{
return sub_101EF1A0(a1: a4); /*0x10118236*/
}
else if ( *(_BYTE *)v5 == 1 ) /*0x10118247*/
{
v6 = 0; /*0x10118259*/
switch ( a2 ) /*0x1011826c*/
{
case '2': /*0x1011826c*/
*(_BYTE *)(v5 + 2833) = *(_BYTE *)a4; /*0x101183c0*/
*(_BYTE *)(v5 + 2834) = *(_BYTE *)(a4 + 1); /*0x101183cd*/
result = 0; /*0x101183c9*/
break; /*0x101183da*/
case '3': /*0x1011826c*/
result = sub_10254850(a1: a4); /*0x10118347*/
break; /*0x10118358*/
case '5': /*0x1011826c*/
v10 = a3 << 10; /*0x10118360*/
if ( a3 << 10 != 0 ) /*0x10118365*/
{
if ( v10 >= *(_DWORD *)(v5 + 56) ) /*0x1011837e*/
goto LABEL_31; /*0x1011837e*/
*(_DWORD *)(v5 + 56) = v10; /*0x10118385*/
result = 0; /*0x10118388*/
}
else
{
*(_DWORD *)(v5 + 56) = *(_DWORD *)(v5 + 52) + 1; /*0x10118370*/
result = 0; /*0x1011836b*/
}
break; /*0x1011837a*/
case '6': /*0x1011826c*/
v7 = a3 & 0xF; /*0x1011827c*/
sub_102548B0(a1: 0); /*0x10118289*/
v6 = sub_1011B2F0(a1: v11, a2: a3, a3: a4); /*0x1011829a*/
if ( v6 != 0 ) /*0x101182a1*/
goto LABEL_31; /*0x101182a1*/
if ( (a3 & 0xF0) == 0xC0 ) /*0x101182b9*/
{
*(_BYTE *)(16 * v7 + v5 + 1308) = BYTE1(a3) & 0x7F; /*0x101182c3*/
}
else
{
v8 = 16 * v7 + v5 + 1304; /*0x101182dc*/
v9 = &v11[24 * v7 + 8]; /*0x101182eb*/
*(_WORD *)v8 = *(_WORD *)&v11[24 * v7 + 16]; /*0x101182ef*/
*(_BYTE *)(v8 + 5) = *v9; /*0x101182f4*/
*(_BYTE *)(v8 + 6) = v9[4]; /*0x101182fa*/
*(_WORD *)(v8 + 10) = *((_WORD *)v9 + 6); /*0x10118301*/
*(_WORD *)(v8 + 12) = *((_WORD *)v9 + 8); /*0x1011830a*/
}
result = 0; /*0x101182cb*/
break; /*0x101182d6*/
case '7': /*0x1011826c*/
v6 = sub_10117C30(a1, a2: (int **)a4); /*0x10118321*/
if ( v6 >= 0 ) /*0x10118328*/
goto LABEL_31; /*0x10118328*/
sub_102572E0(); /*0x10118333*/
result = v6; /*0x10118339*/
break; /*0x10118344*/
case '@': /*0x1011826c*/
result = sub_10117F80(a1: (unsigned __int8 *)a4, a2: a1); /*0x101183dd*/
break; /*0x101183ee*/
case 'A': /*0x1011826c*/
result = sub_10117FD0(a1: (unsigned int *)a4, a2: a1); /*0x101183f2*/
break; /*0x10118406*/
default:
v6 = -1; /*0x10118407*/
LABEL_31:
result = v6; /*0x1011840a*/
break; /*0x1011840b*/
}
}
else
{
return -1; /*0x1011824a*/
}
return result; /*0x101181d3*/
}
