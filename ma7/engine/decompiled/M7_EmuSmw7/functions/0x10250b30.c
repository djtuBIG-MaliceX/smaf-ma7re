// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10250B30
// address: 0x10250b30
// end: 0x10250c2b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10250B30(int *a1)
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

v1 = (_DWORD *)a1[1]; /*0x10250b34*/
v2 = v1[779] - 3; /*0x10250b40*/
if ( v1[779] == 3 ) /*0x10250b47*/
{
v3 = v1[109]; /*0x10250b81*/
v4 = v1[110]; /*0x10250b87*/
LOBYTE(v13) = 6; /*0x10250b8d*/
v14 = 1; /*0x10250b92*/
}
else
{
v14 = 0; /*0x10250b4c*/
if ( v2 != 2 ) /*0x10250b54*/
{
v3 = v1[145]; /*0x10250b56*/
v4 = v1[146]; /*0x10250b5c*/
LOBYTE(v13) = 8; /*0x10250b62*/
v10 = 44; /*0x10250b67*/
goto LABEL_7; /*0x10250b6c*/
}
v3 = v1[127]; /*0x10250b6e*/
v4 = v1[128]; /*0x10250b74*/
LOBYTE(v13) = 7; /*0x10250b7a*/
}
v10 = 12; /*0x10250b9a*/
LABEL_7:
v5 = 0; /*0x10250b9f*/
if ( v4 >= 9 ) /*0x10250ba4*/
{
do /*0x10250c1f*/
{
v6 = sub_1024B340(a1: v4 - v5, a2: (_BYTE *)(v5 + v3), a3: v13, a4: &v12, a5: &v11); /*0x10250bbc*/
if ( v6 == 0 ) /*0x10250bc6*/
break; /*0x10250bc6*/
v7 = v11 + v5; /*0x10250bcf*/
v5 += v6; /*0x10250bd2*/
if ( v11 != 0 && v12 == v10 && v6 >= 8 ) /*0x10250be5*/
{
v8 = *(_BYTE *)(v3 + v7); /*0x10250be7*/
if ( v8 == 15 || v8 == 23 || v8 == 31 ) /*0x10250bf7*/
sub_10231570(a1, a2: v8, a3: v14, a4: v3 + v7 + 1, a5: v6 - v11 - 2); /*0x10250c12*/
}
}
while ( v4 >= v5 + 9 ); /*0x10250c1f*/
}
return 0; /*0x10250c21*/
}
