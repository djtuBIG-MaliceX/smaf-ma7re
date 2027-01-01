// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024BC90
// address: 0x1024bc90
// end: 0x1024c0dc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1024BC90@<eax>(unsigned int *a1@<eax>, _DWORD *a2)
{
unsigned int v3; // eax
int v4; // eax
unsigned __int8 *v5; // edi
unsigned __int8 v6; // cl
_DWORD *v7; // ebp
unsigned __int8 v8; // bp
int v9; // eax
int v10; // edx
unsigned int *v11; // ecx
int v12; // edx
unsigned __int8 v13; // bl
int v14; // edi
int result; // eax
unsigned __int8 v16; // cl
int v17; // eax
int v18; // ecx
int v19; // edx
unsigned int v20; // ecx
unsigned int v21; // ecx
unsigned int v22; // edx
_BYTE *v23; // ecx
char v24; // dl
unsigned int v25; // eax
unsigned int v26; // eax
unsigned int v27; // eax
int v28; // [esp+10h] [ebp-4h]

v3 = a1[7]; /*0x1024bc96*/
if ( v3 != 0 ) /*0x1024bc9e*/
v4 = 4 * v3 - 4; /*0x1024bca4*/
else
v4 = 0; /*0x1024bca0*/
v5 = (unsigned __int8 *)(a1[6] + a1[5]); /*0x1024bcb5*/
v6 = *v5; /*0x1024bcb7*/
v7 = a2 + 1372; /*0x1024bcb9*/
if ( *v5 != 0 ) /*0x1024bcc1*/
{
if ( v6 != 0xFF ) /*0x1024bcca*/
{
v8 = *v5; /*0x1024bccc*/
v9 = (v6 >> 6) + v4; /*0x1024bcd4*/
v10 = v6 >> 4; /*0x1024bcd8*/
v11 = (unsigned int *)v5[1]; /*0x1024bcdd*/
v12 = v10 & 3; /*0x1024bce0*/
if ( (unsigned __int8)v11 < 0x80u ) /*0x1024bce6*/
{
v14 = 1; /*0x1024bd03*/
}
else
{
v13 = v5[2]; /*0x1024bcea*/
v14 = 2; /*0x1024bcf4*/
v11 = (unsigned int *)((v13 & 0x7F) + ((((unsigned __int8)v11 & 0x7F) + 1) << 7)); /*0x1024bcfc*/
}
sub_1024B7F0(a1: v9, a2: v12, a3: a1, a4: a2, a5: (int)&a2[8 * v9 + 1372], a6: v8 & 0xF, a7: v11); /*0x1024bd27*/
result = v14 + 1 + a1[6]; /*0x1024bd37*/
a1[6] = result; /*0x1024bd39*/
return result; /*0x1024bd40*/
}
if ( v5[1] == 0xF0 ) /*0x1024bd45*/
{
result = sub_100A7870(a1: (int)(a2 + 1372), a2: a1) + a1[6]; /*0x1024bd82*/
a1[6] = result; /*0x1024bd84*/
return result; /*0x1024bd8b*/
}
v28 = 2; /*0x1024bd47*/
goto LABEL_12; /*0x1024bd47*/
}
v16 = v5[1]; /*0x1024bd8c*/
v17 = (v16 >> 6) + v4; /*0x1024bd98*/
if ( (v16 & 0x30) == 0x30 ) /*0x1024bd9d*/
{
v22 = v5[2]; /*0x1024bebf*/
v28 = 3; /*0x1024bec8*/
switch ( v5[1] & 0xF ) /*0x1024bedc*/
{
case 0: /*0x1024bedc*/
v23 = &v7[8 * v17]; /*0x1024bee8*/
v23[3] = v22; /*0x1024beea*/
sub_1003F760(a1: v23, a2: a1, a3: (int)a2, a4: v17); /*0x1024bef5*/
result = a1[6] + 3; /*0x1024bf05*/
a1[6] = result; /*0x1024bf07*/
return result; /*0x1024bf0e*/
case 1: /*0x1024bedc*/
LOBYTE(v7[8 * v17]) = v22; /*0x1024bf12*/
goto LABEL_12; /*0x1024bf15*/
case 2: /*0x1024bedc*/
if ( v22 > 4 ) /*0x1024bf1d*/
{
if ( v22 > 0x80 ) /*0x1024bf34*/
{
if ( v22 > 0x84 ) /*0x1024bf52*/
v24 = HIBYTE(v7[8 * v17 + 3]); /*0x1024bf6e*/
else
v24 = -124 - v22; /*0x1024bf5b*/
HIBYTE(v7[8 * v17 + 3]) = v24; /*0x1024bf60*/
}
else
{
HIBYTE(v7[8 * v17 + 3]) = HIBYTE(v7[8 * v17 + 3]); /*0x1024bf43*/
}
}
else
{
HIBYTE(v7[8 * v17 + 3]) = v22 + 4; /*0x1024bf25*/
}
goto LABEL_12; /*0x1024bf29*/
case 3: /*0x1024bedc*/
if ( v22 >= 0x80 ) /*0x1024bf85*/
goto LABEL_12; /*0x1024bf85*/
if ( v5[2] == 0 ) /*0x1024bf8d*/
goto LABEL_20; /*0x1024bf8d*/
if ( v22 <= 0x10 ) /*0x1024bfb6*/
goto LABEL_22; /*0x1024bfb6*/
a1[2] = v17; /*0x1024bfe8*/
result = a1[6] + 3; /*0x1024bff4*/
a1[4] = 0; /*0x1024bff6*/
a1[1] = 3; /*0x1024bff9*/
if ( v22 > 0x30 ) /*0x1024bfe2*/
a1[3] = (v22 > 0x50) + 3; /*0x1024c030*/
else
a1[3] = 2; /*0x1024c000*/
a1[6] = result; /*0x1024c003*/
break; /*0x1024c00a*/
case 7: /*0x1024bedc*/
a1[4] = 0; /*0x1024c041*/
if ( v22 >= 0x80 ) /*0x1024c044*/
goto LABEL_49; /*0x1024c044*/
a1[2] = v17; /*0x1024c046*/
v25 = a1[6]; /*0x1024c049*/
a1[3] = v22; /*0x1024c04c*/
result = v25 + 3; /*0x1024c054*/
a1[1] = 4; /*0x1024c056*/
a1[6] = result; /*0x1024c05d*/
return result; /*0x1024c064*/
case 0xA: /*0x1024bedc*/
a1[4] = 0; /*0x1024c08a*/
if ( v22 >= 0x80 ) /*0x1024c08d*/
goto LABEL_49; /*0x1024c08d*/
a1[2] = v17; /*0x1024c08f*/
v26 = a1[6]; /*0x1024c092*/
a1[3] = v22; /*0x1024c095*/
result = v26 + 3; /*0x1024c09d*/
a1[1] = 5; /*0x1024c09f*/
a1[6] = result; /*0x1024c0a6*/
return result; /*0x1024c0ad*/
case 0xB: /*0x1024bedc*/
if ( v22 >= 0x80 ) /*0x1024c0b4*/
goto LABEL_12; /*0x1024c0b4*/
a1[2] = v17; /*0x1024c0ba*/
v27 = a1[6]; /*0x1024c0bd*/
a1[3] = v22; /*0x1024c0c0*/
result = v27 + 3; /*0x1024c0c8*/
a1[4] = 0; /*0x1024c0ca*/
a1[1] = 6; /*0x1024c0cd*/
a1[6] = result; /*0x1024c0d4*/
return result; /*0x1024c0d4*/
default:
goto LABEL_13;
}
}
else
{
v18 = (v5[1] >> 4) & 3; /*0x1024bdac*/
v19 = v5[1] & 0xF; /*0x1024bdaf*/
v28 = 2; /*0x1024bdb4*/
if ( v18 != 0 ) /*0x1024bdbc*/
{
if ( v18 != 2 || (v20 = (unsigned __int8)byte_107318C8[v19]) >= 0x80 ) /*0x1024bdd4*/
{
LABEL_12:
a1[1] = 27; /*0x1024bd4f*/
a1[2] = 0; /*0x1024bd56*/
a1[3] = 0; /*0x1024bd59*/
a1[4] = 0; /*0x1024bd5c*/
LABEL_13:
result = v28 + a1[6]; /*0x1024bd5f*/
a1[6] = result; /*0x1024bd69*/
return result; /*0x1024bd70*/
}
if ( byte_107318C8[v19] != 0 ) /*0x1024bddc*/
{
if ( v20 > 0x10 ) /*0x1024be05*/
{
a1[2] = v17; /*0x1024be37*/
result = a1[6] + 2; /*0x1024be43*/
a1[4] = 0; /*0x1024be45*/
a1[1] = 3; /*0x1024be48*/
if ( v20 > 0x30 ) /*0x1024be31*/
a1[3] = (v20 > 0x50) + 3; /*0x1024be7f*/
else
a1[3] = 2; /*0x1024be4f*/
a1[6] = result; /*0x1024be52*/
}
else
{
LABEL_22:
a1[2] = v17; /*0x1024be07*/
result = v28 + a1[6]; /*0x1024be17*/
a1[4] = 0; /*0x1024be19*/
a1[1] = 3; /*0x1024be1c*/
a1[3] = 1; /*0x1024be23*/
a1[6] = result; /*0x1024be26*/
}
}
else
{
LABEL_20:
a1[2] = v17; /*0x1024bdde*/
result = v28 + a1[6]; /*0x1024bdeb*/
a1[4] = 0; /*0x1024bded*/
a1[1] = 3; /*0x1024bdf0*/
a1[3] = 0; /*0x1024bdf7*/
a1[6] = result; /*0x1024bdfa*/
}
}
else
{
v21 = (unsigned __int8)byte_107318B8[v19]; /*0x1024be8a*/
a1[4] = 0; /*0x1024be97*/
if ( v21 == 128 ) /*0x1024be9a*/
{
LABEL_49:
result = v28 + a1[6]; /*0x1024c065*/
a1[2] = 0; /*0x1024c06f*/
a1[3] = 0; /*0x1024c072*/
a1[1] = 27; /*0x1024c075*/
a1[6] = result; /*0x1024c07c*/
}
else
{
a1[2] = v17; /*0x1024bea4*/
result = a1[6] + 2; /*0x1024beab*/
a1[1] = 6; /*0x1024bead*/
a1[3] = v21; /*0x1024beb4*/
a1[6] = result; /*0x1024beb7*/
}
}
}
return result; /*0x1024bd36*/
}
