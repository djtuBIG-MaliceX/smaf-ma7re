// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10059AF0
// address: 0x10059af0
// end: 0x10059cc9
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10059AF0(int a1)
{
int v1; // ebp
int v2; // ecx
int *v3; // eax
int i; // esi
int v5; // ecx
int *v6; // eax
int j; // esi
_DWORD *v8; // eax
int k; // ecx
_DWORD *v10; // eax
int v11; // esi
_DWORD *v12; // eax
_DWORD *v13; // eax
int v14; // esi
_DWORD *result; // eax

if ( a1 == 3 ) /*0x10059b02*/
{
v1 = 31; /*0x10059b16*/
}
else if ( a1 == 5 ) /*0x10059b06*/
{
v1 = 64; /*0x10059b0f*/
}
else
{
v1 = 32; /*0x10059b08*/
}
dword_107EBB80 = a1; /*0x10059b1b*/
dword_107EBB78 = (int)&dword_107EBB80; /*0x10059b27*/
v2 = 0; /*0x10059b31*/
v3 = &dword_107EBB88; /*0x10059b33*/
for ( i = 64; i != 0; --i ) /*0x10059b38*/
{
*((_BYTE *)v3 + 16) = v2; /*0x10059b42*/
v3[1] = 0; /*0x10059b45*/
*v3 = 0; /*0x10059b48*/
*(v3 - 1) = 0; /*0x10059b4a*/
v3[2] = 1; /*0x10059b4d*/
v3[3] = 2; /*0x10059b50*/
++v2; /*0x10059b53*/
v3 += 6; /*0x10059b54*/
}
v5 = 0; /*0x10059b5a*/
v6 = &dword_107EC1D0; /*0x10059b5c*/
for ( j = 64; j != 0; --j ) /*0x10059b61*/
{
*((_BYTE *)v6 + 16) = v5; /*0x10059b66*/
v6[1] = 0; /*0x10059b69*/
*v6 = 0; /*0x10059b6c*/
*(v6 - 1) = 0; /*0x10059b6e*/
v6[2] = 1; /*0x10059b71*/
v6[3] = 2; /*0x10059b74*/
++v5; /*0x10059b77*/
v6 += 6; /*0x10059b78*/
}
v8 = &unk_107EC81C; /*0x10059b7e*/
for ( k = 64; k != 0; --k ) /*0x10059b83*/
{
*(v8 - 2) = 1; /*0x10059b88*/
*((_BYTE *)v8 - 4) = 0; /*0x10059b8b*/
*v8 = 0; /*0x10059b8e*/
*((_BYTE *)v8 - 3) = 0; /*0x10059b90*/
v8 += 3; /*0x10059b93*/
}
dword_107EEB14 = -1; /*0x10059b9c*/
dword_107EEB18 = -1; /*0x10059ba1*/
dword_107EEB1C = -1; /*0x10059ba6*/
dword_107EEB20 = -1; /*0x10059bab*/
dword_107EEB24 = -1; /*0x10059bb0*/
dword_107EEB28 = -1; /*0x10059bb5*/
memset(&unk_107EEB2C, 0xFFu, 0x600u); /*0x10059bc4*/
memset(&unk_107ECB14, 0, 0x2000u); /*0x10059bd2*/
if ( (unsigned int)(v1 + 1) > 1 ) /*0x10059bd9*/
{
v10 = &unk_107EBB9C; /*0x10059bdb*/
v11 = v1; /*0x10059be0*/
do /*0x10059bf1*/
{
--v11; /*0x10059be3*/
v10[1] = v10 - 6; /*0x10059be7*/
*v10 = v10 + 6; /*0x10059bed*/
v10 += 6; /*0x10059bef*/
}
while ( v11 != 0 ); /*0x10059bf1*/
}
dword_107EF13C = (int)&unk_107EBB9C + 24 * v1; /*0x10059c10*/
dword_107EF12C = (int)&dword_107EBBB4[6 * v1]; /*0x10059c15*/
dword_107EBB88 = (int)&dword_107EBBB4[6 * v1]; /*0x10059c1b*/
dword_107EF134 = (int)&dword_107EBB84[6 * v1]; /*0x10059c21*/
dword_107EBB84[0] = (int)&unk_107EBB9C; /*0x10059c29*/
*(_DWORD *)(dword_107EF12C + 4) = 0; /*0x10059c33*/
dword_107EBBB4[6 * v1] = dword_107EBB84; /*0x10059c36*/
v12 = (_DWORD *)dword_107EF13C; /*0x10059c42*/
*(_DWORD *)(dword_107EF13C + 4) = dword_107EF134; /*0x10059c47*/
*v12 = 0; /*0x10059c4f*/
if ( (unsigned int)(v1 + 1) > 1 ) /*0x10059c51*/
{
v13 = &unk_107EC1E4; /*0x10059c53*/
v14 = v1; /*0x10059c58*/
do /*0x10059c6e*/
{
--v14; /*0x10059c60*/
v13[1] = v13 - 6; /*0x10059c64*/
*v13 = v13 + 6; /*0x10059c6a*/
v13 += 6; /*0x10059c6c*/
}
while ( v14 != 0 ); /*0x10059c6e*/
}
dword_107EF138 = (int)&dword_107EC1CC[6 * v1]; /*0x10059c81*/
dword_107EF140 = (int)&unk_107EC1E4 + 24 * v1; /*0x10059c8e*/
dword_107EF130 = (int)&dword_107EC1FC[6 * v1]; /*0x10059c93*/
dword_107EC1D0 = (int)&dword_107EC1FC[6 * v1]; /*0x10059c99*/
dword_107EC1CC[0] = (int)&unk_107EC1E4; /*0x10059ca0*/
*(_DWORD *)(dword_107EF130 + 4) = 0; /*0x10059cac*/
dword_107EC1FC[6 * v1] = dword_107EC1CC; /*0x10059caf*/
result = (_DWORD *)dword_107EF140; /*0x10059cb5*/
*(_DWORD *)(dword_107EF140 + 4) = dword_107EF138; /*0x10059cc2*/
*result = 0; /*0x10059cc5*/
return result; /*0x10059c9f*/
}
