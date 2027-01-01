// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10159330
// address: 0x10159330
// end: 0x1015952b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10159330@<eax>(int a1@<ebx>, int a2, char a3)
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

v12 = (unsigned __int8)byte_104FD524[a1]; /*0x10159349*/
v3 = dword_109F20E8 + 552 * v12; /*0x1015935d*/
v4 = (char *)dword_109F20EC + 140 * v12; /*0x1015935f*/
v13 = *(_DWORD *)(v3 + 4); /*0x10159361*/
if ( *((_DWORD *)v4 + 24) == 0 ) /*0x1015936a*/
return -3; /*0x10159376*/
if ( *(_BYTE *)(v3 + 29) != 0xFF ) /*0x1015937c*/
{
v6 = (_DWORD *)((char *)dword_109F20EC + 2616); /*0x1015937e*/
sub_10190120(a1: (char *)dword_109F20EC + 2616); /*0x10159385*/
if ( *v6 == 0 ) /*0x10159392*/
return -3; /*0x1015939f*/
sub_10165080(a1: 29, a2: 127); /*0x101593a4*/
}
if ( v4[44] == 5 ) /*0x101593b2*/
sub_10186A90(a1, a2: 2, a3: 0, a4: a3, a5: 0); /*0x101593bd*/
else
sub_10186A90(a1, a2: 0, a3: 0, a4: a3, a5: 0); /*0x101593c9*/
for ( i = 0; i < 0x20; ++i ) /*0x101593d1*/
sub_1018D420(a1, a2: i); /*0x101593d5*/
sub_101843D0(a1); /*0x101593e4*/
v8 = off_104FEC24[10 * a2]; /*0x101593f3*/
if ( v8 == nullptr ) /*0x101593fe*/
goto LABEL_18; /*0x101593fe*/
result = ((int (__cdecl *)(int *))v8)(a1: &dword_109F20F0[2 * v12]); /*0x1015940c*/
if ( result < 0 ) /*0x10159413*/
return result; /*0x10159413*/
if ( result != 0 ) /*0x10159419*/
{
v9 = *(_DWORD *)(v3 + 4); /*0x1015941b*/
if ( v9 > result ) /*0x10159420*/
{
v14 = result; /*0x10159424*/
result = sub_101902A0(a1: *(unsigned __int8 *)(v3 + 28), a2: v9 - result); /*0x1015942e*/
if ( result < 0 ) /*0x10159438*/
return result; /*0x10159438*/
*(_DWORD *)(v3 + 4) = v14; /*0x10159442*/
}
}
else
{
LABEL_18:
if ( *(_DWORD *)(v3 + 4) != 0 ) /*0x1015944c*/
{
result = sub_101902A0(a1: *(unsigned __int8 *)(v3 + 28), a2: *(_DWORD *)(v3 + 4)); /*0x10159454*/
if ( result < 0 ) /*0x1015945e*/
return result; /*0x1015945e*/
if ( *(_DWORD *)(v3 + 4) == v13 ) /*0x1015946b*/
*(_DWORD *)v3 = 0; /*0x1015946d*/
*(_DWORD *)(v3 + 4) = 0; /*0x10159473*/
}
}
v10 = off_104FEC2C[10 * a2]; /*0x1015947a*/
if ( v10 != nullptr ) /*0x10159482*/
((void (__cdecl *)(int *, int))v10)(a1: &dword_109F20F0[2 * v12], a2: 20); /*0x10159492*/
result = sub_10165180(a1: (char *)&unk_104FDEB8 + 96 * a1, a2: 96); /*0x101594a5*/
if ( result >= 0 ) /*0x101594af*/
{
if ( v4[54] >= 0 ) /*0x101594b6*/
{
v11 = sub_10184700(a1, a2: 0, a3: *((_DWORD *)v4 + 24)); /*0x101594f6*/
}
else
{
v15 = a1; /*0x101594ba*/
result = sub_1018B260(a1: 1, a2: 179, a3: v4[54] & 3, a4: &v15); /*0x101594d1*/
if ( result < 0 ) /*0x101594db*/
return result; /*0x101594db*/
v11 = sub_10184700(a1, a2: (v4[54] & 3) + 2, a3: *((_DWORD *)v4 + 24)); /*0x101594ed*/
}
result = sub_10165180(a1: *((_DWORD *)v4 + 24), a2: v11); /*0x10159503*/
if ( result >= 0 ) /*0x1015950d*/
{
sub_10165080(a1: 27, a2: 126); /*0x10159513*/
*((_DWORD *)v4 + 15) = 20; /*0x1015951b*/
return 0; /*0x10159522*/
}
}
return result; /*0x1015936c*/
}
