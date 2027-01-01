// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017AD70
// address: 0x1017ad70
// end: 0x1017afce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017AD70(int a1, unsigned __int8 a2, _BYTE *a3, unsigned __int8 a4)
{
char v6; // dl
unsigned __int8 v7; // al
unsigned __int8 v8; // al
int v9; // edi
_BYTE *v10; // ecx
unsigned __int8 v11; // al
unsigned __int8 v12; // bl
unsigned __int8 v13; // dl
bool v14; // bl
char v15; // cl
char v16; // dl
char v17; // al
_BYTE *v18; // ecx
unsigned __int8 v19; // [esp+6h] [ebp-3Eh]
char v20; // [esp+7h] [ebp-3Dh]
unsigned __int8 v21; // [esp+8h] [ebp-3Ch]
bool v22; // [esp+9h] [ebp-3Bh]
__int16 v23; // [esp+Ah] [ebp-3Ah]
char v24; // [esp+Ch] [ebp-38h]
char v25; // [esp+Dh] [ebp-37h]
char v26; // [esp+Eh] [ebp-36h]
char v27; // [esp+Fh] [ebp-35h]
char v28; // [esp+11h] [ebp-33h]
bool v29; // [esp+12h] [ebp-32h]
char v30; // [esp+13h] [ebp-31h]
char v31; // [esp+14h] [ebp-30h]
_BYTE v32[44]; // [esp+18h] [ebp-2Ch] BYREF
unsigned __int8 v33; // [esp+50h] [ebp+Ch]

if ( (*a3 & 0xF0) != 0 ) /*0x1017ad7c*/
return 1; /*0x1017ad7e*/
v6 = a3[4]; /*0x1017ad88*/
memset(v32, 0, 42); /*0x1017ad97*/
v7 = a3[3]; /*0x1017ad9b*/
v20 = (v7 >> 3) & 7; /*0x1017ada9*/
v32[0] = v6 & 3 | 0x80; /*0x1017adb5*/
v32[1] = (v7 & 7) + (v7 >> 6 << 6); /*0x1017adc9*/
if ( (v7 & 7u) < 2 ) /*0x1017adcd*/
{
v8 = 2; /*0x1017add8*/
v21 = 22; /*0x1017adda*/
}
else
{
v8 = 4; /*0x1017adcf*/
v21 = 42; /*0x1017add1*/
}
v9 = v8; /*0x1017ade4*/
if ( a4 < 5 * (unsigned int)v8 + 8 ) /*0x1017aded*/
return 1; /*0x1017adf0*/
v19 = 0; /*0x1017ae00*/
v33 = 0; /*0x1017ae04*/
do
{
v10 = &a3[v33]; /*0x1017ae15*/
v11 = v10[5]; /*0x1017ae18*/
v30 = v11 >> 4; /*0x1017ae20*/
v29 = (v11 & 8) != 0; /*0x1017ae2c*/
v22 = (v11 & 2) != 0; /*0x1017ae37*/
v23 = *(_WORD *)(v10 + 5) & 0xF01; /*0x1017ae40*/
v31 = v10[6] >> 4; /*0x1017ae4f*/
v25 = v10[7] >> 4; /*0x1017ae62*/
v24 = v10[7] & 0xF; /*0x1017ae66*/
v12 = v10[8]; /*0x1017ae71*/
v26 = v12 & 3; /*0x1017ae79*/
v13 = v10[9]; /*0x1017ae7d*/
v27 = v12 >> 2; /*0x1017ae85*/
v28 = v13 >> 6; /*0x1017ae89*/
v14 = (v13 & 8) != 0; /*0x1017ae99*/
v15 = (v13 >> 4) & 3; /*0x1017ae9c*/
v16 = v13 & 7; /*0x1017ae9f*/
v17 = (v11 & 4) == 0 ? v31 : 0;
if ( v22 ) /*0x1017aeb4*/
v31 = 4; /*0x1017aeb6*/
v32[v19 + 2] = (v23 & 1) + 16 * v17; /*0x1017aecc*/
v32[v19 + 3] = (16 * v31) ^ HIBYTE(v23) & 0xF; /*0x1017aee3*/
v32[v19 + 4] = (16 * v25) ^ v24 & 0xF; /*0x1017aefa*/
v32[v19 + 5] = (4 * v27) ^ v26 & 3; /*0x1017af14*/
v32[v19 + 6] = v29 + 2 * ((v28 & 3) + 8 * (v14 + 2 * (v15 & 3))); /*0x1017af3b*/
v32[v19 + 8] = v20 & 7 ^ (8 * v16); /*0x1017af4f*/
--v9; /*0x1017af66*/
v32[v19 + 11] = 16 * v30; /*0x1017af67*/
v33 += 5; /*0x1017af6b*/
v19 += 10; /*0x1017af6f*/
v20 = 0; /*0x1017af73*/
}
while ( v9 != 0 );
sub_1015ACA0(a1: (int)v32, a2: v21); /*0x1017af88*/
v18 = (_BYTE *)(*(_DWORD *)(a1 + 4) + 2 * a2 + 8428); /*0x1017af9c*/
*v18 = a3[1]; /*0x1017afa3*/
v18[1] = a3[2] & 0x7F; /*0x1017afac*/
return sub_1015A0C0(a1, a2: 1u, a3: a2, a4: 0, a5: 0, a6: 0, a7: 0, a8: 0x7Fu, a9: (int)v32, a10: v21); /*0x1017ad83*/
}
