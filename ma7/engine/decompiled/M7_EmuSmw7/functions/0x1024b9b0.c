// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024B9B0
// address: 0x1024b9b0
// end: 0x1024bc5b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1024B9B0@<eax>(int a1@<eax>, int a2@<ecx>, _BYTE *a3@<esi>)
{
int v5; // ebp
char v6; // al
int v7; // ecx
int v8; // eax
unsigned __int8 v9; // cl
int v10; // eax
int v11; // ecx
int v12; // edx
unsigned int v13; // ecx
bool v14; // cf
int v15; // ecx
unsigned int v16; // edx
_BYTE *v17; // ecx

if ( a1 != 0 ) /*0x1024b9b6*/
a1 = 4 * a1 - 4; /*0x1024b9b8*/
if ( *a3 != 0 ) /*0x1024b9c3*/
{
if ( *a3 != 0xFF ) /*0x1024b9cc*/
return (a3[1] & 0x80 | 0x100u) >> 7; /*0x1024b9e5*/
if ( a3[1] != 0xF0 ) /*0x1024b9ea*/
return 2; /*0x1024b9f5*/
v5 = (unsigned __int8)a3[2] + 3; /*0x1024b9fd*/
if ( a3[3] == 67 ) /*0x1024ba02*/
{
v6 = a3[4]; /*0x1024ba08*/
if ( (v6 == 2 || v6 == 3) && a3[5] == 0x90 ) /*0x1024ba1b*/
{
v7 = a3[6] & 0xF0; /*0x1024ba27*/
v8 = a3[6] & 0xF; /*0x1024ba2d*/
if ( v7 == 176 ) /*0x1024ba36*/
{
*(_BYTE *)(32 * v8 + a2 + 5505) = a3[7]; /*0x1024ba3e*/
return v5; /*0x1024ba49*/
}
if ( v7 == 192 ) /*0x1024ba50*/
{
*(_BYTE *)(32 * v8 + a2 + 5506) = a3[7]; /*0x1024ba5c*/
return v5; /*0x1024ba67*/
}
}
}
return v5; /*0x1024ba50*/
}
v9 = a3[1]; /*0x1024ba68*/
v10 = (v9 >> 6) + a1; /*0x1024ba74*/
if ( (v9 & 0x30) == 0x30 ) /*0x1024ba79*/
{
v16 = (unsigned __int8)a3[2]; /*0x1024bb0c*/
v5 = 3; /*0x1024bb15*/
switch ( a3[1] & 0xF ) /*0x1024bb26*/
{
case 0: /*0x1024bb26*/
v17 = (_BYTE *)(32 * v10 + a2 + 5488); /*0x1024bb33*/
v17[3] = v16; /*0x1024bb3d*/
sub_1003F760(a1: v17, a2: nullptr, a3: a2, a4: v10); /*0x1024bb40*/
return 3; /*0x1024bb4c*/
case 1: /*0x1024bb26*/
*(_BYTE *)(32 * v10 + a2 + 5488) = v16; /*0x1024bb50*/
return 3; /*0x1024bb5b*/
case 2: /*0x1024bb26*/
if ( v16 > 4 ) /*0x1024bb5f*/
{
if ( v16 <= 0x80 || v16 > 0x84 ) /*0x1024bb81*/
{
*(_BYTE *)(32 * v10 + a2 + 5503) = *(_BYTE *)(32 * v10 + a2 + 5503); /*0x1024bbab*/
return 3; /*0x1024bbb3*/
}
else
{
*(_BYTE *)(32 * v10 + a2 + 5503) = -124 - v16; /*0x1024bb8f*/
return 3; /*0x1024bb97*/
}
}
else
{
*(_BYTE *)(32 * v10 + a2 + 5503) = v16 + 4; /*0x1024bb67*/
return 3; /*0x1024bb6f*/
}
case 3: /*0x1024bb26*/
if ( v16 >= 0x80 ) /*0x1024bbbd*/
return v5; /*0x1024bbbd*/
if ( a3[2] == 0 ) /*0x1024bbc5*/
goto LABEL_38; /*0x1024bbc5*/
if ( v16 <= 0x10 ) /*0x1024bbdb*/
goto LABEL_40; /*0x1024bbdb*/
if ( v16 <= 0x30 ) /*0x1024bbf4*/
goto LABEL_42; /*0x1024bbf4*/
v14 = v16 > 0x50; /*0x1024bc0f*/
break; /*0x1024bc11*/
case 7: /*0x1024bb26*/
if ( v16 >= 0x80 ) /*0x1024bc1c*/
return v5; /*0x1024bc1c*/
*(_BYTE *)(32 * v10 + a2 + 5495) = v16; /*0x1024bc21*/
return 3; /*0x1024bc2c*/
case 0xA: /*0x1024bb26*/
if ( v16 >= 0x80 ) /*0x1024bc33*/
return v5; /*0x1024bc33*/
*(_BYTE *)(32 * v10 + a2 + 5496) = v16; /*0x1024bc38*/
return 3; /*0x1024bc43*/
case 0xB: /*0x1024bb26*/
if ( v16 < 0x80 ) /*0x1024bc4a*/
*(_BYTE *)(32 * v10 + a2 + 5497) = v16; /*0x1024bc4f*/
return v5; /*0x1024bc4f*/
default:
return v5;
}
goto LABEL_24; /*0x1024bc11*/
}
v11 = ((unsigned __int8)a3[1] >> 4) & 3; /*0x1024ba88*/
v12 = a3[1] & 0xF; /*0x1024ba8b*/
v5 = 2; /*0x1024ba91*/
if ( v11 == 0 ) /*0x1024ba96*/
{
v15 = (unsigned __int8)byte_107318B8[v12]; /*0x1024baea*/
if ( v15 != 128 ) /*0x1024baf7*/
{
*(_BYTE *)(32 * v10 + a2 + 5497) = v15; /*0x1024bb00*/
return 2; /*0x1024bb0b*/
}
return v5; /*0x1024baf7*/
}
if ( v11 == 2 ) /*0x1024ba9a*/
{
v13 = (unsigned __int8)byte_107318C8[v12]; /*0x1024baa0*/
if ( v13 < 0x80 ) /*0x1024baad*/
{
if ( byte_107318C8[v12] == 0 ) /*0x1024bab5*/
{
LABEL_38:
*(_BYTE *)(32 * v10 + a2 + 5494) = 0; /*0x1024bbc7*/
return v5; /*0x1024bbd7*/
}
if ( v13 <= 0x10 ) /*0x1024babe*/
{
LABEL_40:
*(_BYTE *)(32 * v10 + a2 + 5494) = 1; /*0x1024bbdd*/
return v5; /*0x1024bbf0*/
}
if ( v13 <= 0x30 ) /*0x1024bac7*/
{
LABEL_42:
*(_BYTE *)(32 * v10 + a2 + 5494) = 2; /*0x1024bbf6*/
return v5; /*0x1024bc09*/
}
v14 = v13 > 0x50; /*0x1024bad2*/
LABEL_24:
*(_BYTE *)(32 * v10 + a2 + 5494) = v14 + 3; /*0x1024bad4*/
return v5; /*0x1024bae9*/
}
}
return v5; /*0x1024b9e1*/
}
