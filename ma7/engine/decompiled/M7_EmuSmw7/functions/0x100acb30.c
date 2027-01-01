// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ACB30
// address: 0x100acb30
// end: 0x100acc2b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ACB30(int *a1)
{
_DWORD *v1; // eax
int v2; // ecx
int v3; // esi
unsigned int v4; // ebx
int v5; // edi
unsigned int v6; // eax
int v7; // ebp
unsigned __int8 v8; // cl
char v10; // [esp+11h] [ebp-Bh]
unsigned __int8 v11; // [esp+12h] [ebp-Ah] BYREF
char v12; // [esp+13h] [ebp-9h] BYREF
int v13; // [esp+14h] [ebp-8h]
int v14; // [esp+18h] [ebp-4h]

v1 = (_DWORD *)a1[1]; /*0x100acb34*/
v2 = v1[779] - 3; /*0x100acb40*/
if ( v1[779] == 3 ) /*0x100acb47*/
{
v3 = v1[109]; /*0x100acb81*/
v4 = v1[110]; /*0x100acb87*/
LOBYTE(v13) = 6; /*0x100acb8d*/
v14 = 1; /*0x100acb92*/
}
else
{
v14 = 0; /*0x100acb4c*/
if ( v2 != 2 ) /*0x100acb54*/
{
v3 = v1[145]; /*0x100acb56*/
v4 = v1[146]; /*0x100acb5c*/
LOBYTE(v13) = 8; /*0x100acb62*/
v10 = 44; /*0x100acb67*/
goto LABEL_7; /*0x100acb6c*/
}
v3 = v1[127]; /*0x100acb6e*/
v4 = v1[128]; /*0x100acb74*/
LOBYTE(v13) = 7; /*0x100acb7a*/
}
v10 = 12; /*0x100acb9a*/
LABEL_7:
v5 = 0; /*0x100acb9f*/
if ( v4 >= 9 ) /*0x100acba4*/
{
do /*0x100acc1f*/
{
v6 = sub_100A7250(a1: v4 - v5, a2: (_BYTE *)(v5 + v3), a3: v13, a4: &v12, a5: &v11); /*0x100acbbc*/
if ( v6 == 0 ) /*0x100acbc6*/
break; /*0x100acbc6*/
v7 = v11 + v5; /*0x100acbcf*/
v5 += v6; /*0x100acbd2*/
if ( v11 != 0 && v12 == v10 && v6 >= 8 ) /*0x100acbe5*/
{
v8 = *(_BYTE *)(v3 + v7); /*0x100acbe7*/
if ( v8 == 15 || v8 == 23 || v8 == 31 ) /*0x100acbf7*/
sub_1008BA60(a1, a2: v8, a3: v14, a4: v3 + v7 + 1, a5: v6 - v11 - 2); /*0x100acc12*/
}
}
while ( v4 >= v5 + 9 ); /*0x100acc1f*/
}
return 0; /*0x100acc21*/
}
