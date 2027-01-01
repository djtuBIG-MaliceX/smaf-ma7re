// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10167820
// address: 0x10167820
// end: 0x101679e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10167820@<eax>(int a1@<eax>, _DWORD *a2, unsigned int a3)
{
int result; // eax
unsigned int v4; // edx
unsigned __int16 v5; // cx
unsigned int v6; // ecx
unsigned __int16 v7; // bx
unsigned int v8; // edi
unsigned __int8 *v9; // esi
int v10; // ecx
unsigned __int16 v11; // ax
unsigned __int16 v12; // bx
unsigned __int8 *v13; // esi
int v14; // eax
unsigned int v15; // ebx
unsigned int v16; // eax

if ( a1 == 0 ) /*0x10167827*/
return -2; /*0x10167827*/
v4 = a3; /*0x10167830*/
if ( a3 == 0 ) /*0x10167836*/
return -2; /*0x10167829*/
HIBYTE(v5) = *(_BYTE *)a1; /*0x1016783a*/
LOBYTE(v5) = *(_BYTE *)(a1 + 1); /*0x10167841*/
if ( (*(unsigned __int8 *)(a1 + 3) | ((*(unsigned __int8 *)(a1 + 2) | (v5 << 8)) << 8)) != 0x52494646 ) /*0x10167858*/
return -16; /*0x1016785b*/
v6 = *(unsigned __int8 *)(a1 + 4) | ((*(unsigned __int8 *)(a1 + 5) | (*(unsigned __int16 *)(a1 + 6) << 8)) << 8); /*0x1016787a*/
if ( v6 == 0 || v6 > a3 ) /*0x10167888*/
return -19; /*0x1016787f*/
HIBYTE(v7) = *(_BYTE *)(a1 + 8); /*0x10167891*/
LOBYTE(v7) = *(_BYTE *)(a1 + 9); /*0x10167894*/
if ( (*(unsigned __int8 *)(a1 + 11) | ((*(unsigned __int8 *)(a1 + 10) | (v7 << 8)) << 8)) != 0x444C5320 ) /*0x101678ab*/
return -16; /*0x101678af*/
if ( v6 < 4 ) /*0x101678b9*/
return -19; /*0x101678bd*/
v8 = v6 - 4; /*0x101678c5*/
v9 = (unsigned __int8 *)(a1 + 12); /*0x101678cb*/
if ( v6 - 4 <= 8 )
{
LABEL_28:
if ( a2[20] + 1 == a2[19] )
return a2[25] != a2[23] ? 0xFFFFFFF0 : 0;
else
return -16; /*0x101679c1*/
}
else
{
while ( 1 ) /*0x101678d4*/
{
v10 = v9[2]; /*0x101678d4*/
HIBYTE(v11) = *v9; /*0x101678da*/
HIBYTE(v12) = v9[7]; /*0x101678de*/
v13 = v9 + 8; /*0x101678e1*/
LOBYTE(v11) = *(v13 - 7); /*0x101678e4*/
LOBYTE(v12) = *(v13 - 2); /*0x101678e7*/
v14 = *(v13 - 5) | ((v10 | (v11 << 8)) << 8); /*0x101678f6*/
v15 = *(v13 - 4) | ((*(v13 - 3) | (v12 << 8)) << 8); /*0x10167908*/
if ( v15 < 4 || v15 > v4 || v8 < v15 + 8 ) /*0x10167920*/
return -19; /*0x101679cb*/
switch ( v14 ) /*0x1016792b*/
{
case 1279873876: /*0x1016792b*/
result = sub_10167680(a1: (int)a2, a2: v13, a3: v15); /*0x10167989*/
if ( result < 0 ) /*0x10167993*/
return result; /*0x10167993*/
v4 = a3; /*0x10167995*/
break;
case 1668246632: /*0x1016792b*/
v16 = *v13 | ((v13[1] | (*((unsigned __int16 *)v13 + 1) << 8)) << 8); /*0x10167971*/
a2[19] = v16; /*0x10167978*/
if ( v16 > 0x100 ) /*0x1016797b*/
a2[19] = 256; /*0x1016797d*/
break;
case 1886675564: /*0x1016792b*/
a2[25] = v13[4] | ((v13[5] | (*((unsigned __int16 *)v13 + 3) << 8)) << 8); /*0x10167955*/
break;
default:
break; /*0x1016792b*/
}
v9 = &v13[v15]; /*0x10167999*/
if ( (v15 & 1) != 0 ) /*0x1016799e*/
++v9; /*0x101679a0*/
v8 += -8 - v15; /*0x101679a8*/
if ( v8 <= 8 ) /*0x101679ad*/
goto LABEL_28; /*0x101679ad*/
}
}
}
