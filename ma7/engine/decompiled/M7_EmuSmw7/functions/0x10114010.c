// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10114010
// address: 0x10114010
// end: 0x1011410b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10114010(int *a1)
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

v1 = (_DWORD *)a1[1]; /*0x10114014*/
v2 = v1[779] - 3; /*0x10114020*/
if ( v1[779] == 3 ) /*0x10114027*/
{
v3 = v1[109]; /*0x10114061*/
v4 = v1[110]; /*0x10114067*/
LOBYTE(v13) = 6; /*0x1011406d*/
v14 = 1; /*0x10114072*/
}
else
{
v14 = 0; /*0x1011402c*/
if ( v2 != 2 ) /*0x10114034*/
{
v3 = v1[145]; /*0x10114036*/
v4 = v1[146]; /*0x1011403c*/
LOBYTE(v13) = 8; /*0x10114042*/
v10 = 44; /*0x10114047*/
goto LABEL_7; /*0x1011404c*/
}
v3 = v1[127]; /*0x1011404e*/
v4 = v1[128]; /*0x10114054*/
LOBYTE(v13) = 7; /*0x1011405a*/
}
v10 = 12; /*0x1011407a*/
LABEL_7:
v5 = 0; /*0x1011407f*/
if ( v4 >= 9 ) /*0x10114084*/
{
do /*0x101140ff*/
{
v6 = sub_1010E8E0(a1: v4 - v5, a2: (_BYTE *)(v5 + v3), a3: v13, a4: &v12, a5: &v11); /*0x1011409c*/
if ( v6 == 0 ) /*0x101140a6*/
break; /*0x101140a6*/
v7 = v11 + v5; /*0x101140af*/
v5 += v6; /*0x101140b2*/
if ( v11 != 0 && v12 == v10 && v6 >= 8 ) /*0x101140c5*/
{
v8 = *(_BYTE *)(v3 + v7); /*0x101140c7*/
if ( v8 == 15 || v8 == 23 || v8 == 31 ) /*0x101140d7*/
sub_100F2D00(a1, a2: v8, a3: v14, a4: v3 + v7 + 1, a5: v6 - v11 - 2); /*0x101140f2*/
}
}
while ( v4 >= v5 + 9 ); /*0x101140ff*/
}
return 0; /*0x10114101*/
}
