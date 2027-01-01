// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024B720
// address: 0x1024b720
// end: 0x1024b79a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1024B720@<eax>(_DWORD *a1@<eax>, int a2@<ecx>)
{
unsigned __int8 v2; // dl
int v3; // edx
int v4; // esi
bool v5; // zf
int v6; // edx
unsigned __int8 v7; // bl
bool v8; // cf
_DWORD *v9; // edx
int v10; // edi
int v11; // esi
int v12; // ebx

v9 = *(_DWORD **)(a2 + 3108); /*0x1024b720*/
if ( *v9 >= (unsigned int)(*(_DWORD *)(a2 + 3124) + *(_DWORD *)(a2 + 3128)) ) /*0x1024b73b*/
{
v2 = *(_BYTE *)(a2 + 7274); /*0x1003f3f0*/
if ( v2 == 0xFF ) /*0x1003f3f9*/
{
return 0; /*0x1003f3fb*/
}
else if ( v2 != 0 ) /*0x1003f403*/
{
a1[1] = 0; /*0x1003f487*/
a1[3] = 0; /*0x1003f48a*/
a1[4] = 0; /*0x1003f48d*/
*a1 = 16; /*0x1003f490*/
a1[2] = v2 - 1; /*0x1003f496*/
v6 = *(_DWORD *)(a2 + 3116); /*0x1003f49f*/
v7 = *(_BYTE *)(a2 + 7274) + 1; /*0x1003f4a5*/
*(_BYTE *)(a2 + 7274) = v7; /*0x1003f4aa*/
if ( v6 == 7 ) /*0x1003f4b2*/
v8 = v7 < 0x21u; /*0x1003f4b8*/
else
v8 = v7 < 0x11u; /*0x1003f4b4*/
if ( !v8 ) /*0x1003f4ba*/
*(_BYTE *)(a2 + 7274) = -1; /*0x1003f4bc*/
return 1; /*0x1003f4c3*/
}
else
{
v3 = *(_DWORD *)(a2 + 3124) + *(_DWORD *)(a2 + 3128) - *(_DWORD *)(a2 + 3144); /*0x1003f412*/
v4 = v3 * *(_DWORD *)(a2 + 3120); /*0x1003f41e*/
v5 = *(_BYTE *)(a2 + 7282) == 16; /*0x1003f421*/
a1[4] = 0; /*0x1003f428*/
a1[2] = 0; /*0x1003f42b*/
a1[1] = v4; /*0x1003f42e*/
if ( v5 ) /*0x1003f431*/
{
a1[3] = 0; /*0x1003f45d*/
*a1 = 16; /*0x1003f460*/
*(_DWORD *)(a2 + 3144) += v3; /*0x1003f46f*/
*(_BYTE *)(a2 + 7274) = 2; /*0x1003f475*/
}
else
{
*a1 = 47; /*0x1003f433*/
a1[3] = 127; /*0x1003f439*/
*(_DWORD *)(a2 + 3144) += v3; /*0x1003f449*/
*(_BYTE *)(a2 + 7274) = 1; /*0x1003f44f*/
}
return 1; /*0x1003f456*/
}
}
else
{
v10 = v9[3]; /*0x1024b74b*/
v11 = *(_DWORD *)(a2 + 3120) * (*v9 - *(_DWORD *)(a2 + 3144)); /*0x1024b750*/
v12 = v9[2]; /*0x1024b75b*/
*a1 = v9[1]; /*0x1024b75e*/
a1[1] = v11; /*0x1024b760*/
a1[2] = v12; /*0x1024b763*/
a1[3] = v10; /*0x1024b766*/
a1[4] = 0; /*0x1024b769*/
*(_DWORD *)(a2 + 3144) = *v9; /*0x1024b772*/
*(_DWORD *)(a2 + 3108) = v9[4]; /*0x1024b77c*/
v9[4] = *(_DWORD *)(a2 + 3112); /*0x1024b789*/
*(_DWORD *)(a2 + 3112) = v9; /*0x1024b78d*/
return 1; /*0x1024b793*/
}
}
