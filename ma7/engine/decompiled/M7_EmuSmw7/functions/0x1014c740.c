// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014C740
// address: 0x1014c740
// end: 0x1014c94f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1014C740@<eax>(int a1@<esi>, int a2, int a3, unsigned int a4)
{
int result; // eax
char v5; // al
int v6; // ecx
int v7; // [esp+4h] [ebp-14h] BYREF
int v8; // [esp+8h] [ebp-10h]
int v9; // [esp+Ch] [ebp-Ch]
int v10; // [esp+10h] [ebp-8h]
unsigned int v11; // [esp+14h] [ebp-4h]

if ( a1 == 0 ) /*0x1014c748*/
return -2; /*0x1014c753*/
v5 = *(_BYTE *)(a1 + 2); /*0x1014c754*/
v7 = 0; /*0x1014c75a*/
v8 = 0; /*0x1014c75e*/
v9 = 0; /*0x1014c762*/
v10 = 0; /*0x1014c766*/
v11 = 0; /*0x1014c76a*/
if ( v5 == 83 && *(_BYTE *)(a1 + 3) == 84 && *(_DWORD *)(a1 + 8) != 0 ) /*0x1014c77e*/
{
v7 = 0; /*0x1014c780*/
}
else
{
if ( v5 != 65 || *(_BYTE *)(a1 + 3) != 78 || *(_DWORD *)(a1 + 8) == 0 ) /*0x1014c793*/
{
if ( v5 == 87 ) /*0x1014c79d*/
{
if ( *(_BYTE *)(a1 + 3) == 50 && *(_DWORD *)(a1 + 8) >= 4u ) /*0x1014c7ad*/
{
v7 = 8; /*0x1014c7af*/
goto LABEL_18; /*0x1014c7b7*/
}
if ( *(_BYTE *)(a1 + 3) == 49 && *(_DWORD *)(a1 + 8) >= 4u ) /*0x1014c7cf*/
{
v7 = 9; /*0x1014c7d5*/
goto LABEL_18; /*0x1014c7d5*/
}
}
return -2; /*0x1014c944*/
}
v7 = 1; /*0x1014c795*/
}
LABEL_18:
result = sub_101692D0(a1: dword_1077FAB8, a2, a3: 65546, a4: &v7); /*0x1014c7dd*/
if ( result < 0 ) /*0x1014c7fd*/
return -1; /*0x1014c82e*/
switch ( v7 ) /*0x1014c813*/
{
case 0: /*0x1014c813*/
case 1: /*0x1014c813*/
if ( v8 != 0 ) /*0x1014c820*/
{
if ( v8 != 1 ) /*0x1014c824*/
return -1; /*0x1014c824*/
if ( v9 != 0 ) /*0x1014c843*/
{
if ( v9 == 1 && *(_WORD *)a1 != 35 && *(_WORD *)a1 != 36 ) /*0x1014c855*/
return -1; /*0x1014c861*/
}
else if ( *(_WORD *)a1 != 1 ) /*0x1014c865*/
{
return -1; /*0x1014c865*/
}
}
else if ( *(_WORD *)a1 != 1 ) /*0x1014c832*/
{
return -1; /*0x1014c83c*/
}
if ( a3 == 0 || a4 < v11 + v10 ) /*0x1014c880*/
return -1; /*0x1014c880*/
v6 = a3 + v10; /*0x1014c885*/
if ( *(_DWORD *)(a1 + 8) >= v11 ) /*0x1014c889*/
{
sub_1009A630(a1: *(_BYTE **)(a1 + 4), a2: v6, a3: v11); /*0x1014c8a8*/
result = v11; /*0x1014c8ad*/
}
else
{
sub_1009A630(a1: *(_BYTE **)(a1 + 4), a2: v6, a3: *(_DWORD *)(a1 + 8)); /*0x1014c891*/
result = -1; /*0x1014c89a*/
}
break; /*0x1014c8a1*/
case 8: /*0x1014c813*/
if ( v8 != 2 ) /*0x1014c8bf*/
return -1; /*0x1014c8bf*/
**(_DWORD **)(a1 + 4) = v10; /*0x1014c8cd*/
result = 4; /*0x1014c8cf*/
break; /*0x1014c8d8*/
case 9: /*0x1014c813*/
if ( v8 != 2 ) /*0x1014c8de*/
return -1; /*0x1014c8de*/
switch ( v10 ) /*0x1014c8f1*/
{
case 0: /*0x1014c8f1*/
case 1: /*0x1014c8f1*/
case 2: /*0x1014c8f1*/
**(_DWORD **)(a1 + 4) = 2; /*0x1014c8fc*/
result = 4; /*0x1014c902*/
break; /*0x1014c90b*/
case 3: /*0x1014c8f1*/
**(_DWORD **)(a1 + 4) = 1; /*0x1014c937*/
result = 4; /*0x1014c93a*/
break; /*0x1014c943*/
default:
return -1;
}
break; /*0x1014c943*/
default:
return result;
}
return result; /*0x1014c74f*/
}
