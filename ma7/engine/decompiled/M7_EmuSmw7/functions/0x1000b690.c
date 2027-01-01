// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000B690
// address: 0x1000b690
// end: 0x1000b89f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1000B690@<eax>(int a1@<esi>, int a2, int a3, unsigned int a4)
{
int result; // eax
char v5; // al
int v6; // ecx
int v7; // [esp+4h] [ebp-14h] BYREF
int v8; // [esp+8h] [ebp-10h]
int v9; // [esp+Ch] [ebp-Ch]
int v10; // [esp+10h] [ebp-8h]
unsigned int v11; // [esp+14h] [ebp-4h]

if ( a1 == 0 ) /*0x1000b698*/
return -2; /*0x1000b6a3*/
v5 = *(_BYTE *)(a1 + 2); /*0x1000b6a4*/
v7 = 0; /*0x1000b6aa*/
v8 = 0; /*0x1000b6ae*/
v9 = 0; /*0x1000b6b2*/
v10 = 0; /*0x1000b6b6*/
v11 = 0; /*0x1000b6ba*/
if ( v5 == 83 && *(_BYTE *)(a1 + 3) == 84 && *(_DWORD *)(a1 + 8) != 0 ) /*0x1000b6ce*/
{
v7 = 0; /*0x1000b6d0*/
}
else
{
if ( v5 != 65 || *(_BYTE *)(a1 + 3) != 78 || *(_DWORD *)(a1 + 8) == 0 ) /*0x1000b6e3*/
{
if ( v5 == 87 ) /*0x1000b6ed*/
{
if ( *(_BYTE *)(a1 + 3) == 50 && *(_DWORD *)(a1 + 8) >= 4u ) /*0x1000b6fd*/
{
v7 = 8; /*0x1000b6ff*/
goto LABEL_18; /*0x1000b707*/
}
if ( *(_BYTE *)(a1 + 3) == 49 && *(_DWORD *)(a1 + 8) >= 4u ) /*0x1000b71f*/
{
v7 = 9; /*0x1000b725*/
goto LABEL_18; /*0x1000b725*/
}
}
return -2; /*0x1000b894*/
}
v7 = 1; /*0x1000b6e5*/
}
LABEL_18:
result = sub_10028940(a1: dword_10767230, a2, a3: 65546, a4: &v7); /*0x1000b72d*/
if ( result < 0 ) /*0x1000b74d*/
return -1; /*0x1000b77e*/
switch ( v7 ) /*0x1000b763*/
{
case 0: /*0x1000b763*/
case 1: /*0x1000b763*/
if ( v8 != 0 ) /*0x1000b770*/
{
if ( v8 != 1 ) /*0x1000b774*/
return -1; /*0x1000b774*/
if ( v9 != 0 ) /*0x1000b793*/
{
if ( v9 == 1 && *(_WORD *)a1 != 35 && *(_WORD *)a1 != 36 ) /*0x1000b7a5*/
return -1; /*0x1000b7b1*/
}
else if ( *(_WORD *)a1 != 1 ) /*0x1000b7b5*/
{
return -1; /*0x1000b7b5*/
}
}
else if ( *(_WORD *)a1 != 1 ) /*0x1000b782*/
{
return -1; /*0x1000b78c*/
}
if ( a3 == 0 || a4 < v11 + v10 ) /*0x1000b7d0*/
return -1; /*0x1000b7d0*/
v6 = a3 + v10; /*0x1000b7d5*/
if ( *(_DWORD *)(a1 + 8) >= v11 ) /*0x1000b7d9*/
{
sub_1009A630(a1: *(_DWORD *)(a1 + 4), a2: v6, a3: v11); /*0x1000b7f8*/
result = v11; /*0x1000b7fd*/
}
else
{
sub_1009A630(a1: *(_DWORD *)(a1 + 4), a2: v6, a3: *(_DWORD *)(a1 + 8)); /*0x1000b7e1*/
result = -1; /*0x1000b7ea*/
}
break; /*0x1000b7f1*/
case 8: /*0x1000b763*/
if ( v8 != 2 ) /*0x1000b80f*/
return -1; /*0x1000b80f*/
**(_DWORD **)(a1 + 4) = v10; /*0x1000b81d*/
result = 4; /*0x1000b81f*/
break; /*0x1000b828*/
case 9: /*0x1000b763*/
if ( v8 != 2 ) /*0x1000b82e*/
return -1; /*0x1000b82e*/
switch ( v10 ) /*0x1000b841*/
{
case 0: /*0x1000b841*/
case 1: /*0x1000b841*/
case 2: /*0x1000b841*/
**(_DWORD **)(a1 + 4) = 2; /*0x1000b84c*/
result = 4; /*0x1000b852*/
break; /*0x1000b85b*/
case 3: /*0x1000b841*/
**(_DWORD **)(a1 + 4) = 1; /*0x1000b887*/
result = 4; /*0x1000b88a*/
break; /*0x1000b893*/
default:
return -1;
}
break; /*0x1000b893*/
default:
return result;
}
return result; /*0x1000b69f*/
}
