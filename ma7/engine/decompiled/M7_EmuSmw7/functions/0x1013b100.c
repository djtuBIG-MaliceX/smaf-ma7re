// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013B100
// address: 0x1013b100
// end: 0x1013b254
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1013B100()
{
int *v0; // edi
int result; // eax
unsigned int v2; // ebx
unsigned int v3; // esi
_BYTE *v4; // eax
__int16 v5; // cx
_BYTE *v6; // eax
int v7; // ebp
__int16 v8; // dx
int v9; // edx
int v10; // ebp
bool v11; // sf
unsigned int v12; // esi
unsigned int v13; // ecx
unsigned int i; // [esp+14h] [ebp-Ch] BYREF
_BYTE v15[4]; // [esp+18h] [ebp-8h] BYREF
int v16; // [esp+1Ch] [ebp-4h]

v0 = (int *)dword_109DA810; /*0x1013b10d*/
result = -3; /*0x1013b116*/
if ( *(int *)dword_109DA810 >= 7 ) /*0x1013b11b*/
{
v2 = 0; /*0x1013b121*/
v15[0] = 0; /*0x1013b123*/
v15[1] = 0; /*0x1013b128*/
v16 = 0; /*0x1013b12d*/
v3 = 0; /*0x1013b131*/
for ( i = 0; ; v2 = i ) /*0x1013b133*/
{
if ( result >= 0 ) /*0x1013b142*/
goto LABEL_14; /*0x1013b142*/
v4 = (_BYTE *)v0[1]; /*0x1013b148*/
HIBYTE(v5) = *v4; /*0x1013b14d*/
LOBYTE(v5) = v4[1]; /*0x1013b14f*/
if ( (v5 & 0xFFF0) != 0xFFF0 ) /*0x1013b15e*/
break; /*0x1013b15e*/
LABEL_9:
result = sub_1013AFE0(a1: (int)v15, a2: &i); /*0x1013b197*/
if ( result < 0 ) /*0x1013b1aa*/
{
v9 = *v0 - 1; /*0x1013b1b2*/
++v0[1]; /*0x1013b1b3*/
*v0 = v9; /*0x1013b1b6*/
++v3; /*0x1013b1b8*/
}
if ( v3 > 0x1000 ) /*0x1013b1bf*/
{
if ( result < 0 ) /*0x1013b1c7*/
return result; /*0x1013b1c7*/
v2 = i; /*0x1013b1cd*/
LABEL_14:
v0[2] += v3; /*0x1013b1d1*/
v10 = result; /*0x1013b1d7*/
if ( *v0 <= 7 ) /*0x1013b1d9*/
{
v11 = result < 0; /*0x1013b20c*/
}
else
{
while ( 1 ) /*0x1013b1e4*/
{
result = sub_1013AF40(a1: (int)v15); /*0x1013b1e4*/
v11 = result < 0; /*0x1013b1e9*/
if ( result != 0 ) /*0x1013b1eb*/
break; /*0x1013b1eb*/
if ( *v0 >= 0 ) /*0x1013b1f1*/
{
v10 += v16; /*0x1013b1f3*/
++v2; /*0x1013b1f7*/
if ( *v0 > 7 ) /*0x1013b1fb*/
continue; /*0x1013b1fb*/
}
goto LABEL_22; /*0x1013b1fb*/
}
}
if ( !v11 ) /*0x1013b20e*/
{
LABEL_22:
v12 = v0[5]; /*0x1013b210*/
v0[3] = v10; /*0x1013b21c*/
v13 = (v2 << 10) / v12; /*0x1013b21f*/
v0[6] = 8 * v10 / v13; /*0x1013b23c*/
v0[8] = 1000 * v13 + (1000 * ((v2 << 10) % v12) + v12 - 1) / v12; /*0x1013b247*/
return 0; /*0x1013b24a*/
}
return result; /*0x1013b24a*/
}
}
while ( 1 ) /*0x1013b165*/
{
v6 = (_BYTE *)(v0[1] + 1); /*0x1013b165*/
v7 = *v0 - 1; /*0x1013b166*/
v0[1] = (int)v6; /*0x1013b167*/
++v3; /*0x1013b16e*/
*v0 = v7; /*0x1013b172*/
if ( v7 < 7 || v3 > 0x1000 ) /*0x1013b180*/
return -3; /*0x1013b1ff*/
LOBYTE(v8) = v6[1]; /*0x1013b182*/
HIBYTE(v8) = *v6; /*0x1013b187*/
if ( (v8 & 0xFFF0) == 0xFFF0 ) /*0x1013b195*/
goto LABEL_9; /*0x1013b195*/
}
}
return result; /*0x1013b204*/
}
