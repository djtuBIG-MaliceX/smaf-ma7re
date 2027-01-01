// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E1E30
// address: 0x101e1e30
// end: 0x101e1e92
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E1E30@<eax>(unsigned int a1@<ecx>, unsigned __int8 *a2@<esi>, int a3)
{
unsigned __int16 v3; // ax
unsigned __int16 v4; // dx
int v5; // esi
unsigned __int8 *v6; // eax
unsigned int v7; // edx
int v8; // esi
unsigned __int16 v9; // cx
int v10; // edi
unsigned __int8 *v11; // eax
int v12; // esi
unsigned int v13; // ecx
int result; // eax
unsigned __int8 *v15; // ecx
int v16; // ecx

if ( a1 == 0 || a2 == nullptr ) /*0x101e1e36*/
return -2; /*0x101e1e38*/
if ( a3 == 1 ) /*0x101e1e43*/
{
result = sub_100A3C80(a1: a2, a2: a1); /*0x101e1e6a*/
if ( result < 0 ) /*0x101e1e71*/
return result; /*0x101e1e71*/
result = sub_101E1C30(a1: a2, a2: v16); /*0x101e1e77*/
if ( result < 0 ) /*0x101e1e7e*/
return result; /*0x101e1e7e*/
result = sub_1003BBE0(a1: a2); /*0x101e1e82*/
if ( result < 0 ) /*0x101e1e89*/
return result; /*0x101e1e89*/
v15 = a2; /*0x101e1e8b*/
goto LABEL_15; /*0x101e1e8b*/
}
if ( a3 != 2 ) /*0x101e1e46*/
return 0; /*0x101e1e4a*/
result = sub_100A3C80(a1: a2, a2: a1); /*0x101e1e4d*/
if ( result >= 0 ) /*0x101e1e54*/
{
result = sub_1003BBE0(a1: a2); /*0x101e1e58*/
if ( result >= 0 ) /*0x101e1e5f*/
{
v15 = a2; /*0x101e1e61*/
LABEL_15:
HIBYTE(v3) = v15[12]; /*0x101e1d70*/
LOBYTE(v3) = v15[13]; /*0x101e1d7f*/
HIBYTE(v4) = v15[4]; /*0x101e1d92*/
v5 = v15[15] | ((v15[14] | (v3 << 8)) << 8); /*0x101e1d95*/
v6 = &v15[v5 + 16]; /*0x101e1d97*/
LOBYTE(v4) = v15[5]; /*0x101e1d9b*/
v7 = (v15[7] | ((v15[6] | (v4 << 8)) << 8)) - v5 - 8; /*0x101e1dae*/
if ( v7 < 0xA ) /*0x101e1db4*/
{
return -20; /*0x101e1e0b*/
}
else
{
while ( 1 ) /*0x101e1db6*/
{
v8 = v6[2]; /*0x101e1db6*/
HIBYTE(v9) = *v6; /*0x101e1dbc*/
v10 = v6[6]; /*0x101e1dbe*/
v11 = v6 + 8; /*0x101e1dc2*/
LOBYTE(v9) = *(v11 - 7); /*0x101e1dc5*/
v12 = ((v8 | (v9 << 8)) << 8) | *(v11 - 5); /*0x101e1dd4*/
HIBYTE(v9) = *(v11 - 4); /*0x101e1dd8*/
LOBYTE(v9) = *(v11 - 3); /*0x101e1ddb*/
v13 = *(v11 - 1) | ((v10 | (v9 << 8)) << 8); /*0x101e1dea*/
if ( v7 < v13 + 10 ) /*0x101e1df1*/
return -19; /*0x101e1e1a*/
if ( v12 == 1296911687 ) /*0x101e1df9*/
break; /*0x101e1df9*/
v7 += -8 - v13; /*0x101e1e02*/
v6 = &v11[v13]; /*0x101e1e04*/
if ( v7 < 0xA ) /*0x101e1e09*/
return -20; /*0x101e1e09*/
}
return sub_101E1C80(a1: v11, a2: v13); /*0x101e1e1c*/
}
}
}
return result; /*0x101e1e3d*/
}
