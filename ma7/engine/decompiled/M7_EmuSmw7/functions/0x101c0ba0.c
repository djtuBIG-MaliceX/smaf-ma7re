// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C0BA0
// address: 0x101c0ba0
// end: 0x101c0e00
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C0BA0@<eax>(int a1@<ecx>, _DWORD *a2@<edi>, int a3, unsigned int a4)
{
char v5; // bl
int v6; // esi
unsigned int v7; // eax
char v8; // bl
int v9; // eax
int v10; // eax
unsigned int i; // eax

if ( (sub_101CC850(a1: 159) & 1) != 0 ) /*0x101c0bb0*/
return -3; /*0x101c0bb8*/
if ( a3 == 0 || a4 < 0x800 || (a4 & 3) != 0 ) /*0x101c0bd6*/
return -2; /*0x101c0df9*/
switch ( *a2 ) /*0x101c0bea*/
{
case 1: /*0x101c0bea*/
if ( dword_1078A748 != 35 ) /*0x101c0bf8*/
return -24; /*0x101c0bf8*/
v5 = 0; /*0x101c0bfe*/
goto LABEL_9; /*0x101c0bfe*/
case 2: /*0x101c0bea*/
v5 = 4; /*0x101c0c63*/
goto LABEL_24; /*0x101c0c68*/
case 3: /*0x101c0bea*/
v5 = 6; /*0x101c0c6a*/
goto LABEL_24; /*0x101c0c6f*/
case 4: /*0x101c0bea*/
v5 = 2; /*0x101c0c71*/
LABEL_24:
if ( dword_1078A748 == 34 ) /*0x101c0c7d*/
{
if ( a2[1] != 1 ) /*0x101c0c83*/
return -2; /*0x101c0c83*/
v6 = 0; /*0x101c0c85*/
}
else
{
LABEL_9:
if ( a2[1] > 1u ) /*0x101c0c04*/
return -2; /*0x101c0c04*/
v6 = sub_101CC850(a1: 238) & 0x10; /*0x101c0c1a*/
}
v7 = a2[2]; /*0x101c0c1c*/
switch ( v7 ) /*0x101c0c24*/
{
case 0x1F40u: /*0x101c0c24*/
v6 |= 0xAu; /*0x101c0c89*/
goto LABEL_18; /*0x101c0c8c*/
case 0x2B11u: /*0x101c0c24*/
v6 |= 9u; /*0x101c0c43*/
LABEL_18:
if ( dword_1078A748 == 34 ) /*0x101c0c4f*/
{
LOBYTE(a1) = v5 | sub_101CC850(a1: 241) & 0x18; /*0x101c0d2f*/
sub_101CC7D0(a1: 241, a2: a1); /*0x101c0d3d*/
}
else
{
if ( dword_1078A748 != 35 ) /*0x101c0c56*/
return -1; /*0x101c0c62*/
LOBYTE(a1) = v5; /*0x101c0ce6*/
if ( v7 == 48000 ) /*0x101c0cea*/
{
if ( byte_1078A772 != 0 ) /*0x101c0cf3*/
v8 = v5 | 0x80; /*0x101c0cfa*/
else
v8 = v5 | 0x40; /*0x101c0cf5*/
LOBYTE(a1) = v8; /*0x101c0cfd*/
}
if ( a2[1] == 0 ) /*0x101c0d06*/
LOBYTE(a1) = a1 | 0x20; /*0x101c0d08*/
sub_101CC7D0(a1: 241, a2: a1); /*0x101c0d17*/
}
v9 = sub_101CC850(a1: 237); /*0x101c0d4a*/
sub_101CC7D0(a1: 237, a2: v9 | 1); /*0x101c0d58*/
sub_101CC7D0(a1: 238, a2: v6); /*0x101c0d63*/
sub_101CC7D0(a1: 242, a2: 1); /*0x101c0d6f*/
sub_101CC7D0(a1: 242, a2: 0); /*0x101c0d7b*/
v10 = sub_10025ED0(a1: 0); /*0x101c0d82*/
if ( (v10 & 0x20) != 0 ) /*0x101c0d8c*/
sub_10025EE0(a1: 0, a2: v10 & 0xFFFFFFB9); /*0x101c0d94*/
sub_101CC7D0(a1: 243, a2: 4); /*0x101c0da3*/
dword_10A4F600 = a3; /*0x101c0db3*/
dword_10A4F5F8 = 0; /*0x101c0db8*/
dword_10A4F5FC = a4; /*0x101c0dc2*/
byte_10A4F604 = 0; /*0x101c0dc8*/
for ( i = 0; i < 8; i += 2 ) /*0x101c0dcf*/
{
dword_10A4F608[i] = 0; /*0x101c0dd1*/
byte_10A4F60C[i * 4] = 0; /*0x101c0ddb*/
}
return 0; /*0x101c0bb8*/
case 0x2EE0u: /*0x101c0c24*/
v6 |= 8u; /*0x101c0c8e*/
goto LABEL_18; /*0x101c0c91*/
case 0x3E80u: /*0x101c0c24*/
v6 |= 6u; /*0x101c0c9a*/
goto LABEL_18; /*0x101c0c9d*/
case 0x5622u: /*0x101c0c24*/
v6 |= 5u; /*0x101c0c9f*/
goto LABEL_18; /*0x101c0ca2*/
case 0x5DC0u: /*0x101c0c24*/
v6 |= 4u; /*0x101c0cc0*/
goto LABEL_18; /*0x101c0cc3*/
case 0x7D00u: /*0x101c0c24*/
v6 |= 2u; /*0x101c0cbb*/
goto LABEL_18; /*0x101c0cbe*/
case 0xAC44u: /*0x101c0c24*/
v6 |= 1u; /*0x101c0cc5*/
goto LABEL_18; /*0x101c0cc8*/
case 0xBB80u: /*0x101c0c24*/
goto LABEL_18; /*0x101c0cd2*/
default:
return -2; /*0x101c0cb9*/
}
default:
return -24; /*0x101c0df8*/
}
}
