// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023E270
// address: 0x1023e270
// end: 0x1023e434
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023E270@<eax>(int a1@<eax>, _DWORD *a2, unsigned int a3)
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

if ( a1 == 0 ) /*0x1023e277*/
return -2; /*0x1023e277*/
v4 = a3; /*0x1023e280*/
if ( a3 == 0 ) /*0x1023e286*/
return -2; /*0x1023e279*/
HIBYTE(v5) = *(_BYTE *)a1; /*0x1023e28a*/
LOBYTE(v5) = *(_BYTE *)(a1 + 1); /*0x1023e291*/
if ( (*(unsigned __int8 *)(a1 + 3) | ((*(unsigned __int8 *)(a1 + 2) | (v5 << 8)) << 8)) != 0x52494646 ) /*0x1023e2a8*/
return -16; /*0x1023e2ab*/
v6 = *(unsigned __int8 *)(a1 + 4) | ((*(unsigned __int8 *)(a1 + 5) | (*(unsigned __int16 *)(a1 + 6) << 8)) << 8); /*0x1023e2ca*/
if ( v6 == 0 || v6 > a3 ) /*0x1023e2d8*/
return -19; /*0x1023e2cf*/
HIBYTE(v7) = *(_BYTE *)(a1 + 8); /*0x1023e2e1*/
LOBYTE(v7) = *(_BYTE *)(a1 + 9); /*0x1023e2e4*/
if ( (*(unsigned __int8 *)(a1 + 11) | ((*(unsigned __int8 *)(a1 + 10) | (v7 << 8)) << 8)) != 0x444C5320 ) /*0x1023e2fb*/
return -16; /*0x1023e2ff*/
if ( v6 < 4 ) /*0x1023e309*/
return -19; /*0x1023e30d*/
v8 = v6 - 4; /*0x1023e315*/
v9 = (unsigned __int8 *)(a1 + 12); /*0x1023e31b*/
if ( v6 - 4 <= 8 )
{
LABEL_28:
if ( a2[20] + 1 == a2[19] )
return a2[25] != a2[23] ? 0xFFFFFFF0 : 0;
else
return -16; /*0x1023e411*/
}
else
{
while ( 1 ) /*0x1023e324*/
{
v10 = v9[2]; /*0x1023e324*/
HIBYTE(v11) = *v9; /*0x1023e32a*/
HIBYTE(v12) = v9[7]; /*0x1023e32e*/
v13 = v9 + 8; /*0x1023e331*/
LOBYTE(v11) = *(v13 - 7); /*0x1023e334*/
LOBYTE(v12) = *(v13 - 2); /*0x1023e337*/
v14 = *(v13 - 5) | ((v10 | (v11 << 8)) << 8); /*0x1023e346*/
v15 = *(v13 - 4) | ((*(v13 - 3) | (v12 << 8)) << 8); /*0x1023e358*/
if ( v15 < 4 || v15 > v4 || v8 < v15 + 8 ) /*0x1023e370*/
return -19; /*0x1023e41b*/
switch ( v14 ) /*0x1023e37b*/
{
case 1279873876: /*0x1023e37b*/
result = sub_1023E0D0(a1: (int)a2, a2: v13, a3: v15); /*0x1023e3d9*/
if ( result < 0 ) /*0x1023e3e3*/
return result; /*0x1023e3e3*/
v4 = a3; /*0x1023e3e5*/
break;
case 1668246632: /*0x1023e37b*/
v16 = *v13 | ((v13[1] | (*((unsigned __int16 *)v13 + 1) << 8)) << 8); /*0x1023e3c1*/
a2[19] = v16; /*0x1023e3c8*/
if ( v16 > 0x100 ) /*0x1023e3cb*/
a2[19] = 256; /*0x1023e3cd*/
break;
case 1886675564: /*0x1023e37b*/
a2[25] = v13[4] | ((v13[5] | (*((unsigned __int16 *)v13 + 3) << 8)) << 8); /*0x1023e3a5*/
break;
default:
break; /*0x1023e37b*/
}
v9 = &v13[v15]; /*0x1023e3e9*/
if ( (v15 & 1) != 0 ) /*0x1023e3ee*/
++v9; /*0x1023e3f0*/
v8 += -8 - v15; /*0x1023e3f8*/
if ( v8 <= 8 ) /*0x1023e3fd*/
goto LABEL_28; /*0x1023e3fd*/
}
}
}
