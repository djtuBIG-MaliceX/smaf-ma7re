// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10117A30
// address: 0x10117a30
// end: 0x10117b4c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10117A30@<eax>(int a1@<eax>, unsigned int a2@<edx>, char *a3@<ecx>, int a4)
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

v5 = a2 < 4; /*0x10117a3b*/
v6 = *(_DWORD *)(a4 + 4); /*0x10117a3e*/
v16[0] = a3; /*0x10117a41*/
v16[1] = a2; /*0x10117a45*/
if ( v5 || a3[1] != 67 || a3[2] != 2 || a3[3] != 2 ) /*0x10117a67*/
return 0; /*0x10117a67*/
if ( a3[4] == 3 ) /*0x10117a75*/
{
if ( a1 == -4 ) /*0x10117b0f*/
{
v12 = (unsigned __int8 *)(a3 + 5); /*0x10117b11*/
v13 = (bool *)(v6 + 1313); /*0x10117b14*/
for ( i = 16; i != 0; --i ) /*0x10117b1a*/
{
v15 = *v12; /*0x10117b20*/
*(v13 - 2) = *v12 >> 6; /*0x10117b27*/
*v13 = (v15 & 0x20) != 0; /*0x10117b37*/
*(v13 - 1) = (v15 >> 2) & 7; /*0x10117b39*/
v13 += 16; /*0x10117b3c*/
++v12; /*0x10117b3f*/
}
}
return 0; /*0x10117b41*/
}
if ( a3[4] != 8 ) /*0x10117a7e*/
{
if ( a3[4] != 10 ) /*0x10117a83*/
{
sub_1017D8A0(a1: a3, a2: v6); /*0x10117a85*/
return 0; /*0x10117a92*/
}
if ( a1 == -2 && a2 >= 7 ) /*0x10117a9f*/
{
v8 = (unsigned __int8)a3[5]; /*0x10117aa5*/
if ( v8 <= 0x7F ) /*0x10117aac*/
{
sub_100F2EC0(a1: a4, a2: v8, a3: 0, a4: (int)(a3 + 7), a5: a2 - 6); /*0x10117abe*/
return 0; /*0x10117ace*/
}
}
return 0; /*0x10117aac*/
}
if ( a1 != -2 || a2 > 0x45 ) /*0x10117ad7*/
return 0; /*0x10117b45*/
v9 = 0; /*0x10117ad9*/
v10 = a2 + 1; /*0x10117adb*/
if ( a2 != -1 ) /*0x10117adc*/
{
do /*0x10117aec*/
{
v11 = *a3++; /*0x10117ae0*/
byte_109B5D58[v9++] = v11; /*0x10117ae3*/
}
while ( v9 < v10 ); /*0x10117aec*/
}
v16[0] = byte_109B5D58; /*0x10117af3*/
sub_10117620(a1: v16, a2: a4); /*0x10117afb*/
return 0; /*0x10117a8b*/
}
