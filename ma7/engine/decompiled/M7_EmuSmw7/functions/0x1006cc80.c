// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006CC80
// address: 0x1006cc80
// end: 0x1006cdd4
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1006CC80()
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

v0 = (int *)dword_1095A340; /*0x1006cc8d*/
result = -3; /*0x1006cc96*/
if ( *(int *)dword_1095A340 >= 7 ) /*0x1006cc9b*/
{
v2 = 0; /*0x1006cca1*/
v15[0] = 0; /*0x1006cca3*/
v15[1] = 0; /*0x1006cca8*/
v16 = 0; /*0x1006ccad*/
v3 = 0; /*0x1006ccb1*/
for ( i = 0; ; v2 = i ) /*0x1006ccb3*/
{
if ( result >= 0 ) /*0x1006ccc2*/
goto LABEL_14; /*0x1006ccc2*/
v4 = (_BYTE *)v0[1]; /*0x1006ccc8*/
HIBYTE(v5) = *v4; /*0x1006cccd*/
LOBYTE(v5) = v4[1]; /*0x1006cccf*/
if ( (v5 & 0xFFF0) != 0xFFF0 ) /*0x1006ccde*/
break; /*0x1006ccde*/
LABEL_9:
result = sub_1006CB60(a1: (int)v15, a2: &i); /*0x1006cd17*/
if ( result < 0 ) /*0x1006cd2a*/
{
v9 = *v0 - 1; /*0x1006cd32*/
++v0[1]; /*0x1006cd33*/
*v0 = v9; /*0x1006cd36*/
++v3; /*0x1006cd38*/
}
if ( v3 > 0x1000 ) /*0x1006cd3f*/
{
if ( result < 0 ) /*0x1006cd47*/
return result; /*0x1006cd47*/
v2 = i; /*0x1006cd4d*/
LABEL_14:
v0[2] += v3; /*0x1006cd51*/
v10 = result; /*0x1006cd57*/
if ( *v0 <= 7 ) /*0x1006cd59*/
{
v11 = result < 0; /*0x1006cd8c*/
}
else
{
while ( 1 ) /*0x1006cd64*/
{
result = sub_1006CAC0(a1: (int)v15); /*0x1006cd64*/
v11 = result < 0; /*0x1006cd69*/
if ( result != 0 ) /*0x1006cd6b*/
break; /*0x1006cd6b*/
if ( *v0 >= 0 ) /*0x1006cd71*/
{
v10 += v16; /*0x1006cd73*/
++v2; /*0x1006cd77*/
if ( *v0 > 7 ) /*0x1006cd7b*/
continue; /*0x1006cd7b*/
}
goto LABEL_22; /*0x1006cd7b*/
}
}
if ( !v11 ) /*0x1006cd8e*/
{
LABEL_22:
v12 = v0[5]; /*0x1006cd90*/
v0[3] = v10; /*0x1006cd9c*/
v13 = (v2 << 10) / v12; /*0x1006cd9f*/
v0[6] = 8 * v10 / v13; /*0x1006cdbc*/
v0[8] = 1000 * v13 + (1000 * ((v2 << 10) % v12) + v12 - 1) / v12; /*0x1006cdc7*/
return 0; /*0x1006cdca*/
}
return result; /*0x1006cdca*/
}
}
while ( 1 ) /*0x1006cce5*/
{
v6 = (_BYTE *)(v0[1] + 1); /*0x1006cce5*/
v7 = *v0 - 1; /*0x1006cce6*/
v0[1] = (int)v6; /*0x1006cce7*/
++v3; /*0x1006ccee*/
*v0 = v7; /*0x1006ccf2*/
if ( v7 < 7 || v3 > 0x1000 ) /*0x1006cd00*/
return -3; /*0x1006cd7f*/
LOBYTE(v8) = v6[1]; /*0x1006cd02*/
HIBYTE(v8) = *v6; /*0x1006cd07*/
if ( (v8 & 0xFFF0) == 0xFFF0 ) /*0x1006cd15*/
goto LABEL_9; /*0x1006cd15*/
}
}
return result; /*0x1006cd84*/
}
