// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100800
// address: 0x10100800
// end: 0x101009c4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10100800@<eax>(int a1@<eax>, _DWORD *a2, unsigned int a3)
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

if ( a1 == 0 ) /*0x10100807*/
return -2; /*0x10100807*/
v4 = a3; /*0x10100810*/
if ( a3 == 0 ) /*0x10100816*/
return -2; /*0x10100809*/
HIBYTE(v5) = *(_BYTE *)a1; /*0x1010081a*/
LOBYTE(v5) = *(_BYTE *)(a1 + 1); /*0x10100821*/
if ( (*(unsigned __int8 *)(a1 + 3) | ((*(unsigned __int8 *)(a1 + 2) | (v5 << 8)) << 8)) != 0x52494646 ) /*0x10100838*/
return -16; /*0x1010083b*/
v6 = *(unsigned __int8 *)(a1 + 4) | ((*(unsigned __int8 *)(a1 + 5) | (*(unsigned __int16 *)(a1 + 6) << 8)) << 8); /*0x1010085a*/
if ( v6 == 0 || v6 > a3 ) /*0x10100868*/
return -19; /*0x1010085f*/
HIBYTE(v7) = *(_BYTE *)(a1 + 8); /*0x10100871*/
LOBYTE(v7) = *(_BYTE *)(a1 + 9); /*0x10100874*/
if ( (*(unsigned __int8 *)(a1 + 11) | ((*(unsigned __int8 *)(a1 + 10) | (v7 << 8)) << 8)) != 0x444C5320 ) /*0x1010088b*/
return -16; /*0x1010088f*/
if ( v6 < 4 ) /*0x10100899*/
return -19; /*0x1010089d*/
v8 = v6 - 4; /*0x101008a5*/
v9 = (unsigned __int8 *)(a1 + 12); /*0x101008ab*/
if ( v6 - 4 <= 8 )
{
LABEL_28:
if ( a2[20] + 1 == a2[19] )
return a2[25] != a2[23] ? 0xFFFFFFF0 : 0;
else
return -16; /*0x101009a1*/
}
else
{
while ( 1 ) /*0x101008b4*/
{
v10 = v9[2]; /*0x101008b4*/
HIBYTE(v11) = *v9; /*0x101008ba*/
HIBYTE(v12) = v9[7]; /*0x101008be*/
v13 = v9 + 8; /*0x101008c1*/
LOBYTE(v11) = *(v13 - 7); /*0x101008c4*/
LOBYTE(v12) = *(v13 - 2); /*0x101008c7*/
v14 = *(v13 - 5) | ((v10 | (v11 << 8)) << 8); /*0x101008d6*/
v15 = *(v13 - 4) | ((*(v13 - 3) | (v12 << 8)) << 8); /*0x101008e8*/
if ( v15 < 4 || v15 > v4 || v8 < v15 + 8 ) /*0x10100900*/
return -19; /*0x101009ab*/
switch ( v14 ) /*0x1010090b*/
{
case 1279873876: /*0x1010090b*/
result = sub_10100660(a1: (int)a2, a2: v13, a3: v15); /*0x10100969*/
if ( result < 0 ) /*0x10100973*/
return result; /*0x10100973*/
v4 = a3; /*0x10100975*/
break;
case 1668246632: /*0x1010090b*/
v16 = *v13 | ((v13[1] | (*((unsigned __int16 *)v13 + 1) << 8)) << 8); /*0x10100951*/
a2[19] = v16; /*0x10100958*/
if ( v16 > 0x100 ) /*0x1010095b*/
a2[19] = 256; /*0x1010095d*/
break;
case 1886675564: /*0x1010090b*/
a2[25] = v13[4] | ((v13[5] | (*((unsigned __int16 *)v13 + 3) << 8)) << 8); /*0x10100935*/
break;
default:
break; /*0x1010090b*/
}
v9 = &v13[v15]; /*0x10100979*/
if ( (v15 & 1) != 0 ) /*0x1010097e*/
++v9; /*0x10100980*/
v8 += -8 - v15; /*0x10100988*/
if ( v8 <= 8 ) /*0x1010098d*/
goto LABEL_28; /*0x1010098d*/
}
}
}
