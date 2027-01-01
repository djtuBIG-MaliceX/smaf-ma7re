// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024AEE0
// address: 0x1024aee0
// end: 0x1024b181
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1024AEE0@<eax>(_DWORD *a1@<eax>, int a2@<ecx>, _BYTE *a3@<ebx>, unsigned int a4, int a5)
{
signed int v6; // eax
unsigned int v7; // ebp
unsigned __int16 v8; // ax
int v9; // ecx
signed int v10; // eax
char v11; // cl
int result; // eax
int v13; // esi
signed int v14; // eax
int v15; // esi
signed int v16; // eax
int v17; // esi
int v18; // esi
unsigned int v19; // eax
int v20; // edx
unsigned int v21; // [esp+4h] [ebp-8h] BYREF
int v22; // [esp+8h] [ebp-4h]

sub_1010CF90(a1: a2, a2: (int)a1); /*0x1024aee8*/
v6 = sub_1020D680(a1: a3, a2: a4, a3: 0, &a4, a5: &v21); /*0x1024aeff*/
if ( v6 < 0 || a4 != 0 ) /*0x1024af15*/
return -16; /*0x1024b177*/
v7 = v6 + 8; /*0x1024af1d*/
v22 = -65536; /*0x1024af2b*/
if ( a5 != 2 ) /*0x1024af33*/
{
v8 = sub_102721D0(a1: v7, a2: a3); /*0x1024af37*/
v9 = (unsigned __int8)a3[v7 - 1] + ((unsigned __int8)a3[v7 - 2] << 8); /*0x1024af4c*/
v22 = v8; /*0x1024af53*/
if ( v8 != v9 ) /*0x1024af57*/
return -16; /*0x1024af57*/
}
v10 = sub_1020D680(a1: a3 + 8, a2: v7 - 8, a3: 1, &a4, a5: &v21); /*0x1024af71*/
if ( v10 < 5 || a4 != 1 ) /*0x1024af87*/
return -16; /*0x1024b16d*/
v11 = a3[17] & 0xF0; /*0x1024af92*/
if ( v11 == 0 || v11 == 16 || v11 == 32 )
{
LABEL_18:
a1[3] = 2; /*0x1024afed*/
LABEL_19:
a1[8] = a3 + 16; /*0x1024aff0*/
a1[9] = v10; /*0x1024aff6*/
v13 = v10 + 16; /*0x1024aff9*/
if ( a3[17] >= 0x30u ) /*0x1024b000*/
{
v14 = sub_1020D680(a1: &a3[v13], a2: v7 - v13, a3: 2, &a4, a5: &v21); /*0x1024b017*/
if ( v14 >= 12 && a4 == 2 ) /*0x1024b029*/
{
v15 = v13 + 8; /*0x1024b02b*/
a1[10] = &a3[v15]; /*0x1024b031*/
a1[11] = v14; /*0x1024b034*/
v13 = v14 + v15; /*0x1024b037*/
}
}
if ( v7 <= v13 + 10 )
{
LABEL_32:
v18 = a5; /*0x1024b0b0*/
if ( a5 == 1 ) /*0x1024b0b7*/
{
*a1 = a3; /*0x1024b0b9*/
a1[1] = v7; /*0x1024b0bb*/
return 0; /*0x1024b0be*/
}
else
{
if ( a1[3] == 2 ) /*0x1024b0e5*/
{
result = sub_1024A830(a1); /*0x1024b113*/
}
else if ( a1[3] == 3 ) /*0x1024b0e8*/
{
result = sub_1024AB50((int)a1); /*0x1024b10b*/
}
else
{
if ( sub_1010E210(a1) != 0 ) /*0x1024b0f5*/
return -20; /*0x1024b102*/
result = sub_1024AC70((int)a1, a2: v18); /*0x1024b104*/
}
if ( result == 0 ) /*0x1024b11d*/
{
v19 = a1[4] * a1[6]; /*0x1024b122*/
if ( v19 > 0x14 ) /*0x1024b129*/
{
if ( v19 < 0x200000 ) /*0x1024b13c*/
{
LOBYTE(v19) = a3[17]; /*0x1024b14a*/
sub_1024AD20(a1: v19, a2: a1); /*0x1024b14e*/
v20 = v22; /*0x1024b153*/
a1[1] = v7; /*0x1024b15b*/
*a1 = a3; /*0x1024b15f*/
a1[2] = v20; /*0x1024b161*/
return 0; /*0x1024b164*/
}
else
{
return -23; /*0x1024b140*/
}
}
else
{
return -22; /*0x1024b12d*/
}
}
}
}
else
{
while ( 1 )
{
v16 = sub_1020D680(a1: &a3[v13], a2: v7 - v13, a3: 2, &a4, a5: &v21); /*0x1024b055*/
if ( v16 < 0 )
return v16 != -1 ? -19 : -16;
v17 = v13 + 8; /*0x1024b065*/
if ( a4 == 3 ) /*0x1024b06b*/
{
if ( v21 <= 7 ) /*0x1024b090*/
{
a1[18 * v21 + 12] = &a3[v17]; /*0x1024b098*/
a1[18 * v21 + 13] = v16; /*0x1024b0a3*/
}
}
else if ( a4 == 4 && v21 == 0 ) /*0x1024b076*/
{
a1[138] = &a3[v17]; /*0x1024b07b*/
a1[139] = v16; /*0x1024b081*/
}
v13 = v16 + v17; /*0x1024b0a7*/
if ( v7 <= v13 + 10 ) /*0x1024b0ae*/
goto LABEL_32; /*0x1024b0ae*/
}
}
}
else
{
if ( v11 == 48 || v11 == 64 || v11 == 80 ) /*0x1024afae*/
{
switch ( a3[17] & 0xF ) /*0x1024afbf*/
{
case 0: /*0x1024afbf*/
case 1: /*0x1024afbf*/
goto LABEL_18;
case 2: /*0x1024afbf*/
case 3: /*0x1024afbf*/
a1[3] = 3; /*0x1024afc6*/
goto LABEL_19; /*0x1024afcd*/
case 4: /*0x1024afbf*/
case 5: /*0x1024afbf*/
case 6: /*0x1024afbf*/
case 7: /*0x1024afbf*/
case 8: /*0x1024afbf*/
a1[3] = 5; /*0x1024afcf*/
goto LABEL_19; /*0x1024afd6*/
case 9: /*0x1024afbf*/
case 0xA: /*0x1024afbf*/
a1[3] = 7; /*0x1024afd8*/
goto LABEL_19; /*0x1024afdf*/
default:
return -18;
}
}
return -18; /*0x1024afe1*/
}
return result; /*0x1024afe8*/
}
