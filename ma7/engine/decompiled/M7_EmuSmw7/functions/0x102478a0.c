// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102478A0
// address: 0x102478a0
// end: 0x10247b2f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102478A0@<eax>(unsigned int a1@<edx>, _BYTE *a2@<ebx>, int a3, int a4)
{
_DWORD *v4; // ebp
signed int v5; // edi
unsigned int v6; // edi
int v7; // esi
signed int v8; // eax
unsigned __int8 v9; // dl
int v10; // ecx
int result; // eax
int v12; // esi
_BYTE *v13; // edi
signed int v14; // eax
unsigned int v15; // eax
int v16; // edi
signed int v17; // eax
int v18; // esi
bool v19; // zf
int v20; // [esp+Ch] [ebp-Ch] BYREF
unsigned int v21; // [esp+10h] [ebp-8h]
unsigned int v22; // [esp+14h] [ebp-4h]

v4 = (_DWORD *)a4; /*0x102478a4*/
*(_DWORD *)(a4 + 20) = 0; /*0x102478b9*/
v4[6] = 0; /*0x102478bc*/
v4[7] = 0; /*0x102478bf*/
v4[8] = 0; /*0x102478c2*/
a4 = 255; /*0x102478c5*/
v5 = sub_1020D680(a1: a2, a2: a1, a3: 0, &a4, a5: &v20); /*0x102478d2*/
if ( v5 < 0 ) /*0x102478d9*/
return -16; /*0x102478d9*/
if ( a4 != 0 ) /*0x102478e3*/
return -16; /*0x102478e3*/
v6 = v5 + 8; /*0x102478ed*/
v22 = v6; /*0x102478f7*/
if ( a3 != 2 ) /*0x102478fb*/
{
v7 = (unsigned __int8)a2[v6 - 1] + ((unsigned __int8)a2[v6 - 2] << 8); /*0x1024790c*/
if ( v7 != (unsigned __int16)sub_102721D0(a1: v6, a2) ) /*0x1024791b*/
return -16; /*0x1024791b*/
}
v8 = sub_1020D680(a1: a2 + 8, a2: v6 - 8, a3: 1, &a4, a5: &v20); /*0x1024793a*/
if ( v8 < 5 || a4 != 1 ) /*0x10247950*/
return -16; /*0x10247b25*/
v9 = a2[17]; /*0x10247956*/
v10 = v9 & 0xF0; /*0x1024795c*/
v21 = v9; /*0x10247962*/
if ( (v9 & 0xF0) == 0 || v10 == 16 || v10 == 32 )
{
LABEL_18:
v4[3] = 2; /*0x102479c0*/
LABEL_19:
v12 = v8 + 16; /*0x102479c3*/
v4[6] = v8; /*0x102479ce*/
v4[5] = a2 + 16; /*0x102479d1*/
v13 = &a2[v8 + 16]; /*0x102479e2*/
v14 = sub_1020D680(a1: v13, a2: v22 - (v8 + 16), a3: 2, &a4, a5: &v20); /*0x102479e6*/
if ( a4 == 2 && v14 >= 12 && v21 >= 0x30 ) /*0x10247a01*/
{
v4[7] = v13 + 8; /*0x10247a06*/
v4[8] = v14; /*0x10247a09*/
}
v15 = 0; /*0x10247a10*/
v16 = 0; /*0x10247a15*/
v21 = 0; /*0x10247a19*/
if ( v22 <= v12 + 10 ) /*0x10247a1d*/
{
LABEL_40:
if ( a3 == 1 ) /*0x10247aa9*/
return 0; /*0x10247aad*/
if ( v16 == 0 ) /*0x10247ace*/
return -22; /*0x10247ad2*/
switch ( v4[3] ) /*0x10247ae7*/
{
case 2: /*0x10247ae7*/
result = sub_10247490(a1: v16, a2: v15, a3: v4); /*0x10247af0*/
break; /*0x10247afe*/
case 3: /*0x10247ae7*/
result = sub_10171990(a1: v16, a2: v15, a3: v4); /*0x10247b02*/
break; /*0x10247b10*/
case 5: /*0x10247ae7*/
case 7: /*0x10247ae7*/
result = sub_10247580(a1: v15, a2: v16, a3: v4); /*0x10247b14*/
break; /*0x10247b22*/
default:
return -16;
}
return result; /*0x10247ab3*/
}
while ( 1 )
{
v17 = sub_1020D680(a1: &a2[v12], a2: v22 - v12, a3: 2, &a4, a5: &v20); /*0x10247a3a*/
if ( v17 < 0 )
return v17 != -1 ? -19 : -16;
v18 = v12 + 8; /*0x10247a4a*/
if ( a4 == 3 ) /*0x10247a50*/
{
switch ( v20 ) /*0x10247a6a*/
{
case 5: /*0x10247a6a*/
v19 = v4[3] == 3; /*0x10247a6c*/
goto LABEL_35; /*0x10247a70*/
case 6: /*0x10247a6a*/
v19 = v4[3] == 5; /*0x10247a77*/
goto LABEL_35; /*0x10247a7b*/
case 7: /*0x10247a6a*/
v19 = v4[3] == 7; /*0x10247a82*/
goto LABEL_35; /*0x10247a82*/
default:
break; /*0x10247a6a*/
}
}
else if ( a4 == 4 && v20 == 0 ) /*0x10247a5b*/
{
v19 = v4[3] == 2; /*0x10247a5d*/
LABEL_35:
if ( v19 && v16 == 0 ) /*0x10247a8a*/
{
v16 = (int)&a2[v18]; /*0x10247a8c*/
v21 = v17; /*0x10247a8f*/
}
}
v12 = v17 + v18; /*0x10247a93*/
if ( v22 <= v12 + 10 ) /*0x10247a9e*/
{
v15 = v21; /*0x10247aa0*/
goto LABEL_40; /*0x10247aa0*/
}
}
}
if ( v10 == 48 || v10 == 64 || v10 == 80 ) /*0x1024797f*/
{
switch ( v9 & 0xF ) /*0x10247992*/
{
case 0: /*0x10247992*/
case 1: /*0x10247992*/
goto LABEL_18;
case 2: /*0x10247992*/
case 3: /*0x10247992*/
v4[3] = 3; /*0x10247999*/
goto LABEL_19; /*0x102479a0*/
case 4: /*0x10247992*/
case 5: /*0x10247992*/
case 6: /*0x10247992*/
case 7: /*0x10247992*/
case 8: /*0x10247992*/
v4[3] = 5; /*0x102479a2*/
goto LABEL_19; /*0x102479a9*/
case 9: /*0x10247992*/
case 0xA: /*0x10247992*/
v4[3] = 7; /*0x102479ab*/
goto LABEL_19; /*0x102479b2*/
default:
return -18;
}
}
return -18; /*0x102479b4*/
}
