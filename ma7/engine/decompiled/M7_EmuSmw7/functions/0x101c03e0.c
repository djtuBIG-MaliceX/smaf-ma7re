// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C03E0
// address: 0x101c03e0
// end: 0x101c05db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C03E0@<eax>(int a1@<ebx>, int a2, char a3)
{
int v3; // esi
char *v4; // edi
int result; // eax
_DWORD *v6; // ebp
unsigned int i; // ebp
int (*v8)(); // eax
int v9; // ecx
int (*v10)(); // eax
int v11; // eax
int v12; // [esp+8h] [ebp-Ch]
int v13; // [esp+Ch] [ebp-8h]
int v14; // [esp+Ch] [ebp-8h]
int v15; // [esp+10h] [ebp-4h] BYREF

v12 = (unsigned __int8)byte_105CA0EC[a1]; /*0x101c03f9*/
v3 = dword_10A4C4E0 + 552 * v12; /*0x101c040d*/
v4 = (char *)dword_10A4C4E4 + 140 * v12; /*0x101c040f*/
v13 = *(_DWORD *)(v3 + 4); /*0x101c0411*/
if ( *((_DWORD *)v4 + 24) == 0 ) /*0x101c041a*/
return -3; /*0x101c0426*/
if ( *(_BYTE *)(v3 + 29) != 0xFF ) /*0x101c042c*/
{
v6 = (_DWORD *)((char *)dword_10A4C4E4 + 2616); /*0x101c042e*/
sub_102009B0(a1: (char *)dword_10A4C4E4 + 2616); /*0x101c0435*/
if ( *v6 == 0 ) /*0x101c0442*/
return -3; /*0x101c044f*/
sub_101CC7D0(a1: 29, a2: 127); /*0x101c0454*/
}
if ( v4[44] == 5 ) /*0x101c0462*/
sub_101F6EB0(a1, a2: 2, a3: 0, a4: a3, a5: 0); /*0x101c046d*/
else
sub_101F6EB0(a1, a2: 0, a3: 0, a4: a3, a5: 0); /*0x101c0479*/
for ( i = 0; i < 0x20; ++i ) /*0x101c0481*/
sub_101FDA70(a1, a2: i); /*0x101c0485*/
sub_101F4770(a1); /*0x101c0494*/
v8 = off_105CB86C[10 * a2]; /*0x101c04a3*/
if ( v8 == nullptr ) /*0x101c04ae*/
goto LABEL_18; /*0x101c04ae*/
result = ((int (__cdecl *)(int *))v8)(a1: &dword_10A4C4E8[2 * v12]); /*0x101c04bc*/
if ( result < 0 ) /*0x101c04c3*/
return result; /*0x101c04c3*/
if ( result != 0 ) /*0x101c04c9*/
{
v9 = *(_DWORD *)(v3 + 4); /*0x101c04cb*/
if ( v9 > result ) /*0x101c04d0*/
{
v14 = result; /*0x101c04d4*/
result = sub_10200B30(a1: *(unsigned __int8 *)(v3 + 28), a2: v9 - result); /*0x101c04de*/
if ( result < 0 ) /*0x101c04e8*/
return result; /*0x101c04e8*/
*(_DWORD *)(v3 + 4) = v14; /*0x101c04f2*/
}
}
else
{
LABEL_18:
if ( *(_DWORD *)(v3 + 4) != 0 ) /*0x101c04fc*/
{
result = sub_10200B30(a1: *(unsigned __int8 *)(v3 + 28), a2: *(_DWORD *)(v3 + 4)); /*0x101c0504*/
if ( result < 0 ) /*0x101c050e*/
return result; /*0x101c050e*/
if ( *(_DWORD *)(v3 + 4) == v13 ) /*0x101c051b*/
*(_DWORD *)v3 = 0; /*0x101c051d*/
*(_DWORD *)(v3 + 4) = 0; /*0x101c0523*/
}
}
v10 = off_105CB874[10 * a2]; /*0x101c052a*/
if ( v10 != nullptr ) /*0x101c0532*/
((void (__cdecl *)(int *, int))v10)(a1: &dword_10A4C4E8[2 * v12], a2: 20); /*0x101c0542*/
result = sub_101CC8D0(a1: (char *)&unk_105CAA80 + 96 * a1, a2: 96); /*0x101c0555*/
if ( result >= 0 ) /*0x101c055f*/
{
if ( v4[54] >= 0 ) /*0x101c0566*/
{
v11 = sub_101F4B20(a1, a2: 0, a3: *((_DWORD *)v4 + 24)); /*0x101c05a6*/
}
else
{
v15 = a1; /*0x101c056a*/
result = sub_101FB740(a1: 1, a2: 179, a3: v4[54] & 3, a4: &v15); /*0x101c0581*/
if ( result < 0 ) /*0x101c058b*/
return result; /*0x101c058b*/
v11 = sub_101F4B20(a1, a2: (v4[54] & 3) + 2, a3: *((_DWORD *)v4 + 24)); /*0x101c059d*/
}
result = sub_101CC8D0(a1: *((_DWORD *)v4 + 24), a2: v11); /*0x101c05b3*/
if ( result >= 0 ) /*0x101c05bd*/
{
sub_101CC7D0(a1: 27, a2: 126); /*0x101c05c3*/
*((_DWORD *)v4 + 15) = 20; /*0x101c05cb*/
return 0; /*0x101c05d2*/
}
}
return result; /*0x101c041c*/
}
