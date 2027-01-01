// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B0530
// address: 0x100b0530
// end: 0x100b064c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B0530@<eax>(int a1@<eax>, unsigned int a2@<edx>, char *a3@<ecx>, int a4)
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

v5 = a2 < 4; /*0x100b053b*/
v6 = *(_DWORD *)(a4 + 4); /*0x100b053e*/
v16[0] = a3; /*0x100b0541*/
v16[1] = a2; /*0x100b0545*/
if ( v5 || a3[1] != 67 || a3[2] != 2 || a3[3] != 2 ) /*0x100b0567*/
return 0; /*0x100b0567*/
if ( a3[4] == 3 ) /*0x100b0575*/
{
if ( a1 == -4 ) /*0x100b060f*/
{
v12 = (unsigned __int8 *)(a3 + 5); /*0x100b0611*/
v13 = (bool *)(v6 + 1313); /*0x100b0614*/
for ( i = 16; i != 0; --i ) /*0x100b061a*/
{
v15 = *v12; /*0x100b0620*/
*(v13 - 2) = *v12 >> 6; /*0x100b0627*/
*v13 = (v15 & 0x20) != 0; /*0x100b0637*/
*(v13 - 1) = (v15 >> 2) & 7; /*0x100b0639*/
v13 += 16; /*0x100b063c*/
++v12; /*0x100b063f*/
}
}
return 0; /*0x100b0641*/
}
if ( a3[4] != 8 ) /*0x100b057e*/
{
if ( a3[4] != 10 ) /*0x100b0583*/
{
sub_1017D8A0(a1: a3, a2: v6); /*0x100b0585*/
return 0; /*0x100b0592*/
}
if ( a1 == -2 && a2 >= 7 ) /*0x100b059f*/
{
v8 = (unsigned __int8)a3[5]; /*0x100b05a5*/
if ( v8 <= 0x7F ) /*0x100b05ac*/
{
sub_1008BC20(a1: a4, a2: v8, a3: 0, a4: (int)(a3 + 7), a5: a2 - 6); /*0x100b05be*/
return 0; /*0x100b05ce*/
}
}
return 0; /*0x100b05ac*/
}
if ( a1 != -2 || a2 > 0x45 ) /*0x100b05d7*/
return 0; /*0x100b0645*/
v9 = 0; /*0x100b05d9*/
v10 = a2 + 1; /*0x100b05db*/
if ( a2 != -1 ) /*0x100b05dc*/
{
do /*0x100b05ec*/
{
v11 = *a3++; /*0x100b05e0*/
byte_10975AF0[v9++] = v11; /*0x100b05e3*/
}
while ( v9 < v10 ); /*0x100b05ec*/
}
v16[0] = byte_10975AF0; /*0x100b05f3*/
sub_100B0120(a1: v16, a2: a4); /*0x100b05fb*/
return 0; /*0x100b058b*/
}
