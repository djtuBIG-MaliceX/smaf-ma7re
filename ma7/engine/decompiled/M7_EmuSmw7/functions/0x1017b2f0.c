// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017B2F0
// address: 0x1017b2f0
// end: 0x1017b3eb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017B2F0(int *a1)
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

v1 = (_DWORD *)a1[1]; /*0x1017b2f4*/
v2 = v1[779] - 3; /*0x1017b300*/
if ( v1[779] == 3 ) /*0x1017b307*/
{
v3 = v1[109]; /*0x1017b341*/
v4 = v1[110]; /*0x1017b347*/
LOBYTE(v13) = 6; /*0x1017b34d*/
v14 = 1; /*0x1017b352*/
}
else
{
v14 = 0; /*0x1017b30c*/
if ( v2 != 2 ) /*0x1017b314*/
{
v3 = v1[145]; /*0x1017b316*/
v4 = v1[146]; /*0x1017b31c*/
LOBYTE(v13) = 8; /*0x1017b322*/
v10 = 44; /*0x1017b327*/
goto LABEL_7; /*0x1017b32c*/
}
v3 = v1[127]; /*0x1017b32e*/
v4 = v1[128]; /*0x1017b334*/
LOBYTE(v13) = 7; /*0x1017b33a*/
}
v10 = 12; /*0x1017b35a*/
LABEL_7:
v5 = 0; /*0x1017b35f*/
if ( v4 >= 9 ) /*0x1017b364*/
{
do /*0x1017b3df*/
{
v6 = sub_101759F0(a1: v4 - v5, a2: (_BYTE *)(v5 + v3), a3: v13, a4: &v12, a5: &v11); /*0x1017b37c*/
if ( v6 == 0 ) /*0x1017b386*/
break; /*0x1017b386*/
v7 = v11 + v5; /*0x1017b38f*/
v5 += v6; /*0x1017b392*/
if ( v11 != 0 && v12 == v10 && v6 >= 8 ) /*0x1017b3a5*/
{
v8 = *(_BYTE *)(v3 + v7); /*0x1017b3a7*/
if ( v8 == 15 || v8 == 23 || v8 == 31 ) /*0x1017b3b7*/
sub_1015A350(a1, a2: v8, a3: v14, a4: v3 + v7 + 1, a5: v6 - v11 - 2); /*0x1017b3d2*/
}
}
while ( v4 >= v5 + 9 ); /*0x1017b3df*/
}
return 0; /*0x1017b3e1*/
}
