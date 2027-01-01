// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10233AE0
// address: 0x10233ae0
// end: 0x1023406a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10233AE0@<eax>(__int16 a1@<ax>, int a2@<ebp>)
{
int v2; // edi
int result; // eax
char *v4; // ebx
int v5; // esi
unsigned int v6; // ebp
char *v7; // esi
unsigned int v8; // eax
int v9; // esi
unsigned int i; // ebp
unsigned int v11; // ebp
_DWORD *v12; // edi
unsigned __int8 v13; // al
char *v14; // esi
int v15; // ebp
char v16; // al
_BYTE *v17; // esi
CWnd *v18; // edx
int v19; // esi
int v20; // eax
char v21; // al
char v22; // al
char v23; // al
char v24; // al
unsigned __int8 *v25; // ebp
int j; // esi
_BYTE *v27; // esi
int k; // edi
int v29; // ebp
_BYTE *v30; // esi
int v31; // ebp
int v33; // [esp+0h] [ebp-14h]
int v34; // [esp+4h] [ebp-10h]
int v35; // [esp+8h] [ebp-Ch]
int v36; // [esp+Ch] [ebp-8h]
int v37; // [esp+10h] [ebp-4h] BYREF

v34 = (unsigned __int8)a1; /*0x10233af1*/
v35 = HIBYTE(a1); /*0x10233af5*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x10233b0f*/
return -2; /*0x10234061*/
v2 = (unsigned __int8)byte_10698120[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x10233b16*/
v36 = v2; /*0x10233b24*/
if ( v2 == 255 ) /*0x10233b28*/
return -2; /*0x10233b2a*/
v4 = (char *)dword_10A8CC74 + 140 * v2; /*0x10233b54*/
v33 = dword_10A8CC70 + 552 * v2; /*0x10233b56*/
if ( *(_DWORD *)v4 != 2 && *(_DWORD *)v4 != 3 ) /*0x10233b64*/
return -1; /*0x10233b68*/
switch ( HIBYTE(a1) ) /*0x10233b7e*/
{
case 0: /*0x10233b7e*/
v5 = *(_DWORD *)(v33 + 36); /*0x10233b89*/
if ( v5 == 0 ) /*0x10233b8e*/
goto LABEL_16; /*0x10233b8e*/
v6 = 0; /*0x10233b90*/
v7 = (char *)(v5 + 24); /*0x10233b92*/
while ( 1 ) /*0x10233b95*/
{
if ( (unsigned __int8)*v7 < 4u ) /*0x10233b99*/
{
v8 = sub_101F3980(a1: -1, a2: *v7, a3: *((_DWORD *)v4 + 24)); /*0x10233ba5*/
result = sub_1023B900(a1: *((_DWORD *)v4 + 24), a2: v8); /*0x10233baf*/
if ( result < 0 ) /*0x10233bb9*/
return result; /*0x10233bb9*/
}
++v6; /*0x10233bbf*/
v7 += 20; /*0x10233bc0*/
if ( v6 >= 2 ) /*0x10233bc6*/
goto LABEL_16; /*0x10233bc6*/
}
case 1: /*0x10233b7e*/
LABEL_16:
result = (*(&off_1069983C + 10 * *((_DWORD *)v4 + 1)))(); /*0x10233bc8*/
if ( result >= 0 ) /*0x10233be2*/
{
v9 = 0; /*0x10233bec*/
for ( i = 0; i < 0x10; ++i ) /*0x10233bee*/
v9 += sub_1025BA00(a1: v34, a2: -1, a3: i, a4: v9 + *((_DWORD *)v4 + 24)); /*0x10233c02*/
v11 = 0; /*0x10233c0e*/
v12 = (_DWORD *)(v33 + 16); /*0x10233c10*/
do /*0x10233c3a*/
{
if ( *v12 != 0 ) /*0x10233c16*/
{
sub_10266020(a1: v11); /*0x10233c19*/
v9 += sub_101F4850(a1: -1, a2: v11, a3: 0, a4: v9 + *((_DWORD *)v4 + 24)); /*0x10233c31*/
}
++v11; /*0x10233c33*/
++v12; /*0x10233c34*/
}
while ( v11 < 3 ); /*0x10233c3a*/
result = sub_1023B900(a1: *((_DWORD *)v4 + 24), a2: v9); /*0x10233c41*/
if ( result >= 0 ) /*0x10233c4b*/
{
sub_1022EC90(a1: v34); /*0x10233c55*/
v13 = *(_BYTE *)(v33 + 29); /*0x10233c5e*/
if ( v13 != 0xFF ) /*0x10233c63*/
{
v14 = (char *)dword_10A8CC74 + 2520; /*0x10233c77*/
v15 = dword_10A8CC70 + 9936; /*0x10233c7d*/
((void (__cdecl *)(int))funcs_10233C83[5 * v13])(a1: a2); /*0x10233c83*/
sub_10265DE0(a1: (unsigned __int8)v14[104]); /*0x10233c8f*/
*(_DWORD *)v14 = 0; /*0x10233c94*/
*(_BYTE *)(v15 + 29) = -1; /*0x10233c9d*/
}
if ( v35 != 0 ) /*0x10233ca7*/
{
v16 = v4[41]; /*0x10233cbe*/
if ( v16 >= 0 ) /*0x10233cc3*/
{
v18 = dword_10A8CC74; /*0x10233d00*/
if ( v34 != 0 && (v16 & 1) != 0 ) /*0x10233d0a*/
*((_BYTE *)dword_10A8CC74 + 140 * (unsigned __int8)byte_10698120[4 * v35] + 41) = 1; /*0x10233d1a*/
if ( v34 != 1 && (v4[41] & 2) != 0 ) /*0x10233d28*/
*((_BYTE *)v18 + 140 * (unsigned __int8)byte_10698121[4 * v35] + 41) = 2; /*0x10233d38*/
if ( v34 != 2 && (v4[41] & 4) != 0 ) /*0x10233d46*/
*((_BYTE *)v18 + 140 * (unsigned __int8)byte_10698122[4 * v35] + 41) = 4; /*0x10233d56*/
if ( v34 != 3 && (v4[41] & 8) != 0 ) /*0x10233d64*/
*((_BYTE *)v18 + 140 * (unsigned __int8)byte_10698123[4 * v35] + 41) = 8; /*0x10233d74*/
v2 = v36; /*0x10233d7b*/
v4[41] = 1 << v34; /*0x10233d83*/
}
else
{
v17 = (char *)dword_10A8CC74 + 140 * (unsigned __int8)byte_10698120[4 * v35 + (v16 & 3)] + 41; /*0x10233cdc*/
v2 = v36; /*0x10233ce4*/
*v17 &= ~(1 << v34); /*0x10233cf4*/
v4[41] = 1 << v34; /*0x10233cf6*/
}
}
else
{
sub_10265A70(a1: 4); /*0x10233cab*/
v2 = v36; /*0x10233cb0*/
}
goto LABEL_51; /*0x10233cb7*/
}
}
return result; /*0x10233c4b*/
case 2: /*0x10233b7e*/
result = (*(&off_1069983C + 10 * *((_DWORD *)v4 + 1)))(); /*0x10233d99*/
if ( result >= 0 ) /*0x10233da5*/
goto LABEL_44; /*0x10233da5*/
return result; /*0x10233da5*/
case 3: /*0x10233b7e*/
v19 = *(unsigned __int8 *)(v33 + 29); /*0x10233dc9*/
result = (*(&off_1069983C + 10 * *((_DWORD *)v4 + 1)))(); /*0x10233ddb*/
if ( result >= 0 ) /*0x10233de7*/
{
((void (__cdecl *)(int))funcs_10233C83[5 * v19])(a1: a2); /*0x10233dec*/
goto LABEL_51; /*0x10233df3*/
}
return result; /*0x10233de7*/
case 4: /*0x10233b7e*/
if ( (_BYTE)a1 == 0 ) /*0x10233dfb*/
{
v20 = sub_1023B880(a1: 101); /*0x10233dff*/
sub_1023B800(a1: 101, a2: v20 | 1); /*0x10233e0a*/
}
goto LABEL_51; /*0x10233e12*/
case 5: /*0x10233b7e*/
sub_1023B800(a1: 85, a2: 0); /*0x10233e18*/
result = sub_102664F0(); /*0x10233e20*/
if ( result >= 0 ) /*0x10233e27*/
goto LABEL_51; /*0x10233e27*/
return result; /*0x10233e27*/
case 6: /*0x10233b7e*/
LABEL_44:
result = sub_102319A0(a1: (int)&dword_10A8CC78[2 * v2], a2: 0); /*0x10233da7*/
if ( result < 0 ) /*0x10233dbb*/
return result; /*0x10233dbb*/
default:
LABEL_51:
v21 = v4[58]; /*0x10233e29*/
if ( v21 == 1 || v21 == 2 ) /*0x10233e32*/
sub_1025EE50(a1: 0, a2: 131358, a3: 3, a4: &unk_106997F8); /*0x10233e42*/
v22 = v4[59]; /*0x10233e4a*/
if ( v22 == 1 || v22 == 2 ) /*0x10233e53*/
sub_1025EE50(a1: 0, a2: 131390, a3: 3, a4: &unk_106997F8); /*0x10233e63*/
if ( v4[54] < 0 ) /*0x10233e70*/
{
v23 = v4[58]; /*0x10233e72*/
if ( v23 == 1 || v23 == 2 ) /*0x10233e7b*/
{
v24 = v4[59]; /*0x10233e7d*/
if ( v24 == 1 || v24 == 2 ) /*0x10233e86*/
sub_1025EE50(a1: 0, a2: 131456, a3: 0, a4: 1); /*0x10233e93*/
}
}
sub_10265D30(a1: v2); /*0x10233e9c*/
if ( *(_DWORD *)v33 != 0 ) /*0x10233eac*/
sub_10265F00(a1: *(unsigned __int8 *)(v33 + 28), a2: 0x4000); /*0x10233eb8*/
v25 = (unsigned __int8 *)(v4 + 104); /*0x10233ec0*/
for ( j = 2; j != 0; --j ) /*0x10233ec3*/
{
if ( *((_DWORD *)v25 - 2) != 0 ) /*0x10233ecd*/
sub_10265DE0(a1: *v25); /*0x10233ed4*/
v25 += 12; /*0x10233edc*/
}
v27 = v4 + 54; /*0x10233ee2*/
for ( k = 4; k != 0; --k ) /*0x10233ee5*/
{
if ( *v27 != 0 ) /*0x10233ef6*/
{
v29 = *v27 & 3; /*0x10233efb*/
sub_102663E0(a1: v29); /*0x10233efe*/
dword_10A754A8[2 * v29] = 0; /*0x10233f06*/
byte_10A754AC[8 * v29] = 0; /*0x10233f11*/
}
++v27; /*0x10233f19*/
}
if ( *(_DWORD *)(v33 + 36) != 0 ) /*0x10233f26*/
sub_102661E0(a1: *(_DWORD *)(v33 + 36)); /*0x10233f29*/
v30 = v4 + 58; /*0x10233f36*/
v31 = -58 - (_DWORD)v4; /*0x10233f39*/
do /*0x10233f60*/
{
if ( *v30 == 1 || *v30 == 2 ) /*0x10233f48*/
sub_10266490(a1: &v30[v31]); /*0x10233f4e*/
*v30++ = 0; /*0x10233f56*/
}
while ( (unsigned int)&v30[v31] < 2 ); /*0x10233f60*/
if ( *(_BYTE *)(v33 + 29) != 0xFF ) /*0x10233f66*/
{
sub_102662F0(); /*0x10233f68*/
*(_BYTE *)(v33 + 29) = -1; /*0x10233f6d*/
}
if ( (v4[46] & 1) != 0 ) /*0x10233f75*/
sub_10266330(); /*0x10233f77*/
if ( (v4[46] & 2) != 0 ) /*0x10233f80*/
sub_10266370(); /*0x10233f82*/
if ( v4[44] == 5 ) /*0x10233f8b*/
{
sub_1023B800(a1: 1, a2: 224); /*0x10233f94*/
sub_1023B800(a1: 1, a2: 0); /*0x10233f9d*/
sub_1023B800(a1: 2, a2: 0); /*0x10233fa6*/
sub_1023B800(a1: 0, a2: 32); /*0x10233faf*/
sub_1023B800(a1: 0, a2: 0); /*0x10233fb8*/
result = sub_101CDA00(); /*0x10233fc0*/
if ( result < 0 ) /*0x10233fc7*/
return result; /*0x10233fc7*/
}
if ( v4[54] < 0 ) /*0x10233fd2*/
{
v37 = 255; /*0x10233fd6*/
sub_10260BF0(a1: 1, a2: 179, a3: v4[54] & 3, a4: &v37); /*0x10233ff1*/
}
if ( v35 == 8 ) /*0x10234000*/
{
if ( (int)sub_1023D180(a1: 0) >= 0 ) /*0x1023400e*/
{
*(_DWORD *)(dword_10A75C50 + 104) &= ~2u; /*0x1023401c*/
*(_DWORD *)v4 = 1; /*0x10234020*/
return 0; /*0x1023402d*/
}
}
else if ( v35 == 4 && v34 == 1 && (int)sub_1023D180(a1: 2) >= 0 ) /*0x10234046*/
{
*(_DWORD *)(dword_10A75C50 + 104) &= ~1u; /*0x1023404d*/
}
*(_DWORD *)v4 = 1; /*0x10234053*/
result = 0; /*0x1023405a*/
break; /*0x10234060*/
}
return result; /*0x10233b30*/
}
