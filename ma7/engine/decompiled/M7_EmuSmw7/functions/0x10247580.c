// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247580
// address: 0x10247580
// end: 0x102477cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10247580@<eax>(unsigned int a1@<eax>, int a2@<ecx>, _DWORD *a3)
{
int v4; // ebp
int v6; // esi
signed int v7; // eax
unsigned int v8; // ebx
int v9; // edi
signed int v10; // eax
unsigned int v11; // ecx
unsigned int v12; // esi
int v14; // [esp+10h] [ebp-10h]
int v15; // [esp+14h] [ebp-Ch] BYREF
unsigned int v16; // [esp+18h] [ebp-8h]
int v17; // [esp+1Ch] [ebp-4h] BYREF

v4 = 0; /*0x10247589*/
v6 = 20; /*0x10247590*/
v14 = 255; /*0x10247595*/
v16 = 0; /*0x1024759d*/
if ( a1 > 0x1C ) /*0x102475a1*/
{
do /*0x102475e8*/
{
v7 = sub_1020D680(a1: (_BYTE *)(v6 + a2), a2: a1 - v6, a3: 3, a4: &v15, a5: &v17); /*0x102475bc*/
if ( v7 < 0 ) /*0x102475c6*/
return -20; /*0x102475c6*/
if ( v15 == 51 && v4 == 0 ) /*0x102475d5*/
{
v4 = v6 + a2 + 8; /*0x102475d7*/
v16 = v7; /*0x102475db*/
}
v6 += v7 + 8; /*0x102475df*/
}
while ( a1 > v6 + 8 ); /*0x102475e8*/
if ( v4 != 0 ) /*0x102475ec*/
{
v8 = v16; /*0x102475f2*/
v9 = 0; /*0x102475f6*/
if ( v16 > 8 ) /*0x102475fb*/
{
while ( 1 ) /*0x10247616*/
{
v10 = sub_1020D680(a1: (_BYTE *)(v9 + v4), a2: v8 - v9, a3: 6, a4: &v15, a5: &v17); /*0x10247616*/
if ( v10 < 4 ) /*0x10247623*/
return -20; /*0x102477c4*/
if ( v15 == 63 ) /*0x1024762e*/
{
v11 = *(unsigned __int8 *)(v9 + v4 + 10) + (*(unsigned __int8 *)(v9 + v4 + 9) << 8); /*0x10247646*/
v12 = v10 - 3; /*0x10247648*/
if ( v11 < 0xFA0 ) /*0x10247651*/
return -20; /*0x10247651*/
switch ( *(_BYTE *)(v9 + v4 + 8) & 0xF7 ) /*0x1024767a*/
{
case 1: /*0x1024767a*/
if ( v12 <= v11 / 0x32 ) /*0x1024768d*/
return -22; /*0x1024768d*/
v14 = 3; /*0x10247693*/
break; /*0x1024769b*/
case 3: /*0x1024767a*/
if ( v12 <= v11 / 0x19 ) /*0x102476ac*/
return -22; /*0x102476ac*/
v14 = 1; /*0x102476b2*/
break; /*0x102476ba*/
case 0x11: /*0x1024767a*/
if ( v12 <= v11 / 0x32 ) /*0x102476cb*/
return -22; /*0x102476cb*/
v14 = 2; /*0x102476d1*/
break; /*0x102476d9*/
case 0x20: /*0x1024767a*/
if ( v12 <= v11 / 0x64 ) /*0x102476ea*/
return -22; /*0x102476ea*/
v14 = 0; /*0x102476f0*/
break; /*0x102476f8*/
case 0x81: /*0x1024767a*/
if ( v12 <= v11 / 0x19 ) /*0x10247706*/
return -22; /*0x10247706*/
v14 = 67; /*0x1024770c*/
break; /*0x10247714*/
case 0x83: /*0x1024767a*/
if ( v12 <= 4 * v11 / 0x32 ) /*0x10247759*/
return -22; /*0x10247759*/
v14 = 65; /*0x1024775b*/
break; /*0x1024775b*/
case 0x91: /*0x1024767a*/
if ( v12 <= v11 / 0x19 ) /*0x10247722*/
return -22; /*0x10247722*/
v14 = 66; /*0x10247724*/
break; /*0x1024772c*/
case 0xA0: /*0x1024767a*/
if ( v12 <= v11 / 0x32 ) /*0x1024773a*/
return -22; /*0x1024773a*/
v14 = 64; /*0x1024773c*/
break; /*0x10247744*/
default:
return -20;
}
if ( (*(_BYTE *)(v9 + v4 + 8) & 8) == 0 ) /*0x1024776a*/
goto LABEL_37; /*0x1024776a*/
if ( a3[3] == 7 ) /*0x10247770*/
{
v14 |= 0x80u; /*0x1024779a*/
LABEL_37:
a3[10] = v11; /*0x102477a2*/
a3[9] = v9 + v4 + 11; /*0x102477ad*/
a3[11] = v12; /*0x102477b0*/
a3[4] = v14; /*0x102477b3*/
LABEL_34:
if ( v14 == 255 ) /*0x1024778b*/
return -22; /*0x1024778b*/
return 0; /*0x102477c8*/
}
v8 = v16; /*0x10247772*/
v9 += v12; /*0x10247776*/
}
else
{
v9 += v10 + 8; /*0x10247630*/
}
if ( v8 <= v9 + 8 ) /*0x1024777d*/
goto LABEL_34; /*0x1024777d*/
}
}
}
}
return -22; /*0x1024778d*/
}
