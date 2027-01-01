// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101729D0
// address: 0x101729d0
// end: 0x10172b24
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101729D0@<eax>(int *a1@<eax>, unsigned int a2, int a3)
{
unsigned int v5; // ecx
int v7; // eax
int v8; // ebx
int v9; // edx
int v10; // ecx
int v11; // eax
unsigned int v12; // edi
int v13; // ecx
int v14; // eax
char v15; // cl
int v16; // eax
_DWORD v17[4]; // [esp+8h] [ebp-10h] BYREF
unsigned int v18; // [esp+1Ch] [ebp+4h]

v5 = a1[3]; /*0x101729db*/
if ( a2 > v5 * a1[8] ) /*0x101729e6*/
return -2; /*0x101729e9*/
if ( a2 != 0 ) /*0x101729f8*/
v18 = a2 / v5; /*0x10172a0a*/
else
v18 = 1; /*0x101729fa*/
v7 = a1[2]; /*0x10172a0e*/
memset(v17, 0, 12); /*0x10172a15*/
a1[7] = 0; /*0x10172a22*/
a1[5] = 0; /*0x10172a25*/
v17[3] = 0; /*0x10172a28*/
if ( v7 == 0 ) /*0x10172a2c*/
return 0; /*0x10172b1a*/
while ( 1 ) /*0x10172a32*/
{
v8 = a1[5]; /*0x10172a32*/
v9 = a1[12]; /*0x10172a35*/
v10 = *(unsigned __int8 *)(v9 + v8); /*0x10172a3a*/
v11 = v8 + 1; /*0x10172a3e*/
if ( (v10 & 0x80u) != 0 ) /*0x10172a41*/
{
v10 = *(unsigned __int8 *)(v9 + v11) + (((v10 & 0x7F) + 1) << 7); /*0x10172a4e*/
v11 = v8 + 2; /*0x10172a50*/
}
v12 = v10 + a1[7]; /*0x10172a54*/
if ( v12 >= v18 ) /*0x10172a5a*/
break; /*0x10172a5a*/
a1[5] = v11; /*0x10172a5c*/
a1[7] = v12; /*0x10172a5f*/
v13 = *(unsigned __int8 *)(v9 + v11); /*0x10172a62*/
v14 = v11 + 1; /*0x10172a66*/
a1[5] = v14; /*0x10172a69*/
if ( v13 != 0 ) /*0x10172a6c*/
{
if ( v13 == 255 ) /*0x10172a74*/
{
sub_101E2410(); /*0x10172a90*/
}
else
{
if ( a2 == 0 ) /*0x10172a78*/
{
a1[5] = v8; /*0x10172b09*/
a1[6] = 0; /*0x10172b0c*/
a1[7] = 0; /*0x10172b13*/
return 0; /*0x10172b13*/
}
v15 = *(_BYTE *)(v14 + v9); /*0x10172a7e*/
v16 = v14 + 1; /*0x10172a82*/
a1[5] = v16; /*0x10172a85*/
if ( v15 < 0 ) /*0x10172a88*/
a1[5] = v16 + 1; /*0x10172a8b*/
}
}
else
{
sub_10172640(a1, a2: a3, a3: (int)v17); /*0x10172aa3*/
}
if ( a1[2] <= (unsigned int)a1[5] ) /*0x10172ab1*/
return 0; /*0x10172ac0*/
}
if ( a2 != 0 )
{
a1[6] = (v10 + a1[7] - v18) | 0x80000000; /*0x10172af3*/
a1[7] = a2 != 0 ? v18 : 0;
}
else
{
a1[6] = 0; /*0x10172ac9*/
a1[7] = 0; /*0x10172ad6*/
}
return 0; /*0x101729e8*/
}
