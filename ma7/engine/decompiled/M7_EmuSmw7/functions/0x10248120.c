// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10248120
// address: 0x10248120
// end: 0x10248182
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10248120@<eax>(unsigned int a1@<ecx>, unsigned __int8 *a2@<esi>, int a3)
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

if ( a1 == 0 || a2 == nullptr ) /*0x10248126*/
return -2; /*0x10248128*/
if ( a3 == 1 ) /*0x10248133*/
{
result = sub_100A3C80(a1: a2, a2: a1); /*0x1024815a*/
if ( result < 0 ) /*0x10248161*/
return result; /*0x10248161*/
result = sub_10247F20(a1: a2, a2: v16); /*0x10248167*/
if ( result < 0 ) /*0x1024816e*/
return result; /*0x1024816e*/
result = sub_1003BBE0(a1: a2); /*0x10248172*/
if ( result < 0 ) /*0x10248179*/
return result; /*0x10248179*/
v15 = a2; /*0x1024817b*/
goto LABEL_15; /*0x1024817b*/
}
if ( a3 != 2 ) /*0x10248136*/
return 0; /*0x1024813a*/
result = sub_100A3C80(a1: a2, a2: a1); /*0x1024813d*/
if ( result >= 0 ) /*0x10248144*/
{
result = sub_1003BBE0(a1: a2); /*0x10248148*/
if ( result >= 0 ) /*0x1024814f*/
{
v15 = a2; /*0x10248151*/
LABEL_15:
HIBYTE(v3) = v15[12]; /*0x10248060*/
LOBYTE(v3) = v15[13]; /*0x1024806f*/
HIBYTE(v4) = v15[4]; /*0x10248082*/
v5 = v15[15] | ((v15[14] | (v3 << 8)) << 8); /*0x10248085*/
v6 = &v15[v5 + 16]; /*0x10248087*/
LOBYTE(v4) = v15[5]; /*0x1024808b*/
v7 = (v15[7] | ((v15[6] | (v4 << 8)) << 8)) - v5 - 8; /*0x1024809e*/
if ( v7 < 0xA ) /*0x102480a4*/
{
return -20; /*0x102480fb*/
}
else
{
while ( 1 ) /*0x102480a6*/
{
v8 = v6[2]; /*0x102480a6*/
HIBYTE(v9) = *v6; /*0x102480ac*/
v10 = v6[6]; /*0x102480ae*/
v11 = v6 + 8; /*0x102480b2*/
LOBYTE(v9) = *(v11 - 7); /*0x102480b5*/
v12 = ((v8 | (v9 << 8)) << 8) | *(v11 - 5); /*0x102480c4*/
HIBYTE(v9) = *(v11 - 4); /*0x102480c8*/
LOBYTE(v9) = *(v11 - 3); /*0x102480cb*/
v13 = *(v11 - 1) | ((v10 | (v9 << 8)) << 8); /*0x102480da*/
if ( v7 < v13 + 10 ) /*0x102480e1*/
return -19; /*0x1024810a*/
if ( v12 == 1296911687 ) /*0x102480e9*/
break; /*0x102480e9*/
v7 += -8 - v13; /*0x102480f2*/
v6 = &v11[v13]; /*0x102480f4*/
if ( v7 < 0xA ) /*0x102480f9*/
return -20; /*0x102480f9*/
}
return sub_10247F70(a1: v11, a2: v13); /*0x1024810c*/
}
}
}
return result; /*0x1024812d*/
}
