// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D52E0
// address: 0x100d52e0
// end: 0x100d53da
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100D52E0@<eax>(int a1@<eax>, _DWORD *a2@<ebx>, unsigned int a3)
{
int v3; // ecx
_BYTE *v4; // esi
int v5; // eax
unsigned __int16 v6; // dx
int v7; // ebp
int v8; // edx
int v9; // edi
int v10; // edi
int v12; // eax
char *v13; // esi
unsigned int v14; // edi
int v15; // eax
int v16; // eax
int v17; // ebp

switch ( *a2 ) /*0x100d52ee*/
{
case 0: /*0x100d52ee*/
v3 = 5526578; /*0x100d52f5*/
goto LABEL_9; /*0x100d52fa*/
case 1: /*0x100d52ee*/
v3 = 5525553; /*0x100d52fc*/
goto LABEL_9; /*0x100d5301*/
case 2: /*0x100d52ee*/
v3 = 5521740; /*0x100d5303*/
goto LABEL_9; /*0x100d5308*/
case 3: /*0x100d52ee*/
v3 = 5527877; /*0x100d530a*/
goto LABEL_9; /*0x100d530f*/
case 4: /*0x100d52ee*/
v3 = 4411213; /*0x100d5311*/
goto LABEL_9; /*0x100d5316*/
case 5: /*0x100d52ee*/
v3 = 5522255; /*0x100d5318*/
goto LABEL_9; /*0x100d531d*/
case 6: /*0x100d52ee*/
v3 = 5526091; /*0x100d531f*/
LABEL_9:
v4 = (_BYTE *)(a1 + 10); /*0x100d5324*/
v5 = 10; /*0x100d5330*/
if ( a3 <= 0x10 ) /*0x100d5335*/
return -6; /*0x100d5335*/
break; /*0x100d5335*/
default:
return -6; /*0x100d53d3*/
}
while ( 1 ) /*0x100d533d*/
{
HIBYTE(v6) = *v4; /*0x100d533d*/
LOBYTE(v6) = v4[1]; /*0x100d533f*/
v7 = (unsigned __int8)v4[2] | (v6 << 8); /*0x100d534b*/
v8 = (unsigned __int8)v4[4]; /*0x100d534d*/
BYTE1(v8) = v4[3]; /*0x100d5351*/
v9 = (v8 << 8) | (unsigned __int8)v4[5]; /*0x100d5357*/
if ( v7 == 0 ) /*0x100d535b*/
return -6; /*0x100d537b*/
if ( v7 == v3 ) /*0x100d535f*/
break; /*0x100d535f*/
v10 = v9 + 6; /*0x100d5361*/
v5 += v10; /*0x100d5364*/
v4 += v10; /*0x100d5366*/
if ( a3 <= v5 + 6 ) /*0x100d5371*/
return -6; /*0x100d5371*/
}
a2[3] = v5 + 7; /*0x100d5384*/
a2[1] = 1; /*0x100d5387*/
v12 = (unsigned __int8)v4[6]; /*0x100d538a*/
v13 = v4 + 7; /*0x100d538e*/
v14 = v9 - 1; /*0x100d5391*/
a2[2] = v12; /*0x100d5398*/
if ( v3 == 4411213 ) /*0x100d539b*/
{
sub_1006E1C0(a1: (int)a2, a2: v14, a3: v13); /*0x100d53a3*/
v15 = a2[4]; /*0x100d53ab*/
if ( a2[2] == 1 ) /*0x100d53ae*/
v16 = v15 + 2; /*0x100d53b0*/
else
v16 = v15 + 1; /*0x100d53b5*/
v17 = v16 + a2[3]; /*0x100d53b9*/
v13 += v16; /*0x100d53bb*/
a2[4] = v16; /*0x100d53bd*/
a2[3] = v17; /*0x100d53c0*/
v14 -= v16; /*0x100d53c3*/
}
return sub_1006E1C0(a1: (int)a2, a2: v14, a3: v13); /*0x100d537a*/
}
