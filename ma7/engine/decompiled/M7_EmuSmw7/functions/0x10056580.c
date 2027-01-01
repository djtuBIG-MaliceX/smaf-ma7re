// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10056580
// address: 0x10056580
// end: 0x1005678c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10056580()
{
unsigned int v0; // esi
bool v1; // zf
int v2; // ebp
char *v3; // edi
int i; // ebx
int result; // eax
int v6; // ebp
unsigned int v7; // edi
int v8; // ebx
unsigned int v9; // eax
unsigned int v10; // ecx
_BYTE v11[4]; // [esp+10h] [ebp-14h] BYREF
int v12; // [esp+14h] [ebp-10h]
char *v13; // [esp+18h] [ebp-Ch]
int v14; // [esp+1Ch] [ebp-8h]
int v15; // [esp+20h] [ebp-4h]

v0 = 0; /*0x1005658b*/
v11[0] = -1; /*0x1005658d*/
v11[1] = -1; /*0x10056592*/
v1 = *(_DWORD *)(dword_107E97BC + 1560) == 0; /*0x10056597*/
v15 = 0; /*0x1005659e*/
if ( !v1 /*0x100565be*/
|| *(_DWORD *)(dword_107E97BC + 2032) != 0
|| *(_DWORD *)(dword_107E97BC + 2504) != 0
|| *(_DWORD *)(dword_107E97BC + 2976) != 0 )
{
v12 = *(_DWORD *)(dword_107E97BC + 4448); /*0x10056639*/
*(_DWORD *)(dword_107E97BC + 4448) = 0; /*0x1005663d*/
sub_10068680(a1: &unk_107E9788, a2: 1000); /*0x10056643*/
v6 = 0; /*0x1005664b*/
v14 = 0; /*0x1005664d*/
v13 = (char *)&unk_107EAA90; /*0x10056651*/
v7 = 0; /*0x10056659*/
do /*0x10056762*/
{
if ( sub_10272F90(a1: v13) == 4 ) /*0x10056670*/
{
v8 = *(_DWORD *)(dword_107E97BC + v6 + 1560); /*0x1005667b*/
if ( dword_107EAA18 == 0 ) /*0x10056689*/
{
if ( (v8 & 0x14) != 0 || (v8 & 0x348000) != 0 ) /*0x10056696*/
{
result = sub_10053AF0(a1: v0); /*0x10056698*/
v15 = 1; /*0x1005669f*/
if ( result < 0 ) /*0x100566a7*/
return result; /*0x100566a7*/
}
if ( (v8 & 0xC000C) != 0 ) /*0x100566b3*/
{
v9 = *(__int16 *)(v14 + dword_107EA920 + 8); /*0x100566bf*/
if ( dword_107EA9CC[v0] != v9 ) /*0x100566cb*/
{
dword_107EA9CC[v0] = v9; /*0x100566cd*/
v10 = dword_107EA9DC[v0]; /*0x100566d4*/
if ( v10 != 255 ) /*0x100566e1*/
{
sub_1001A970(a1: v10, a2: v9 >> 4); /*0x100566e8*/
v15 = 1; /*0x100566f0*/
}
}
}
}
if ( v8 != 0 && *(_DWORD *)(dword_107E97BC + v6 + 1928) == 0 ) /*0x1005670a*/
v12 |= 1 << v0; /*0x1005671b*/
}
else
{
v12 &= ~(1 << v0); /*0x10056732*/
}
v7 += 176; /*0x1005673e*/
++v0; /*0x1005674d*/
v6 += 472; /*0x1005674e*/
v13 += 176; /*0x1005675a*/
v14 += 24; /*0x1005675e*/
}
while ( v7 < 0x2C0 ); /*0x10056762*/
if ( v15 == 1 ) /*0x1005676d*/
sub_10025010(a1: 0, a2: (int)v11, a3: 2u); /*0x10056778*/
return v12; /*0x10056780*/
}
else if ( *(_DWORD *)(dword_107E97BC + 4448) != 0 ) /*0x100565c8*/
{
v2 = *(_DWORD *)(dword_107E97BC + 4448); /*0x100565d4*/
*(_DWORD *)(dword_107E97BC + 4448) = 0; /*0x100565d6*/
sub_10068680(a1: &unk_107E9788, a2: 1000); /*0x100565dc*/
v3 = (char *)&unk_107EAA90; /*0x100565e4*/
for ( i = 4; i != 0; --i ) /*0x100565e9*/
{
if ( sub_10272F90(a1: v3) != 4 ) /*0x100565fc*/
v2 &= ~(1 << v0); /*0x10056609*/
LOBYTE(v0) = v0 + 1; /*0x1005660b*/
v3 += 176; /*0x1005660c*/
}
return v2; /*0x10056617*/
}
else
{
return 0; /*0x10056622*/
}
}
