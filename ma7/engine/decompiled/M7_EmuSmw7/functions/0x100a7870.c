// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A7870
// address: 0x100a7870
// end: 0x100a7a1c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A7870@<eax>(int a1@<eax>, _DWORD *a2@<esi>)
{
int v2; // ecx
int v3; // ebx
char v4; // dl
_BYTE *v5; // ecx
char v6; // dl
unsigned __int8 v7; // bl
int v9; // ebp
int v10; // edi
char v11; // dl
_BYTE *v12; // ecx
char v13; // dl
char v14; // al
int v15; // edx
char v16; // [esp+Bh] [ebp-5h]
int v17; // [esp+Ch] [ebp-4h]

v2 = a2[6]; /*0x100a7870*/
v3 = a2[5]; /*0x100a7877*/
v4 = *(_BYTE *)(v2 + v3); /*0x100a787a*/
v5 = (_BYTE *)(v3 + v2); /*0x100a787d*/
if ( v4 == -1 && v5[1] == 0xF0 && v5[2] == 6 && v5[3] == 67 && ((v6 = v5[4]) == 2 || v6 == 3) && v5[5] == 0x90 ) /*0x100a78c2*/
{
v7 = v5[6] & 0xF; /*0x100a78cf*/
v17 = 9; /*0x100a78d3*/
if ( (v5[6] & 0xF0) == 0xB0 ) /*0x100a78e3*/
{
v9 = v7; /*0x100a791f*/
v10 = 32 * v7 + a1; /*0x100a7927*/
*(_BYTE *)(v10 + 17) = v5[7]; /*0x100a792c*/
v16 = -64; /*0x100a792f*/
}
else
{
if ( (v5[6] & 0xF0) != 0xC0 ) /*0x100a78e8*/
{
a2[2] = 0; /*0x100a78ee*/
a2[3] = 0; /*0x100a78f1*/
a2[4] = 0; /*0x100a78f4*/
a2[1] = 27; /*0x100a78f7*/
return 9; /*0x100a7907*/
}
v9 = v7; /*0x100a7908*/
v10 = 32 * v7 + a1; /*0x100a7910*/
*(_BYTE *)(v10 + 18) = v5[7]; /*0x100a7915*/
v16 = -80; /*0x100a7918*/
}
v11 = v5[9]; /*0x100a7934*/
v12 = v5 + 9; /*0x100a7937*/
if ( v11 == 0 && v12[1] == 0xFF && v12[2] == 0xF0 && v12[3] == 6 && v12[4] == 67 ) /*0x100a7953*/
{
v13 = v12[5]; /*0x100a7955*/
if ( (v13 == 2 || v13 == 3) && v12[6] == 0x90 && (v12[7] & 0xF) == v7 && (v12[7] & 0xF0) == v16 ) /*0x100a797c*/
{
v17 = 19; /*0x100a7980*/
if ( v16 == -80 ) /*0x100a7988*/
*(_BYTE *)(v10 + 17) = v12[8]; /*0x100a798d*/
else
*(_BYTE *)(v10 + 18) = v12[8]; /*0x100a7995*/
}
}
v14 = *(_BYTE *)(v10 + 18); /*0x100a7998*/
v15 = *(unsigned __int8 *)(v10 + 17); /*0x100a799b*/
a2[2] = v9; /*0x100a79a3*/
a2[3] = v15 + (((v14 & 0x1F) + 0x800000) << 8); /*0x100a79b6*/
if ( (v14 & 0x20) != 0 ) /*0x100a79b9*/
{
a2[1] = 29; /*0x100a79c1*/
a2[4] = 127; /*0x100a79c8*/
}
else
{
a2[1] = 31; /*0x100a79da*/
a2[4] = 0; /*0x100a79e1*/
}
return v17; /*0x100a79bb*/
}
else
{
a2[1] = 27; /*0x100a79ef*/
a2[2] = 0; /*0x100a79f6*/
a2[3] = 0; /*0x100a79f9*/
a2[4] = 0; /*0x100a79fc*/
if ( v5[1] == 0xF0 ) /*0x100a7a02*/
return (unsigned __int8)v5[2] + 3; /*0x100a7a09*/
else
return 2; /*0x100a7a12*/
}
}
