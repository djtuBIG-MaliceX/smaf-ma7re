// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003BE10
// address: 0x1003be10
// end: 0x1003be72
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003BE10@<eax>(int a1@<ecx>, unsigned __int8 *a2@<esi>, int a3)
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

if ( a1 == 0 || a2 == nullptr ) /*0x1003be16*/
return -2; /*0x1003be18*/
if ( a3 == 1 ) /*0x1003be23*/
{
result = sub_100A3C80(); /*0x1003be4a*/
if ( result < 0 ) /*0x1003be51*/
return result; /*0x1003be51*/
result = sub_1003BB90(a1: a2, a2: v16); /*0x1003be57*/
if ( result < 0 ) /*0x1003be5e*/
return result; /*0x1003be5e*/
result = sub_1003BBE0(a1: a2); /*0x1003be62*/
if ( result < 0 ) /*0x1003be69*/
return result; /*0x1003be69*/
v15 = a2; /*0x1003be6b*/
goto LABEL_15; /*0x1003be6b*/
}
if ( a3 != 2 ) /*0x1003be26*/
return 0; /*0x1003be2a*/
result = sub_100A3C80(); /*0x1003be2d*/
if ( result >= 0 ) /*0x1003be34*/
{
result = sub_1003BBE0(a1: a2); /*0x1003be38*/
if ( result >= 0 ) /*0x1003be3f*/
{
v15 = a2; /*0x1003be41*/
LABEL_15:
HIBYTE(v3) = v15[12]; /*0x1003bd50*/
LOBYTE(v3) = v15[13]; /*0x1003bd5f*/
HIBYTE(v4) = v15[4]; /*0x1003bd72*/
v5 = v15[15] | ((v15[14] | (v3 << 8)) << 8); /*0x1003bd75*/
v6 = &v15[v5 + 16]; /*0x1003bd77*/
LOBYTE(v4) = v15[5]; /*0x1003bd7b*/
v7 = (v15[7] | ((v15[6] | (v4 << 8)) << 8)) - v5 - 8; /*0x1003bd8e*/
if ( v7 < 0xA ) /*0x1003bd94*/
{
return -20; /*0x1003bdeb*/
}
else
{
while ( 1 ) /*0x1003bd96*/
{
v8 = v6[2]; /*0x1003bd96*/
HIBYTE(v9) = *v6; /*0x1003bd9c*/
v10 = v6[6]; /*0x1003bd9e*/
v11 = v6 + 8; /*0x1003bda2*/
LOBYTE(v9) = *(v11 - 7); /*0x1003bda5*/
v12 = ((v8 | (v9 << 8)) << 8) | *(v11 - 5); /*0x1003bdb4*/
HIBYTE(v9) = *(v11 - 4); /*0x1003bdb8*/
LOBYTE(v9) = *(v11 - 3); /*0x1003bdbb*/
v13 = *(v11 - 1) | ((v10 | (v9 << 8)) << 8); /*0x1003bdca*/
if ( v7 < v13 + 10 ) /*0x1003bdd1*/
return -19; /*0x1003bdfa*/
if ( v12 == 1296911687 ) /*0x1003bdd9*/
break; /*0x1003bdd9*/
v7 += -8 - v13; /*0x1003bde2*/
v6 = &v11[v13]; /*0x1003bde4*/
if ( v7 < 0xA ) /*0x1003bde9*/
return -20; /*0x1003bde9*/
}
return sub_1003BC60(a1: v11, a2: v13); /*0x1003bdfc*/
}
}
}
return result; /*0x1003be1d*/
}
