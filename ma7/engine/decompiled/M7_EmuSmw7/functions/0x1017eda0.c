// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017EDA0
// address: 0x1017eda0
// end: 0x1017eebc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017EDA0@<eax>(int a1@<eax>, unsigned int a2@<edx>, char *a3@<ecx>, int a4)
{
bool v5; // cf
int v6; // edx
unsigned int v8; // eax
unsigned int v9; // eax
unsigned int v10; // esi
char v11; // dl
unsigned __int8 *v12; // esi
bool *v13; // ecx
int i; // edi
unsigned __int8 v15; // al
_DWORD v16[2]; // [esp+8h] [ebp-8h] BYREF

v5 = a2 < 4; /*0x1017edab*/
v6 = *(_DWORD *)(a4 + 4); /*0x1017edae*/
v16[0] = a3; /*0x1017edb1*/
v16[1] = a2; /*0x1017edb5*/
if ( v5 || a3[1] != 67 || a3[2] != 2 || a3[3] != 2 ) /*0x1017edd7*/
return 0; /*0x1017edd7*/
if ( a3[4] == 3 ) /*0x1017ede5*/
{
if ( a1 == -4 ) /*0x1017ee7f*/
{
v12 = (unsigned __int8 *)(a3 + 5); /*0x1017ee81*/
v13 = (bool *)(v6 + 1313); /*0x1017ee84*/
for ( i = 16; i != 0; --i ) /*0x1017ee8a*/
{
v15 = *v12; /*0x1017ee90*/
*(v13 - 2) = *v12 >> 6; /*0x1017ee97*/
*v13 = (v15 & 0x20) != 0; /*0x1017eea7*/
*(v13 - 1) = (v15 >> 2) & 7; /*0x1017eea9*/
v13 += 16; /*0x1017eeac*/
++v12; /*0x1017eeaf*/
}
}
return 0; /*0x1017eeb1*/
}
if ( a3[4] != 8 ) /*0x1017edee*/
{
if ( a3[4] != 10 ) /*0x1017edf3*/
{
sub_1017D8A0(result: a1, a2: v6); /*0x1017edf5*/
return 0; /*0x1017ee02*/
}
if ( a1 == -2 && a2 >= 7 ) /*0x1017ee0f*/
{
v8 = (unsigned __int8)a3[5]; /*0x1017ee15*/
if ( v8 <= 0x7F ) /*0x1017ee1c*/
{
sub_1015A510(a1: a4, a2: v8, a3: 0, a4: (int)(a3 + 7), a5: a2 - 6); /*0x1017ee2e*/
return 0; /*0x1017ee3e*/
}
}
return 0; /*0x1017ee1c*/
}
if ( a1 != -2 || a2 > 0x45 ) /*0x1017ee47*/
return 0; /*0x1017eeb5*/
v9 = 0; /*0x1017ee49*/
v10 = a2 + 1; /*0x1017ee4b*/
if ( a2 != -1 ) /*0x1017ee4c*/
{
do /*0x1017ee5c*/
{
v11 = *a3++; /*0x1017ee50*/
byte_109F5FC0[v9++] = v11; /*0x1017ee53*/
}
while ( v9 < v10 ); /*0x1017ee5c*/
}
v16[0] = byte_109F5FC0; /*0x1017ee63*/
sub_1017E990(a1: v16, a2: a4); /*0x1017ee6b*/
return 0; /*0x1017edfb*/
}
