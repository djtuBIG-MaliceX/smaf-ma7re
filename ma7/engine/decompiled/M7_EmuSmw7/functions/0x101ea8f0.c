// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EA8F0
// address: 0x101ea8f0
// end: 0x101ea9eb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EA8F0(int *a1)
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

v1 = (_DWORD *)a1[1]; /*0x101ea8f4*/
v2 = v1[779] - 3; /*0x101ea900*/
if ( v1[779] == 3 ) /*0x101ea907*/
{
v3 = v1[109]; /*0x101ea941*/
v4 = v1[110]; /*0x101ea947*/
LOBYTE(v13) = 6; /*0x101ea94d*/
v14 = 1; /*0x101ea952*/
}
else
{
v14 = 0; /*0x101ea90c*/
if ( v2 != 2 ) /*0x101ea914*/
{
v3 = v1[145]; /*0x101ea916*/
v4 = v1[146]; /*0x101ea91c*/
LOBYTE(v13) = 8; /*0x101ea922*/
v10 = 44; /*0x101ea927*/
goto LABEL_7; /*0x101ea92c*/
}
v3 = v1[127]; /*0x101ea92e*/
v4 = v1[128]; /*0x101ea934*/
LOBYTE(v13) = 7; /*0x101ea93a*/
}
v10 = 12; /*0x101ea95a*/
LABEL_7:
v5 = 0; /*0x101ea95f*/
if ( v4 >= 9 ) /*0x101ea964*/
{
do /*0x101ea9df*/
{
v6 = sub_101E5220(a1: v4 - v5, a2: (_BYTE *)(v5 + v3), a3: v13, a4: &v12, a5: &v11); /*0x101ea97c*/
if ( v6 == 0 ) /*0x101ea986*/
break; /*0x101ea986*/
v7 = v11 + v5; /*0x101ea98f*/
v5 += v6; /*0x101ea992*/
if ( v11 != 0 && v12 == v10 && v6 >= 8 ) /*0x101ea9a5*/
{
v8 = *(_BYTE *)(v3 + v7); /*0x101ea9a7*/
if ( v8 == 15 || v8 == 23 || v8 == 31 ) /*0x101ea9b7*/
sub_101C15C0(a1, a2: v8, a3: v14, a4: v3 + v7 + 1, a5: v6 - v11 - 2); /*0x101ea9d2*/
}
}
while ( v4 >= v5 + 9 ); /*0x101ea9df*/
}
return 0; /*0x101ea9e1*/
}
