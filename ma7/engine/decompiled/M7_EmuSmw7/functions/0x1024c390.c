// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024C390
// address: 0x1024c390
// end: 0x1024c55c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1024C390@<eax>(int a1@<ebx>, _DWORD *a2@<esi>, int a3, unsigned int a4, int a5, int a6)
{
int v6; // eax
char v7; // cl
unsigned int result; // eax
_DWORD *v9; // edx
_DWORD *v10; // ebp
_DWORD *v11; // edx
_DWORD *v12; // edi
int v13; // ecx
int v14; // ecx
int v15; // ebp
int v16; // eax
unsigned int v17; // [esp+4h] [ebp-4h]

if ( a4 >= 0x20 || (v6 = a1 + 2 * a4 + 5232, v7 = *(_BYTE *)(v6 + a4), result = a4 + v6, v17 = result, v7 == -1) ) /*0x1024c3ae*/
{
a2[1] = 27; /*0x1024c3b2*/
a2[2] = 0; /*0x1024c3b9*/
a2[3] = 0; /*0x1024c3bc*/
a2[4] = 0; /*0x1024c3bf*/
return 0; /*0x1024c3c4*/
}
if ( *(_BYTE *)(result + 1) == 0xFF ) /*0x1024c3ca*/
{
v9 = *(_DWORD **)(a1 + 12); /*0x1024c3cc*/
result = 0; /*0x1024c3cf*/
if ( v9 != nullptr ) /*0x1024c3d3*/
{
*(_DWORD *)(a1 + 12) = v9[4]; /*0x1024c3dc*/
*v9 = a6 + *a2; /*0x1024c3e5*/
v9[1] = 33; /*0x1024c3e9*/
v9[2] = a3; /*0x1024c3f0*/
v9[3] = a4; /*0x1024c3f3*/
sub_10175F60(result: (_DWORD *)a1, a2: v9); /*0x1024c3f6*/
result = sub_10272210(a1: a5, a2: *(unsigned __int8 *)(a1 + 49)); /*0x1024c405*/
a2[2] = a3; /*0x1024c40d*/
a2[3] = a4; /*0x1024c411*/
a2[1] = 32; /*0x1024c414*/
a2[4] = result; /*0x1024c41b*/
}
else
{
a2[2] = 0; /*0x1024c422*/
a2[3] = 0; /*0x1024c425*/
a2[4] = 0; /*0x1024c428*/
a2[1] = 27; /*0x1024c42b*/
}
}
else
{
v10 = *(_DWORD **)(a1 + 12); /*0x1024c435*/
if ( v10 != nullptr ) /*0x1024c43c*/
*(_DWORD *)(a1 + 12) = v10[4]; /*0x1024c441*/
v11 = *(_DWORD **)(a1 + 12); /*0x1024c444*/
if ( v11 != nullptr ) /*0x1024c449*/
*(_DWORD *)(a1 + 12) = v11[4]; /*0x1024c44e*/
v12 = *(_DWORD **)(a1 + 4); /*0x1024c451*/
if ( v12 != nullptr ) /*0x1024c456*/
*(_DWORD *)(a1 + 4) = v12[8]; /*0x1024c45b*/
if ( v10 != nullptr ) /*0x1024c462*/
{
if ( v11 != nullptr && v12 != nullptr ) /*0x1024c472*/
{
v13 = a6 + *a2; /*0x1024c47a*/
v11[1] = 33; /*0x1024c47e*/
*v11 = v13; /*0x1024c485*/
v11[2] = a3; /*0x1024c48b*/
v11[3] = *(unsigned __int8 *)(result + 1); /*0x1024c492*/
sub_10175F60(result: (_DWORD *)a1, a2: v11); /*0x1024c497*/
v14 = a6 + *a2; /*0x1024c4a6*/
v10[2] = a3; /*0x1024c4ac*/
v10[3] = a4; /*0x1024c4af*/
*v10 = v14; /*0x1024c4b6*/
v10[1] = 33; /*0x1024c4b9*/
sub_10175F60(result: (_DWORD *)a1, a2: v10); /*0x1024c4c0*/
*v12 = *a2; /*0x1024c4cb*/
v15 = sub_10272210(a1: a5, a2: *(unsigned __int8 *)(a1 + 49)); /*0x1024c4e0*/
v12[7] = 5; /*0x1024c4e2*/
v16 = *(unsigned __int8 *)(v17 + 1); /*0x1024c4e9*/
v12[2] = a3; /*0x1024c4ed*/
v12[3] = v16; /*0x1024c4f0*/
v12[1] = 34; /*0x1024c4fa*/
v12[4] = v15; /*0x1024c501*/
sub_1003F550(result: (_DWORD *)a1, a2: v12); /*0x1024c504*/
a2[4] = v15; /*0x1024c511*/
a2[1] = 32; /*0x1024c515*/
a2[2] = a3; /*0x1024c51c*/
a2[3] = a4; /*0x1024c51f*/
return a3; /*0x1024c524*/
}
result = *(_DWORD *)(a1 + 12); /*0x1024c525*/
v10[4] = result; /*0x1024c528*/
*(_DWORD *)(a1 + 12) = v10; /*0x1024c52b*/
}
if ( v11 != nullptr ) /*0x1024c530*/
{
result = *(_DWORD *)(a1 + 12); /*0x1024c532*/
v11[4] = result; /*0x1024c535*/
*(_DWORD *)(a1 + 12) = v11; /*0x1024c538*/
}
if ( v12 != nullptr ) /*0x1024c53d*/
{
v12[8] = *(_DWORD *)(a1 + 4); /*0x1024c542*/
*(_DWORD *)(a1 + 4) = v12; /*0x1024c545*/
}
a2[2] = 0; /*0x1024c549*/
a2[3] = 0; /*0x1024c54c*/
a2[4] = 0; /*0x1024c54f*/
a2[1] = 27; /*0x1024c552*/
}
return result; /*0x1024c3c2*/
}
