// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100317A0
// address: 0x100317a0
// end: 0x1003184e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100317A0@<eax>(_DWORD **a1@<eax>, int a2@<ecx>)
{
int *v2; // esi
_BYTE *v3; // edx
int v5; // ebx
_DWORD *v6; // ecx
int result; // eax
int v8; // edx
int v9; // edx

v2 = *a1; /*0x100317a2*/
v3 = (_BYTE *)**a1; /*0x100317a4*/
v5 = *(_DWORD *)(a2 + 4); /*0x100317a9*/
v6 = a1 + 1; /*0x100317ac*/
result = -1; /*0x100317af*/
if ( v3 == nullptr ) /*0x100317b4*/
return -2; /*0x100317b8*/
if ( v2[1] == 0 ) /*0x100317c5*/
return -2; /*0x100317ca*/
if ( *v3 != 0xF0 ) /*0x100317d4*/
return -1; /*0x100317d9*/
switch ( v3[1] ) /*0x100317e5*/
{
case 'C': /*0x100317e5*/
return sub_10031720(a1: v6, a2: v2, a3: a2); /*0x10031841*/
case '~': /*0x100317e5*/
return sub_100311A0(a1: v6, a2: v2, a3: v5); /*0x1003182f*/
case '\x7F': /*0x100317e5*/
v8 = (unsigned __int8)v3[4] - 1; /*0x100317f3*/
if ( v8 != 0 ) /*0x100317f4*/
{
v9 = v8 - 2; /*0x100317f6*/
if ( v9 != 0 ) /*0x100317f9*/
{
if ( v9 == 1 ) /*0x100317fc*/
return sub_100312A0(a1: v6, a2: v2, a3: v5); /*0x10031801*/
}
else
{
return sub_10031240(a1: v6, a2: v2, a3: v5); /*0x1003180f*/
}
}
else
{
return sub_100311F0(a1: v6, a2: v2, a3: v5); /*0x10031822*/
}
break;
default:
break; /*0x100317e5*/
}
return result; /*0x100317b6*/
}
