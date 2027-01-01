// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100994F0
// address: 0x100994f0
// end: 0x100996b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100994F0@<eax>(int a1@<eax>, _DWORD *a2, unsigned int a3)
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

if ( a1 == 0 ) /*0x100994f7*/
return -2; /*0x100994f7*/
v4 = a3; /*0x10099500*/
if ( a3 == 0 ) /*0x10099506*/
return -2; /*0x100994f9*/
HIBYTE(v5) = *(_BYTE *)a1; /*0x1009950a*/
LOBYTE(v5) = *(_BYTE *)(a1 + 1); /*0x10099511*/
if ( (*(unsigned __int8 *)(a1 + 3) | ((*(unsigned __int8 *)(a1 + 2) | (v5 << 8)) << 8)) != 0x52494646 ) /*0x10099528*/
return -16; /*0x1009952b*/
v6 = *(unsigned __int8 *)(a1 + 4) | ((*(unsigned __int8 *)(a1 + 5) | (*(unsigned __int16 *)(a1 + 6) << 8)) << 8); /*0x1009954a*/
if ( v6 == 0 || v6 > a3 ) /*0x10099558*/
return -19; /*0x1009954f*/
HIBYTE(v7) = *(_BYTE *)(a1 + 8); /*0x10099561*/
LOBYTE(v7) = *(_BYTE *)(a1 + 9); /*0x10099564*/
if ( (*(unsigned __int8 *)(a1 + 11) | ((*(unsigned __int8 *)(a1 + 10) | (v7 << 8)) << 8)) != 0x444C5320 ) /*0x1009957b*/
return -16; /*0x1009957f*/
if ( v6 < 4 ) /*0x10099589*/
return -19; /*0x1009958d*/
v8 = v6 - 4; /*0x10099595*/
v9 = (unsigned __int8 *)(a1 + 12); /*0x1009959b*/
if ( v6 - 4 <= 8 )
{
LABEL_28:
if ( a2[20] + 1 == a2[19] )
return a2[25] != a2[23] ? 0xFFFFFFF0 : 0;
else
return -16; /*0x10099691*/
}
else
{
while ( 1 ) /*0x100995a4*/
{
v10 = v9[2]; /*0x100995a4*/
HIBYTE(v11) = *v9; /*0x100995aa*/
HIBYTE(v12) = v9[7]; /*0x100995ae*/
v13 = v9 + 8; /*0x100995b1*/
LOBYTE(v11) = *(v13 - 7); /*0x100995b4*/
LOBYTE(v12) = *(v13 - 2); /*0x100995b7*/
v14 = *(v13 - 5) | ((v10 | (v11 << 8)) << 8); /*0x100995c6*/
v15 = *(v13 - 4) | ((*(v13 - 3) | (v12 << 8)) << 8); /*0x100995d8*/
if ( v15 < 4 || v15 > v4 || v8 < v15 + 8 ) /*0x100995f0*/
return -19; /*0x1009969b*/
switch ( v14 ) /*0x100995fb*/
{
case 1279873876: /*0x100995fb*/
result = sub_10099350(a1: (int)a2, a2: v13, a3: v15); /*0x10099659*/
if ( result < 0 ) /*0x10099663*/
return result; /*0x10099663*/
v4 = a3; /*0x10099665*/
break;
case 1668246632: /*0x100995fb*/
v16 = *v13 | ((v13[1] | (*((unsigned __int16 *)v13 + 1) << 8)) << 8); /*0x10099641*/
a2[19] = v16; /*0x10099648*/
if ( v16 > 0x100 ) /*0x1009964b*/
a2[19] = 256; /*0x1009964d*/
break;
case 1886675564: /*0x100995fb*/
a2[25] = v13[4] | ((v13[5] | (*((unsigned __int16 *)v13 + 3) << 8)) << 8); /*0x10099625*/
break;
default:
break; /*0x100995fb*/
}
v9 = &v13[v15]; /*0x10099669*/
if ( (v15 & 1) != 0 ) /*0x1009966e*/
++v9; /*0x10099670*/
v8 += -8 - v15; /*0x10099678*/
if ( v8 <= 8 ) /*0x1009967d*/
goto LABEL_28; /*0x1009967d*/
}
}
}
