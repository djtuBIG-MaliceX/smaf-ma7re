// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B3720
// address: 0x101b3720
// end: 0x101b392f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B3720@<eax>(int a1@<esi>, int a2, int a3, unsigned int a4)
{
int result; // eax
char v5; // al
int v6; // ecx
int v7; // [esp+4h] [ebp-14h] BYREF
int v8; // [esp+8h] [ebp-10h]
int v9; // [esp+Ch] [ebp-Ch]
int v10; // [esp+10h] [ebp-8h]
unsigned int v11; // [esp+14h] [ebp-4h]

if ( a1 == 0 ) /*0x101b3728*/
return -2; /*0x101b3733*/
v5 = *(_BYTE *)(a1 + 2); /*0x101b3734*/
v7 = 0; /*0x101b373a*/
v8 = 0; /*0x101b373e*/
v9 = 0; /*0x101b3742*/
v10 = 0; /*0x101b3746*/
v11 = 0; /*0x101b374a*/
if ( v5 == 83 && *(_BYTE *)(a1 + 3) == 84 && *(_DWORD *)(a1 + 8) != 0 ) /*0x101b375e*/
{
v7 = 0; /*0x101b3760*/
}
else
{
if ( v5 != 65 || *(_BYTE *)(a1 + 3) != 78 || *(_DWORD *)(a1 + 8) == 0 ) /*0x101b3773*/
{
if ( v5 == 87 ) /*0x101b377d*/
{
if ( *(_BYTE *)(a1 + 3) == 50 && *(_DWORD *)(a1 + 8) >= 4u ) /*0x101b378d*/
{
v7 = 8; /*0x101b378f*/
goto LABEL_18; /*0x101b3797*/
}
if ( *(_BYTE *)(a1 + 3) == 49 && *(_DWORD *)(a1 + 8) >= 4u ) /*0x101b37af*/
{
v7 = 9; /*0x101b37b5*/
goto LABEL_18; /*0x101b37b5*/
}
}
return -2; /*0x101b3924*/
}
v7 = 1; /*0x101b3775*/
}
LABEL_18:
result = sub_101D0CF0(a1: dword_10787D90, a2, a3: 65546, a4: &v7); /*0x101b37bd*/
if ( result < 0 ) /*0x101b37dd*/
return -1; /*0x101b380e*/
switch ( v7 ) /*0x101b37f3*/
{
case 0: /*0x101b37f3*/
case 1: /*0x101b37f3*/
if ( v8 != 0 ) /*0x101b3800*/
{
if ( v8 != 1 ) /*0x101b3804*/
return -1; /*0x101b3804*/
if ( v9 != 0 ) /*0x101b3823*/
{
if ( v9 == 1 && *(_WORD *)a1 != 35 && *(_WORD *)a1 != 36 ) /*0x101b3835*/
return -1; /*0x101b3841*/
}
else if ( *(_WORD *)a1 != 1 ) /*0x101b3845*/
{
return -1; /*0x101b3845*/
}
}
else if ( *(_WORD *)a1 != 1 ) /*0x101b3812*/
{
return -1; /*0x101b381c*/
}
if ( a3 == 0 || a4 < v11 + v10 ) /*0x101b3860*/
return -1; /*0x101b3860*/
v6 = a3 + v10; /*0x101b3865*/
if ( *(_DWORD *)(a1 + 8) >= v11 ) /*0x101b3869*/
{
sub_1009A630(a1: *(_BYTE **)(a1 + 4), a2: v6, a3: v11); /*0x101b3888*/
result = v11; /*0x101b388d*/
}
else
{
sub_1009A630(a1: *(_BYTE **)(a1 + 4), a2: v6, a3: *(_DWORD *)(a1 + 8)); /*0x101b3871*/
result = -1; /*0x101b387a*/
}
break; /*0x101b3881*/
case 8: /*0x101b37f3*/
if ( v8 != 2 ) /*0x101b389f*/
return -1; /*0x101b389f*/
**(_DWORD **)(a1 + 4) = v10; /*0x101b38ad*/
result = 4; /*0x101b38af*/
break; /*0x101b38b8*/
case 9: /*0x101b37f3*/
if ( v8 != 2 ) /*0x101b38be*/
return -1; /*0x101b38be*/
switch ( v10 ) /*0x101b38d1*/
{
case 0: /*0x101b38d1*/
case 1: /*0x101b38d1*/
case 2: /*0x101b38d1*/
**(_DWORD **)(a1 + 4) = 2; /*0x101b38dc*/
result = 4; /*0x101b38e2*/
break; /*0x101b38eb*/
case 3: /*0x101b38d1*/
**(_DWORD **)(a1 + 4) = 1; /*0x101b3917*/
result = 4; /*0x101b391a*/
break; /*0x101b3923*/
default:
return -1;
}
break; /*0x101b3923*/
default:
return result;
}
return result; /*0x101b372f*/
}
