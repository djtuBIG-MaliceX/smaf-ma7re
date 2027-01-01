// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003AB80
// address: 0x1003ab80
// end: 0x1003ad5f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003AB80(int *a1, _DWORD *a2)
{
int v3; // esi
char v4; // al
_DWORD *v5; // ecx
int v6; // eax
int v7; // eax
int v8; // eax
int v9; // eax
unsigned int i; // edi
char v11; // al
int v12; // eax
int v13; // edx

if ( a1 == nullptr ) /*0x1003ab87*/
return -2; /*0x1003ab89*/
v3 = a1[1]; /*0x1003ab91*/
if ( v3 == 0 ) /*0x1003ab96*/
return -2; /*0x1003ab99*/
if ( a2 == nullptr ) /*0x1003aba7*/
return -2; /*0x1003abab*/
if ( *(_BYTE *)v3 != 1 ) /*0x1003abb5*/
return -1; /*0x1003abb9*/
v4 = *(_BYTE *)(v3 + 439); /*0x1003abc0*/
if ( v4 != 0 ) /*0x1003abc9*/
{
*(_BYTE *)(v3 + 439) = v4 - 1; /*0x1003abd1*/
v5 = (_DWORD *)(v3 + 20 * *(unsigned __int8 *)(v3 + 440) + 28952); /*0x1003abe1*/
LABEL_27:
*a2 = *v5; /*0x1003ad14*/
if ( *(_BYTE *)(v3 + 16) == 1 ) /*0x1003ad1d*/
{
v12 = *(_DWORD *)(v3 + 492); /*0x1003ad2b*/
if ( *(_DWORD *)(v3 + 508) != 0 ) /*0x1003ad31*/
{
v13 = *(_DWORD *)(v3 + 512); /*0x1003ad37*/
*(_DWORD *)(v3 + 500) = v13; /*0x1003ad3d*/
v6 = v12 - v13; /*0x1003ad43*/
*(_DWORD *)(v3 + 508) = 0; /*0x1003ad45*/
}
else
{
v6 = v12 - *(_DWORD *)(v3 + 500); /*0x1003abed*/
}
v7 = *(_DWORD *)(v3 + 460) * (v6 >> 10) + 512; /*0x1003abfd*/
if ( v7 < 0 ) /*0x1003ac02*/
v7 = 0; /*0x1003ac04*/
a2[1] = v7 >> 10; /*0x1003ac09*/
a2[2] = v5[2]; /*0x1003ac0f*/
a2[3] = v5[3]; /*0x1003ac15*/
a2[4] = v5[4]; /*0x1003ac1b*/
v8 = *(_DWORD *)(v3 + 500); /*0x1003ac24*/
++*(_BYTE *)(v3 + 440); /*0x1003ac2c*/
*(_DWORD *)(v3 + 500) = *(_DWORD *)(v3 + 456) * (a2[1] << 10) + v8; /*0x1003ac43*/
return 1; /*0x1003ac4a*/
}
else
{
a2[1] = (v5[1] * *(_DWORD *)(v3 + 460) * *(unsigned __int8 *)(v3 + 1)) >> 10; /*0x1003ac63*/
a2[2] = v5[2]; /*0x1003ac69*/
a2[3] = v5[3]; /*0x1003ac6f*/
a2[4] = v5[4]; /*0x1003ac75*/
++*(_BYTE *)(v3 + 440); /*0x1003ac82*/
return 1; /*0x1003ac89*/
}
}
else
{
if ( *(_BYTE *)(v3 + 21) == 2 ) /*0x1003ac96*/
*(_BYTE *)(v3 + 21) = 0; /*0x1003ac98*/
*(_BYTE *)(v3 + 440) = 0; /*0x1003ac9e*/
do /*0x1003acef*/
{
if ( sub_10039B30(a1) <= 0 ) /*0x1003acb2*/
{
if ( *(_BYTE *)(v3 + 21) != 0 ) /*0x1003acb9*/
{
*(_BYTE *)(v3 + 21) = 2; /*0x1003ad54*/
return 0; /*0x1003ad54*/
}
v9 = sub_10037920(this: v3); /*0x1003acc1*/
sub_10033430(result: v9, a2: v3, a3: 0); /*0x1003acca*/
for ( i = 1; i < 0x20; ++i ) /*0x1003accf*/
sub_10033430(result: 0, a2: v3, a3: i); /*0x1003acd8*/
*(_BYTE *)(v3 + 21) = 1; /*0x1003ace3*/
}
}
while ( *(_BYTE *)(v3 + 439) == 0 ); /*0x1003acef*/
v11 = *(_BYTE *)(v3 + 439); /*0x1003acf1*/
if ( v11 != 0 ) /*0x1003acf9*/
{
*(_BYTE *)(v3 + 439) = v11 - 1; /*0x1003acfd*/
v5 = (_DWORD *)(v3 + 20 * *(unsigned __int8 *)(v3 + 440) + 28952); /*0x1003ad0d*/
goto LABEL_27; /*0x1003ad0d*/
}
return 0; /*0x1003ad58*/
}
}
