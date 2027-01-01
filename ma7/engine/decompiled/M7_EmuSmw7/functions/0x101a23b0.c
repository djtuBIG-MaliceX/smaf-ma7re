// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A23B0
// address: 0x101a23b0
// end: 0x101a2504
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101A23B0()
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

v0 = (int *)dword_10A1AA78; /*0x101a23bd*/
result = -3; /*0x101a23c6*/
if ( *(int *)dword_10A1AA78 >= 7 ) /*0x101a23cb*/
{
v2 = 0; /*0x101a23d1*/
v15[0] = 0; /*0x101a23d3*/
v15[1] = 0; /*0x101a23d8*/
v16 = 0; /*0x101a23dd*/
v3 = 0; /*0x101a23e1*/
for ( i = 0; ; v2 = i ) /*0x101a23e3*/
{
if ( result >= 0 ) /*0x101a23f2*/
goto LABEL_14; /*0x101a23f2*/
v4 = (_BYTE *)v0[1]; /*0x101a23f8*/
HIBYTE(v5) = *v4; /*0x101a23fd*/
LOBYTE(v5) = v4[1]; /*0x101a23ff*/
if ( (v5 & 0xFFF0) != 0xFFF0 ) /*0x101a240e*/
break; /*0x101a240e*/
LABEL_9:
result = sub_101A2290(a1: (int)v15, a2: &i); /*0x101a2447*/
if ( result < 0 ) /*0x101a245a*/
{
v9 = *v0 - 1; /*0x101a2462*/
++v0[1]; /*0x101a2463*/
*v0 = v9; /*0x101a2466*/
++v3; /*0x101a2468*/
}
if ( v3 > 0x1000 ) /*0x101a246f*/
{
if ( result < 0 ) /*0x101a2477*/
return result; /*0x101a2477*/
v2 = i; /*0x101a247d*/
LABEL_14:
v0[2] += v3; /*0x101a2481*/
v10 = result; /*0x101a2487*/
if ( *v0 <= 7 ) /*0x101a2489*/
{
v11 = result < 0; /*0x101a24bc*/
}
else
{
while ( 1 ) /*0x101a2494*/
{
result = sub_101A21F0(a1: (int)v15); /*0x101a2494*/
v11 = result < 0; /*0x101a2499*/
if ( result != 0 ) /*0x101a249b*/
break; /*0x101a249b*/
if ( *v0 >= 0 ) /*0x101a24a1*/
{
v10 += v16; /*0x101a24a3*/
++v2; /*0x101a24a7*/
if ( *v0 > 7 ) /*0x101a24ab*/
continue; /*0x101a24ab*/
}
goto LABEL_22; /*0x101a24ab*/
}
}
if ( !v11 ) /*0x101a24be*/
{
LABEL_22:
v12 = v0[5]; /*0x101a24c0*/
v0[3] = v10; /*0x101a24cc*/
v13 = (v2 << 10) / v12; /*0x101a24cf*/
v0[6] = 8 * v10 / v13; /*0x101a24ec*/
v0[8] = 1000 * v13 + (1000 * ((v2 << 10) % v12) + v12 - 1) / v12; /*0x101a24f7*/
return 0; /*0x101a24fa*/
}
return result; /*0x101a24fa*/
}
}
while ( 1 ) /*0x101a2415*/
{
v6 = (_BYTE *)(v0[1] + 1); /*0x101a2415*/
v7 = *v0 - 1; /*0x101a2416*/
v0[1] = (int)v6; /*0x101a2417*/
++v3; /*0x101a241e*/
*v0 = v7; /*0x101a2422*/
if ( v7 < 7 || v3 > 0x1000 ) /*0x101a2430*/
return -3; /*0x101a24af*/
LOBYTE(v8) = v6[1]; /*0x101a2432*/
HIBYTE(v8) = *v6; /*0x101a2437*/
if ( (v8 & 0xFFF0) == 0xFFF0 ) /*0x101a2445*/
goto LABEL_9; /*0x101a2445*/
}
}
return result; /*0x101a24b4*/
}
