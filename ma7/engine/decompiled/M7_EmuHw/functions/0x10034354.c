// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034354
// address: 0x10034354
// end: 0x100345a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10034354(_DWORD *a1, _DWORD *a2)
{
int v2; // esi
_DWORD *v3; // eax
int v4; // edi
int v5; // ebx
unsigned int v6; // eax
int v7; // ebx
_DWORD *v8; // edi
int v9; // ecx
int v10; // edx
int v11; // eax
char v12; // si
int result; // eax
int v14; // ecx
int v15; // edx
int v16; // eax
int v17; // eax
int v18; // edx
int v19; // ecx
int v20; // eax
int v21; // [esp+Ch] [ebp-20h]
int v22; // [esp+10h] [ebp-1Ch]
unsigned int v23; // [esp+18h] [ebp-14h]

if ( a2 != nullptr ) /*0x10034365*/
{
v2 = HIWORD(a1[39]); /*0x10034373*/
v23 = (unsigned __int16)a1[39]; /*0x10034379*/
v22 = v2 & 1; /*0x10034382*/
v3 = &a1[v22]; /*0x1003438b*/
v4 = v3[10]; /*0x1003438d*/
v5 = v3[12]; /*0x10034390*/
if ( (unsigned __int16)a1[39] != 0 ) /*0x10034399*/
{
v21 = ((_BYTE)v2 - 1) & 1; /*0x100343ac*/
*a2 = (((unsigned __int16)a1[39] * (__int64)(a1[v21 + 10] - v4)) >> 16) + v4; /*0x100343d4*/
a2[1] = ((v23 * (__int64)(a1[v21 + 12] - v5)) >> 16) + v5; /*0x100343fe*/
}
else
{
*a2 = v4; /*0x1003439f*/
a2[1] = v5; /*0x100343a1*/
}
v6 = a1[38] + a1[39]; /*0x10034407*/
v7 = HIWORD(v6) - v2; /*0x10034412*/
if ( v7 != 0 ) /*0x10034414*/
{
LOBYTE(v2) = v2 & 1; /*0x1003441a*/
v8 = &a1[v22]; /*0x1003441e*/
a1[39] = v6; /*0x10034422*/
while ( 1 ) /*0x10034434*/
{
v9 = a1[48]; /*0x10034434*/
if ( v9 != 0 ) /*0x1003443c*/
{
v10 = a1[46]; /*0x10034445*/
v11 = *((unsigned __int8 *)a1 + v10 + 204); /*0x1003444b*/
a1[46] = a1[49] & (v10 + 1); /*0x1003445c*/
a1[48] = v9 - 1; /*0x10034465*/
a1[9] = v11; /*0x1003446b*/
v8[10] = sub_100345A8(a1: a1 + 5, a2: a1 + 4); /*0x1003447c*/
v8[12] = sub_100345A8(a1: a1 + 7, a2: a1 + 6); /*0x10034490*/
}
else
{
v8[10] = 0; /*0x10034497*/
v8[12] = 0; /*0x1003449a*/
}
v12 = v2 - 1; /*0x1003449d*/
if ( --v7 == 0 ) /*0x100344a3*/
break; /*0x100344a3*/
v2 = v12 & 1; /*0x1003442a*/
v8 = &a1[v2]; /*0x10034432*/
}
v6 = a1[39]; /*0x100344a5*/
}
result = v6 & 0x1FFFF; /*0x100344ab*/
a1[39] = result; /*0x100344b0*/
}
else
{
v14 = a1[48]; /*0x100344be*/
if ( v14 != 0 ) /*0x100344c6*/
{
v15 = a1[46]; /*0x100344d3*/
v16 = *((unsigned __int8 *)a1 + v15 + 204); /*0x100344d9*/
a1[46] = a1[49] & (v15 + 1); /*0x100344ea*/
a1[48] = v14 - 1; /*0x100344f3*/
a1[9] = v16; /*0x100344f9*/
a1[10] = sub_100345A8(a1: a1 + 5, a2: a1 + 4); /*0x1003450e*/
v17 = sub_100345A8(a1: a1 + 7, a2: a1 + 6); /*0x10034523*/
v18 = a1[48]; /*0x10034528*/
a1[12] = v17; /*0x1003452e*/
if ( v18 != 0 ) /*0x10034533*/
{
v20 = a1[46]; /*0x1003453a*/
v19 = *((unsigned __int8 *)a1 + v20 + 204); /*0x10034540*/
a1[46] = a1[49] & (v20 + 1); /*0x10034551*/
a1[48] = v18 - 1; /*0x1003455a*/
}
else
{
v19 = a1[15]; /*0x10034535*/
}
a1[9] = v19; /*0x10034560*/
a1[11] = sub_100345A8(a1: a1 + 5, a2: a1 + 4); /*0x10034575*/
result = sub_100345A8(a1: a1 + 7, a2: a1 + 6); /*0x10034580*/
a1[13] = result; /*0x10034585*/
}
else
{
a1[10] = 0; /*0x10034592*/
a1[12] = 0; /*0x10034595*/
a1[11] = 0; /*0x10034598*/
a1[13] = 0; /*0x1003459b*/
return 0; /*0x10034590*/
}
}
return result; /*0x100344b6*/
}
