// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B2C40
// address: 0x101b2c40
// end: 0x101b2eaf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101B2C40@<eax>(int result@<eax>, _DWORD *a2@<edx>, _BYTE *a3@<ecx>, unsigned int a4@<edi>)
{
int v4; // esi
int v5; // eax
char v6; // dl
char v7; // dl
char v8; // dl
int v9; // eax

v4 = 0; /*0x101b2c41*/
if ( result == 7 || result == 8 ) /*0x101b2c4f*/
return result; /*0x101b2c4f*/
if ( a3 == nullptr ) /*0x101b2c57*/
return 0; /*0x101b2c5c*/
if ( a4 < 0x12 || *a3 != 77 || a3[1] != 77 || a3[2] != 77 || a3[3] != 68 ) /*0x101b2c77*/
{
if ( a4 >= 4 && *a3 == 77 && a3[1] == 84 && a3[2] == 104 && a3[3] == 100 ) /*0x101b2cf5*/
{
if ( result == 0 ) /*0x101b2cfa*/
return 4; /*0x101b2cfa*/
v5 = result - 4; /*0x101b2cfc*/
if ( v5 == 0 ) /*0x101b2cff*/
return 4; /*0x101b2d19*/
if ( v5 == 1 ) /*0x101b2d02*/
return 5; /*0x101b2d10*/
return 0; /*0x101b2d02*/
}
if ( a4 >= 0xC /*0x101b2d4d*/
&& *a3 == 82
&& a3[1] == 73
&& a3[2] == 70
&& a3[3] == 70
&& a3[8] == 87
&& a3[9] == 65
&& a3[10] == 86
&& a3[11] == 69 )
{
if ( result == 0 || result == 6 ) /*0x101b2d56*/
return 6; /*0x101b2d60*/
return 0; /*0x101b2d56*/
}
if ( a4 >= 4 && *a3 == 72 && a3[1] == 86 && a3[2] == 35 ) /*0x101b2d74*/
{
v6 = a3[3]; /*0x101b2d76*/
if ( v6 == 74 || v6 == 75 || v6 == 67 ) /*0x101b2d86*/
{
if ( result == 0 || result == 9 ) /*0x101b2d8f*/
return 9; /*0x101b2d9f*/
return 0; /*0x101b2d96*/
}
}
if ( a4 >= 3 /*0x101b2ddc*/
&& (*a3 == 73 && a3[1] == 68 && a3[2] == 51
|| *a3 == 0xFF && ((v7 = a3[1]) == -30 || v7 == -29 || v7 == -14 || v7 == -13 || v7 == -6 || v7 == -5)) )
{
if ( result == 0 || result == 10 ) /*0x101b2de5*/
return 10; /*0x101b2df5*/
return 0; /*0x101b2de5*/
}
if ( a4 >= 8 /*0x101b2e2d*/
&& (a3[4] == 102 && a3[5] == 116 && a3[6] == 121 && a3[7] == 112
|| *a3 == 0xFF && ((v8 = a3[1]) == -16 || v8 == -15 || v8 == -8 || v8 == -7)) )
{
if ( result == 0 || result == 11 ) /*0x101b2e36*/
return 11; /*0x101b2e40*/
return 0; /*0x101b2e36*/
}
if ( a4 >= 4 ) /*0x101b2e44*/
{
if ( *a3 == 109 && a3[1] == 101 && a3[2] == 108 && a3[3] == 111 ) /*0x101b2e5d*/
{
if ( result == 0 ) /*0x101b2e62*/
return 13; /*0x101b2e62*/
v9 = result - 13; /*0x101b2e64*/
if ( v9 == 0 ) /*0x101b2e67*/
return 13; /*0x101b2e81*/
if ( v9 == 1 ) /*0x101b2e6a*/
return 14; /*0x101b2e78*/
return 0; /*0x101b2dec*/
}
if ( *a3 == 88 && a3[1] == 77 && a3[2] == 70 && a3[3] == 95 ) /*0x101b2e97*/
{
if ( result != 0 && result != 12 ) /*0x101b2ea0*/
return 0; /*0x101b2ea0*/
return 12; /*0x101b2ea6*/
}
}
return v4; /*0x101b2eab*/
}
if ( a2 != nullptr ) /*0x101b2c7b*/
*a2 = 1; /*0x101b2c7d*/
if ( a3[17] == 0xF0 ) /*0x101b2c87*/
{
if ( result == 0 || result == 2 ) /*0x101b2ccc*/
return 2; /*0x101b2cda*/
return 0; /*0x101b2ccc*/
}
switch ( result ) /*0x101b2c99*/
{
case 0: /*0x101b2c99*/
case 1: /*0x101b2c99*/
result = 1; /*0x101b2ca5*/
break; /*0x101b2ca8*/
case 3: /*0x101b2c99*/
result = 3; /*0x101b2cae*/
break; /*0x101b2cb1*/
case 15: /*0x101b2c99*/
result = 15; /*0x101b2cb7*/
break; /*0x101b2cba*/
case 16: /*0x101b2c99*/
result = 16; /*0x101b2cc0*/
break; /*0x101b2cc3*/
default:
return 0;
}
return result; /*0x101b2c5b*/
}
