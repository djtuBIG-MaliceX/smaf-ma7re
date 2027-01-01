// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100481C0
// address: 0x100481c0
// end: 0x100482dc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100481C0@<eax>(int a1@<eax>, unsigned int a2@<edx>, char *a3@<ecx>, int a4)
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

v5 = a2 < 4; /*0x100481cb*/
v6 = *(_DWORD *)(a4 + 4); /*0x100481ce*/
v16[0] = a3; /*0x100481d1*/
v16[1] = a2; /*0x100481d5*/
if ( v5 || a3[1] != 67 || a3[2] != 2 || a3[3] != 2 ) /*0x100481f7*/
return 0; /*0x100481f7*/
if ( a3[4] == 3 ) /*0x10048205*/
{
if ( a1 == -4 ) /*0x1004829f*/
{
v12 = (unsigned __int8 *)(a3 + 5); /*0x100482a1*/
v13 = (bool *)(v6 + 1313); /*0x100482a4*/
for ( i = 16; i != 0; --i ) /*0x100482aa*/
{
v15 = *v12; /*0x100482b0*/
*(v13 - 2) = *v12 >> 6; /*0x100482b7*/
*v13 = (v15 & 0x20) != 0; /*0x100482c7*/
*(v13 - 1) = (v15 >> 2) & 7; /*0x100482c9*/
v13 += 16; /*0x100482cc*/
++v12; /*0x100482cf*/
}
}
return 0; /*0x100482d1*/
}
if ( a3[4] != 8 ) /*0x1004820e*/
{
if ( a3[4] != 10 ) /*0x10048213*/
{
sub_1017D8A0(a1: a3, a2: v6); /*0x10048215*/
return 0; /*0x10048222*/
}
if ( a1 == -2 && a2 >= 7 ) /*0x1004822f*/
{
v8 = (unsigned __int8)a3[5]; /*0x10048235*/
if ( v8 <= 0x7F ) /*0x1004823c*/
{
sub_10019610(a1: a4, a2: v8, a3: 0, a4: (int)(a3 + 7), a5: a2 - 6); /*0x1004824e*/
return 0; /*0x1004825e*/
}
}
return 0; /*0x1004823c*/
}
if ( a1 != -2 || a2 > 0x45 ) /*0x10048267*/
return 0; /*0x100482d5*/
v9 = 0; /*0x10048269*/
v10 = a2 + 1; /*0x1004826b*/
if ( a2 != -1 ) /*0x1004826c*/
{
do /*0x1004827c*/
{
v11 = *a3++; /*0x10048270*/
byte_107CFFA0[v9++] = v11; /*0x10048273*/
}
while ( v9 < v10 ); /*0x1004827c*/
}
v16[0] = byte_107CFFA0; /*0x10048283*/
sub_10047DB0(a1: v16, a2: a4); /*0x1004828b*/
return 0; /*0x1004821b*/
}
