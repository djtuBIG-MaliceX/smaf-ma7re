// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022FCA0
// address: 0x1022fca0
// end: 0x1022fe9b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1022FCA0@<eax>(int a1@<ebx>, int a2, char a3)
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

v12 = (unsigned __int8)byte_10698124[a1]; /*0x1022fcb9*/
v3 = dword_10A8CC70 + 552 * v12; /*0x1022fccd*/
v4 = (char *)dword_10A8CC74 + 140 * v12; /*0x1022fccf*/
v13 = *(_DWORD *)(v3 + 4); /*0x1022fcd1*/
if ( *((_DWORD *)v4 + 24) == 0 ) /*0x1022fcda*/
return -3; /*0x1022fce6*/
if ( *(_BYTE *)(v3 + 29) != 0xFF ) /*0x1022fcec*/
{
v6 = (_DWORD *)((char *)dword_10A8CC74 + 2616); /*0x1022fcee*/
sub_10265D80(a1: (char *)dword_10A8CC74 + 2616); /*0x1022fcf5*/
if ( *v6 == 0 ) /*0x1022fd02*/
return -3; /*0x1022fd0f*/
sub_1023B800(a1: 29, a2: 127); /*0x1022fd14*/
}
if ( v4[44] == 5 ) /*0x1022fd22*/
sub_1025C360(a1, a2: 2, a3: 0, a4: a3, a5: 0); /*0x1022fd2d*/
else
sub_1025C360(a1, a2: 0, a3: 0, a4: a3, a5: 0); /*0x1022fd39*/
for ( i = 0; i < 0x20; ++i ) /*0x1022fd41*/
sub_10262F20(a1, a2: i); /*0x1022fd45*/
sub_10259CA0(a1); /*0x1022fd54*/
v8 = off_10699824[10 * a2]; /*0x1022fd63*/
if ( v8 == nullptr ) /*0x1022fd6e*/
goto LABEL_18; /*0x1022fd6e*/
result = ((int (__cdecl *)(int *))v8)(a1: &dword_10A8CC78[2 * v12]); /*0x1022fd7c*/
if ( result < 0 ) /*0x1022fd83*/
return result; /*0x1022fd83*/
if ( result != 0 ) /*0x1022fd89*/
{
v9 = *(_DWORD *)(v3 + 4); /*0x1022fd8b*/
if ( v9 > result ) /*0x1022fd90*/
{
v14 = result; /*0x1022fd94*/
result = sub_10265F00(a1: *(unsigned __int8 *)(v3 + 28), a2: v9 - result); /*0x1022fd9e*/
if ( result < 0 ) /*0x1022fda8*/
return result; /*0x1022fda8*/
*(_DWORD *)(v3 + 4) = v14; /*0x1022fdb2*/
}
}
else
{
LABEL_18:
if ( *(_DWORD *)(v3 + 4) != 0 ) /*0x1022fdbc*/
{
result = sub_10265F00(a1: *(unsigned __int8 *)(v3 + 28), a2: *(_DWORD *)(v3 + 4)); /*0x1022fdc4*/
if ( result < 0 ) /*0x1022fdce*/
return result; /*0x1022fdce*/
if ( *(_DWORD *)(v3 + 4) == v13 ) /*0x1022fddb*/
*(_DWORD *)v3 = 0; /*0x1022fddd*/
*(_DWORD *)(v3 + 4) = 0; /*0x1022fde3*/
}
}
v10 = off_1069982C[10 * a2]; /*0x1022fdea*/
if ( v10 != nullptr ) /*0x1022fdf2*/
((void (__cdecl *)(int *, int))v10)(a1: &dword_10A8CC78[2 * v12], a2: 20); /*0x1022fe02*/
result = sub_1023B900(a1: (char *)&unk_10698AB8 + 96 * a1, a2: 96); /*0x1022fe15*/
if ( result >= 0 ) /*0x1022fe1f*/
{
if ( v4[54] >= 0 ) /*0x1022fe26*/
{
v11 = sub_10259FD0(a1, a2: 0, a3: *((_DWORD *)v4 + 24)); /*0x1022fe66*/
}
else
{
v15 = a1; /*0x1022fe2a*/
result = sub_10260BF0(a1: 1, a2: 179, a3: v4[54] & 3, a4: &v15); /*0x1022fe41*/
if ( result < 0 ) /*0x1022fe4b*/
return result; /*0x1022fe4b*/
v11 = sub_10259FD0(a1, a2: (v4[54] & 3) + 2, a3: *((_DWORD *)v4 + 24)); /*0x1022fe5d*/
}
result = sub_1023B900(a1: *((_DWORD *)v4 + 24), a2: v11); /*0x1022fe73*/
if ( result >= 0 ) /*0x1022fe7d*/
{
sub_1023B800(a1: 27, a2: 126); /*0x1022fe83*/
*((_DWORD *)v4 + 15) = 20; /*0x1022fe8b*/
return 0; /*0x1022fe92*/
}
}
return result; /*0x1022fcdc*/
}
