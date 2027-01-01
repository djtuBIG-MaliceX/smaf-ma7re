// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A35F0
// address: 0x100a35f0
// end: 0x100a387f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A35F0@<eax>(int a1@<edx>, int a2@<ebx>, int a3, int a4)
{
_DWORD *v4; // ebp
int v5; // edi
unsigned int v6; // edi
int v7; // esi
int v8; // eax
unsigned __int8 v9; // dl
int v10; // ecx
int result; // eax
int v12; // esi
int v13; // edi
int v14; // eax
unsigned int v15; // eax
int v16; // edi
int v17; // eax
int v18; // esi
bool v19; // zf
int v20; // [esp+Ch] [ebp-Ch] BYREF
unsigned int v21; // [esp+10h] [ebp-8h]
unsigned int v22; // [esp+14h] [ebp-4h]

v4 = (_DWORD *)a4; /*0x100a35f4*/
*(_DWORD *)(a4 + 20) = 0; /*0x100a3609*/
v4[6] = 0; /*0x100a360c*/
v4[7] = 0; /*0x100a360f*/
v4[8] = 0; /*0x100a3612*/
a4 = 255; /*0x100a3615*/
v5 = sub_1020D680(a1: a2, a2: a1, a3: 0, &a4, a5: &v20); /*0x100a3622*/
if ( v5 < 0 ) /*0x100a3629*/
return -16; /*0x100a3629*/
if ( a4 != 0 ) /*0x100a3633*/
return -16; /*0x100a3633*/
v6 = v5 + 8; /*0x100a363d*/
v22 = v6; /*0x100a3647*/
if ( a3 != 2 ) /*0x100a364b*/
{
v7 = *(unsigned __int8 *)(v6 + a2 - 1) + (*(unsigned __int8 *)(v6 + a2 - 2) << 8); /*0x100a365c*/
if ( v7 != (unsigned __int16)sub_100CE810(a1: v6, a2) ) /*0x100a366b*/
return -16; /*0x100a366b*/
}
v8 = sub_1020D680(a1: a2 + 8, a2: v6 - 8, a3: 1, &a4, a5: &v20); /*0x100a368a*/
if ( v8 < 5 || a4 != 1 ) /*0x100a36a0*/
return -16; /*0x100a3875*/
v9 = *(_BYTE *)(a2 + 17); /*0x100a36a6*/
v10 = v9 & 0xF0; /*0x100a36ac*/
v21 = v9; /*0x100a36b2*/
if ( (v9 & 0xF0) == 0 || v10 == 16 || v10 == 32 )
{
LABEL_18:
v4[3] = 2; /*0x100a3710*/
LABEL_19:
v12 = v8 + 16; /*0x100a3713*/
v4[6] = v8; /*0x100a371e*/
v4[5] = a2 + 16; /*0x100a3721*/
v13 = v8 + 16 + a2; /*0x100a3732*/
v14 = sub_1020D680(a1: v13, a2: v22 - (v8 + 16), a3: 2, &a4, a5: &v20); /*0x100a3736*/
if ( a4 == 2 && v14 >= 12 && v21 >= 0x30 ) /*0x100a3751*/
{
v4[7] = v13 + 8; /*0x100a3756*/
v4[8] = v14; /*0x100a3759*/
}
v15 = 0; /*0x100a3760*/
v16 = 0; /*0x100a3765*/
v21 = 0; /*0x100a3769*/
if ( v22 <= v12 + 10 ) /*0x100a376d*/
{
LABEL_40:
if ( a3 == 1 ) /*0x100a37f9*/
return 0; /*0x100a37fd*/
if ( v16 == 0 ) /*0x100a381e*/
return -22; /*0x100a3822*/
switch ( v4[3] ) /*0x100a3837*/
{
case 2: /*0x100a3837*/
result = sub_10247490(a1: v15, a2: v4); /*0x100a3840*/
break; /*0x100a384e*/
case 3: /*0x100a3837*/
result = sub_10171990(a1: v16, a2: v15, a3: v4); /*0x100a3852*/
break; /*0x100a3860*/
case 5: /*0x100a3837*/
case 7: /*0x100a3837*/
result = sub_10247580(a1: v4); /*0x100a3864*/
break; /*0x100a3872*/
default:
return -16;
}
return result; /*0x100a3803*/
}
while ( 1 )
{
v17 = sub_1020D680(a1: v12 + a2, a2: v22 - v12, a3: 2, &a4, a5: &v20); /*0x100a378a*/
if ( v17 < 0 )
return v17 != -1 ? -19 : -16;
v18 = v12 + 8; /*0x100a379a*/
if ( a4 == 3 ) /*0x100a37a0*/
{
switch ( v20 ) /*0x100a37ba*/
{
case 5: /*0x100a37ba*/
v19 = v4[3] == 3; /*0x100a37bc*/
goto LABEL_35; /*0x100a37c0*/
case 6: /*0x100a37ba*/
v19 = v4[3] == 5; /*0x100a37c7*/
goto LABEL_35; /*0x100a37cb*/
case 7: /*0x100a37ba*/
v19 = v4[3] == 7; /*0x100a37d2*/
goto LABEL_35; /*0x100a37d2*/
default:
break; /*0x100a37ba*/
}
}
else if ( a4 == 4 && v20 == 0 ) /*0x100a37ab*/
{
v19 = v4[3] == 2; /*0x100a37ad*/
LABEL_35:
if ( v19 && v16 == 0 ) /*0x100a37da*/
{
v16 = v18 + a2; /*0x100a37dc*/
v21 = v17; /*0x100a37df*/
}
}
v12 = v17 + v18; /*0x100a37e3*/
if ( v22 <= v12 + 10 ) /*0x100a37ee*/
{
v15 = v21; /*0x100a37f0*/
goto LABEL_40; /*0x100a37f0*/
}
}
}
if ( v10 == 48 || v10 == 64 || v10 == 80 ) /*0x100a36cf*/
{
switch ( v9 & 0xF ) /*0x100a36e2*/
{
case 0: /*0x100a36e2*/
case 1: /*0x100a36e2*/
goto LABEL_18;
case 2: /*0x100a36e2*/
case 3: /*0x100a36e2*/
v4[3] = 3; /*0x100a36e9*/
goto LABEL_19; /*0x100a36f0*/
case 4: /*0x100a36e2*/
case 5: /*0x100a36e2*/
case 6: /*0x100a36e2*/
case 7: /*0x100a36e2*/
case 8: /*0x100a36e2*/
v4[3] = 5; /*0x100a36f2*/
goto LABEL_19; /*0x100a36f9*/
case 9: /*0x100a36e2*/
case 0xA: /*0x100a36e2*/
v4[3] = 7; /*0x100a36fb*/
goto LABEL_19; /*0x100a3702*/
default:
return -18;
}
}
return -18; /*0x100a3704*/
}
