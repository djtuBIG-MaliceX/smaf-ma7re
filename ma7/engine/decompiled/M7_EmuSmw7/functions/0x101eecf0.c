// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EECF0
// address: 0x101eecf0
// end: 0x101eee0c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EECF0@<eax>(int a1@<eax>, unsigned int a2@<edx>, char *a3@<ecx>, int a4)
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

v5 = a2 < 4; /*0x101eecfb*/
v6 = *(_DWORD *)(a4 + 4); /*0x101eecfe*/
v16[0] = a3; /*0x101eed01*/
v16[1] = a2; /*0x101eed05*/
if ( v5 || a3[1] != 67 || a3[2] != 2 || a3[3] != 2 ) /*0x101eed27*/
return 0; /*0x101eed27*/
if ( a3[4] == 3 ) /*0x101eed35*/
{
if ( a1 == -4 ) /*0x101eedcf*/
{
v12 = (unsigned __int8 *)(a3 + 5); /*0x101eedd1*/
v13 = (bool *)(v6 + 1313); /*0x101eedd4*/
for ( i = 16; i != 0; --i ) /*0x101eedda*/
{
v15 = *v12; /*0x101eede0*/
*(v13 - 2) = *v12 >> 6; /*0x101eede7*/
*v13 = (v15 & 0x20) != 0; /*0x101eedf7*/
*(v13 - 1) = (v15 >> 2) & 7; /*0x101eedf9*/
v13 += 16; /*0x101eedfc*/
++v12; /*0x101eedff*/
}
}
return 0; /*0x101eee01*/
}
if ( a3[4] != 8 ) /*0x101eed3e*/
{
if ( a3[4] != 10 ) /*0x101eed43*/
{
sub_101ED130(result: a1, a2: v6); /*0x101eed45*/
return 0; /*0x101eed52*/
}
if ( a1 == -2 && a2 >= 7 ) /*0x101eed5f*/
{
v8 = (unsigned __int8)a3[5]; /*0x101eed65*/
if ( v8 <= 0x7F ) /*0x101eed6c*/
{
sub_101C1780(a1: a4, a2: v8, a3: 0, a4: (int)(a3 + 7), a5: a2 - 6); /*0x101eed7e*/
return 0; /*0x101eed8e*/
}
}
return 0; /*0x101eed6c*/
}
if ( a1 != -2 || a2 > 0x45 ) /*0x101eed97*/
return 0; /*0x101eee05*/
v9 = 0; /*0x101eed99*/
v10 = a2 + 1; /*0x101eed9b*/
if ( a2 != -1 ) /*0x101eed9c*/
{
do /*0x101eedac*/
{
v11 = *a3++; /*0x101eeda0*/
byte_10A508E0[v9++] = v11; /*0x101eeda3*/
}
while ( v9 < v10 ); /*0x101eedac*/
}
v16[0] = byte_10A508E0; /*0x101eedb3*/
sub_101EE8E0(a1: v16, a2: a4); /*0x101eedbb*/
return 0; /*0x101eed4b*/
}
