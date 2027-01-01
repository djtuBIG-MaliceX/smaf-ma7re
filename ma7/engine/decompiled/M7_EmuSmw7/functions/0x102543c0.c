// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102543C0
// address: 0x102543c0
// end: 0x102544dc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102543C0@<eax>(int a1@<eax>, unsigned int a2@<edx>, char *a3@<ecx>, int a4)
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

v5 = a2 < 4; /*0x102543cb*/
v6 = *(_DWORD *)(a4 + 4); /*0x102543ce*/
v16[0] = a3; /*0x102543d1*/
v16[1] = a2; /*0x102543d5*/
if ( v5 || a3[1] != 67 || a3[2] != 2 || a3[3] != 2 ) /*0x102543f7*/
return 0; /*0x102543f7*/
if ( a3[4] == 3 ) /*0x10254405*/
{
if ( a1 == -4 ) /*0x1025449f*/
{
v12 = (unsigned __int8 *)(a3 + 5); /*0x102544a1*/
v13 = (bool *)(v6 + 1313); /*0x102544a4*/
for ( i = 16; i != 0; --i ) /*0x102544aa*/
{
v15 = *v12; /*0x102544b0*/
*(v13 - 2) = *v12 >> 6; /*0x102544b7*/
*v13 = (v15 & 0x20) != 0; /*0x102544c7*/
*(v13 - 1) = (v15 >> 2) & 7; /*0x102544c9*/
v13 += 16; /*0x102544cc*/
++v12; /*0x102544cf*/
}
}
return 0; /*0x102544d1*/
}
if ( a3[4] != 8 ) /*0x1025440e*/
{
if ( a3[4] != 10 ) /*0x10254413*/
{
sub_1017D8A0(result: a1, a2: v6); /*0x10254415*/
return 0; /*0x10254422*/
}
if ( a1 == -2 && a2 >= 7 ) /*0x1025442f*/
{
v8 = (unsigned __int8)a3[5]; /*0x10254435*/
if ( v8 <= 0x7F ) /*0x1025443c*/
{
sub_10231730(a1: a4, a2: v8, a3: 0, a4: (int)(a3 + 7), a5: a2 - 6); /*0x1025444e*/
return 0; /*0x1025445e*/
}
}
return 0; /*0x1025443c*/
}
if ( a1 != -2 || a2 > 0x45 ) /*0x10254467*/
return 0; /*0x102544d5*/
v9 = 0; /*0x10254469*/
v10 = a2 + 1; /*0x1025446b*/
if ( a2 != -1 ) /*0x1025446c*/
{
do /*0x1025447c*/
{
v11 = *a3++; /*0x10254470*/
byte_10A90A98[v9++] = v11; /*0x10254473*/
}
while ( v9 < v10 ); /*0x1025447c*/
}
v16[0] = byte_10A90A98; /*0x10254483*/
sub_10253FB0(a1: v16, a2: a4); /*0x1025448b*/
return 0; /*0x1025441b*/
}
