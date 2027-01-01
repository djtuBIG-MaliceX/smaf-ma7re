// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10007094
// address: 0x10007094
// end: 0x10007345
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10007094()
{
int v0; // ebp
int v1; // esi
int v2; // edi
unsigned __int8 v3; // dl
char v4; // cl
unsigned __int8 v5; // dl
int v6; // ebp
__int16 v7; // dx
int v8; // ebp
int v9; // ebp
int v10; // edi
int v11; // ebp
unsigned __int8 v12; // dl
int v13; // ebp
int result; // eax

byte_102214F4 |= 4u; /*0x100070a6*/
v0 = 0; /*0x100070af*/
v1 = 0; /*0x100070b1*/
do /*0x100071b5*/
{
v2 = 0; /*0x100070b3*/
v3 = 0; /*0x100070b5*/
do /*0x100071a1*/
{
if ( v0 != 0 ) /*0x100070b9*/
v4 = 64; /*0x100070bf*/
else
v4 = 0; /*0x100070bb*/
sub_10007356(a1: 1, a2: (unsigned __int8)v4 | v3); /*0x100070d0*/
sub_10007356(a1: 1, a2: 0); /*0x100070e1*/
sub_10007356(a1: 1, a2: 0); /*0x100070f2*/
sub_10007356(a1: 1, a2: 0); /*0x10007103*/
sub_10007356(a1: 1, a2: 0); /*0x10007114*/
sub_10007356(a1: 1, a2: 0); /*0x10007125*/
sub_10007356(a1: 1, a2: 0); /*0x10007136*/
sub_10007356(a1: 1, a2: 0); /*0x10007147*/
sub_10007356(a1: 1, a2: 0); /*0x10007158*/
sub_10007356(a1: 1, a2: 0); /*0x10007169*/
sub_10007356(a1: 1, a2: 16); /*0x1000717d*/
sub_10007356(a1: 1, a2: 0); /*0x1000718e*/
v3 = ++v2; /*0x10007198*/
}
while ( (unsigned __int8)v2 < 0x40u ); /*0x100071a1*/
v0 = (unsigned __int8)++v1; /*0x100071ac*/
}
while ( (unsigned __int8)v1 < 2u ); /*0x100071b5*/
v5 = 0; /*0x100071bd*/
v6 = 0; /*0x100071bf*/
do /*0x100071e7*/
{
sub_10007356(a1: 1, a2: v5 | 0x40); /*0x100071d4*/
v5 = ++v6; /*0x100071de*/
}
while ( (unsigned __int8)v6 < 0x40u ); /*0x100071e7*/
v7 = 41; /*0x100071ee*/
v8 = 41; /*0x100071f3*/
do /*0x1000720e*/
{
sub_100327D8(a1: v7, a2: 0); /*0x100071f8*/
v7 = (unsigned __int8)++v8; /*0x10007205*/
}
while ( (unsigned __int8)v8 < 0x32u ); /*0x1000720e*/
sub_10007356(a1: 1, a2: 16); /*0x1000721f*/
v9 = 50; /*0x10007229*/
do /*0x10007247*/
{
sub_10007356(a1: 1, a2: 0); /*0x10007234*/
++v9; /*0x10007239*/
}
while ( (unsigned __int8)v9 < 0x5Du ); /*0x10007247*/
sub_10007356(a1: 1, a2: 64); /*0x10007258*/
v10 = 0; /*0x1000725f*/
do /*0x100072be*/
{
sub_10007356(a1: 1, a2: v10); /*0x1000726d*/
v11 = 94; /*0x10007272*/
do /*0x10007293*/
{
sub_10007356(a1: 1, a2: 0); /*0x10007280*/
++v11; /*0x10007285*/
}
while ( (unsigned __int8)v11 < 0x72u ); /*0x10007293*/
sub_10007356(a1: 1, a2: 64); /*0x100072a4*/
sub_10008E60(a1: v10++); /*0x100072aa*/
}
while ( (unsigned __int8)v10 < 4u ); /*0x100072be*/
v12 = 0; /*0x100072c2*/
v13 = 0; /*0x100072c4*/
do /*0x100072ec*/
{
sub_10007356(a1: 1, a2: v12 | 0x40); /*0x100072d9*/
v12 = ++v13; /*0x100072e3*/
}
while ( (unsigned __int8)v13 < 0x10u ); /*0x100072ec*/
sub_10007356(a1: 1, a2: 0); /*0x100072f7*/
sub_10007356(a1: 1, a2: 0); /*0x10007308*/
sub_10007356(a1: 1, a2: 0); /*0x10007319*/
sub_10007356(a1: 1, a2: 0); /*0x1000732a*/
result = byte_102214F4 & 0xFB; /*0x10007336*/
byte_102214F4 &= ~4u; /*0x10007339*/
return result; /*0x1000733e*/
}
