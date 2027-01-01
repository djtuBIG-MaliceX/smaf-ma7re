// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102043A0
// address: 0x102043a0
// end: 0x1020469d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102043A0()
{
unsigned int v0; // edx
int v1; // esi
unsigned int v2; // edi
unsigned int v3; // ecx
unsigned int v4; // eax
unsigned int v6; // edi
int v7; // ebp
unsigned int v8; // eax
unsigned int v9; // esi
int v10; // ecx
int v11; // eax
unsigned int v12; // [esp+8h] [ebp-4h]

v0 = dword_1078CF28; /*0x102043a1*/
v1 = dword_1078CF24; /*0x102043a8*/
v2 = dword_1078CF2C; /*0x102043af*/
v3 = 0; /*0x102043b5*/
while ( 1 ) /*0x102043b7*/
{
if ( v0 >= v2 ) /*0x102043b9*/
return -1; /*0x102043b9*/
v4 = *(unsigned __int8 *)(v1 + v0); /*0x102043bb*/
if ( v4 < 0x61 || v4 > 0x7A ) /*0x102043c7*/
break; /*0x102043c7*/
if ( v3 < 7 ) /*0x102043cc*/
{
byte_10A72274[v3] = v4; /*0x102043ce*/
dword_1078CF28 = ++v0; /*0x102043db*/
++dword_1078DA38; /*0x102043e1*/
}
if ( ++v3 >= 8 ) /*0x102043ea*/
return -1; /*0x102043ea*/
}
if ( v4 < 0x30 ) /*0x102043f6*/
return -1; /*0x102043f6*/
if ( v4 > 0x34 ) /*0x102043fb*/
return -1; /*0x102043fb*/
v12 = v4 - 48; /*0x1020440b*/
v6 = v3; /*0x1020440f*/
dword_1078CF28 = v0 + 1; /*0x10204411*/
++dword_1078DA38; /*0x10204417*/
if ( v3 == 0 ) /*0x10204421*/
return -1; /*0x102043f2*/
if ( byte_10A72273[v3] != 114 ) /*0x10204430*/
goto LABEL_18; /*0x10204430*/
if ( v3 <= 2 ) /*0x10204435*/
{
if ( v3 == 2 && byte_10A72274[0] != 101 ) /*0x10204447*/
{
v6 = 1; /*0x10204449*/
v7 = 0; /*0x1020444e*/
goto LABEL_19; /*0x10204450*/
}
LABEL_18:
v7 = 1; /*0x10204452*/
goto LABEL_19; /*0x10204452*/
}
v6 = v3 - 1; /*0x10204437*/
v7 = 0; /*0x1020443a*/
LABEL_19:
v8 = sub_10204300(a1: byte_10A72274, a2: v6); /*0x10204457*/
v9 = v8; /*0x10204462*/
if ( v8 > 0x199 || v7 == 0 && byte_1066F1B7[32 * v8] == 0 ) /*0x1020447f*/
return -1; /*0x10204484*/
if ( (unsigned __int8)byte_1078CF3C < 0x64u )
{
dword_1078DA44 = (int)&unk_1078CF44 + 28 * (unsigned __int8)byte_1078CF3C; /*0x102044a2*/
sub_10203A50(a1: dword_1078DA44); /*0x102044a7*/
if ( byte_1078DA35 == 1 ) /*0x102044b8*/
v10 = (unsigned __int16)word_1066F1A0[16 * v9]; /*0x102044bf*/
else
v10 = 200; /*0x102044c8*/
v11 = v10 + word_1078CF3E; /*0x102044d4*/
if ( v11 < dword_1078CF1C ) /*0x102044de*/
v11 = dword_1078CF1C; /*0x102044e0*/
*(_DWORD *)(dword_1078DA44 + 8) = v11; /*0x102044e8*/
*(_BYTE *)(dword_1078DA44 + 5) = byte_1078CF39; /*0x102044f6*/
*(_BYTE *)(dword_1078DA44 + 4) = byte_1078CF40; /*0x10204504*/
*(_WORD *)(dword_1078DA44 + 12) = v9; /*0x10204513*/
if ( v12 != 0 )
{
if ( v12 == 2 )
{
*(_BYTE *)(dword_1078DA44 + 14) = 8 * (byte_1078DA3C == 1) + 2; /*0x10204588*/
}
else if ( v12 == 4 )
{
*(_BYTE *)(dword_1078DA44 + 14) = byte_1078DA3C != 3 ? 4 : 11;
}
else
{
*(_BYTE *)(dword_1078DA44 + 14) = v12; /*0x102045b6*/
}
}
else
{
switch ( byte_1078DA3C )
{
case 1:
*(_BYTE *)(dword_1078DA44 + 14) = 6; /*0x1020452b*/
break;
case 2:
*(_BYTE *)(dword_1078DA44 + 14) = 7; /*0x1020453e*/
break;
case 3:
*(_BYTE *)(dword_1078DA44 + 14) = 8; /*0x1020454f*/
break;
default:
*(_BYTE *)(dword_1078DA44 + 14) = byte_1078DA3C != 4 ? 0 : 9;
break;
}
}
byte_1078DA3C = v12; /*0x102045c1*/
if ( dword_1078DA40 != 0 ) /*0x102045c6*/
*(_BYTE *)dword_1078DA40 = v12; /*0x102045c8*/
*(_BYTE *)(dword_1078DA44 + 16) = v7 == 1; /*0x102045d5*/
*(_DWORD *)(dword_1078DA44 + 24) = dword_1078CF30; /*0x102045e3*/
*(_DWORD *)dword_1078DA44 = 0; /*0x102045eb*/
*(_BYTE *)(dword_1078DA44 + 17) = byte_1078DA48; /*0x102045fc*/
*(_BYTE *)(dword_1078DA44 + 18) = byte_1078DA49; /*0x1020460a*/
*(_BYTE *)(dword_1078DA44 + 19) = byte_1078DA4A; /*0x10204618*/
*(_BYTE *)(dword_1078DA44 + 20) = byte_1078DA4B; /*0x10204626*/
*(_BYTE *)(dword_1078DA44 + 21) = byte_1078DA36; /*0x10204634*/
*(_BYTE *)(dword_1078DA44 + 22) = byte_1078DA37; /*0x10204642*/
++byte_1078CF3C; /*0x10204652*/
byte_1078DA48 = 7; /*0x10204663*/
byte_1078DA49 = 0; /*0x1020466a*/
byte_1078DA4A = 6; /*0x10204671*/
byte_1078DA4B = 0; /*0x10204677*/
byte_1078DA36 = 1; /*0x1020467e*/
byte_1078DA37 = 1; /*0x10204684*/
++byte_1078DA34; /*0x1020468a*/
dword_1078DA40 = dword_1078DA44 + 15; /*0x1020468f*/
}
return 0; /*0x102043ec*/
}
