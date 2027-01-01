// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CF1F0
// address: 0x101cf1f0
// end: 0x101cf3b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CF1F0@<eax>(int a1@<eax>, _DWORD *a2, unsigned int a3)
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

if ( a1 == 0 ) /*0x101cf1f7*/
return -2; /*0x101cf1f7*/
v4 = a3; /*0x101cf200*/
if ( a3 == 0 ) /*0x101cf206*/
return -2; /*0x101cf1f9*/
HIBYTE(v5) = *(_BYTE *)a1; /*0x101cf20a*/
LOBYTE(v5) = *(_BYTE *)(a1 + 1); /*0x101cf211*/
if ( (*(unsigned __int8 *)(a1 + 3) | ((*(unsigned __int8 *)(a1 + 2) | (v5 << 8)) << 8)) != 0x52494646 ) /*0x101cf228*/
return -16; /*0x101cf22b*/
v6 = *(unsigned __int8 *)(a1 + 4) | ((*(unsigned __int8 *)(a1 + 5) | (*(unsigned __int16 *)(a1 + 6) << 8)) << 8); /*0x101cf24a*/
if ( v6 == 0 || v6 > a3 ) /*0x101cf258*/
return -19; /*0x101cf24f*/
HIBYTE(v7) = *(_BYTE *)(a1 + 8); /*0x101cf261*/
LOBYTE(v7) = *(_BYTE *)(a1 + 9); /*0x101cf264*/
if ( (*(unsigned __int8 *)(a1 + 11) | ((*(unsigned __int8 *)(a1 + 10) | (v7 << 8)) << 8)) != 0x444C5320 ) /*0x101cf27b*/
return -16; /*0x101cf27f*/
if ( v6 < 4 ) /*0x101cf289*/
return -19; /*0x101cf28d*/
v8 = v6 - 4; /*0x101cf295*/
v9 = (unsigned __int8 *)(a1 + 12); /*0x101cf29b*/
if ( v6 - 4 <= 8 )
{
LABEL_28:
if ( a2[20] + 1 == a2[19] )
return a2[25] != a2[23] ? 0xFFFFFFF0 : 0;
else
return -16; /*0x101cf391*/
}
else
{
while ( 1 ) /*0x101cf2a4*/
{
v10 = v9[2]; /*0x101cf2a4*/
HIBYTE(v11) = *v9; /*0x101cf2aa*/
HIBYTE(v12) = v9[7]; /*0x101cf2ae*/
v13 = v9 + 8; /*0x101cf2b1*/
LOBYTE(v11) = *(v13 - 7); /*0x101cf2b4*/
LOBYTE(v12) = *(v13 - 2); /*0x101cf2b7*/
v14 = *(v13 - 5) | ((v10 | (v11 << 8)) << 8); /*0x101cf2c6*/
v15 = *(v13 - 4) | ((*(v13 - 3) | (v12 << 8)) << 8); /*0x101cf2d8*/
if ( v15 < 4 || v15 > v4 || v8 < v15 + 8 ) /*0x101cf2f0*/
return -19; /*0x101cf39b*/
switch ( v14 ) /*0x101cf2fb*/
{
case 1279873876: /*0x101cf2fb*/
result = sub_101CF050(a1: (int)a2, a2: v13, a3: v15); /*0x101cf359*/
if ( result < 0 ) /*0x101cf363*/
return result; /*0x101cf363*/
v4 = a3; /*0x101cf365*/
break;
case 1668246632: /*0x101cf2fb*/
v16 = *v13 | ((v13[1] | (*((unsigned __int16 *)v13 + 1) << 8)) << 8); /*0x101cf341*/
a2[19] = v16; /*0x101cf348*/
if ( v16 > 0x100 ) /*0x101cf34b*/
a2[19] = 256; /*0x101cf34d*/
break;
case 1886675564: /*0x101cf2fb*/
a2[25] = v13[4] | ((v13[5] | (*((unsigned __int16 *)v13 + 3) << 8)) << 8); /*0x101cf325*/
break;
default:
break; /*0x101cf2fb*/
}
v9 = &v13[v15]; /*0x101cf369*/
if ( (v15 & 1) != 0 ) /*0x101cf36e*/
++v9; /*0x101cf370*/
v8 += -8 - v15; /*0x101cf378*/
if ( v8 <= 8 ) /*0x101cf37d*/
goto LABEL_28; /*0x101cf37d*/
}
}
}
