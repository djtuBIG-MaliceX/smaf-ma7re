// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10175DD0
// address: 0x10175dd0
// end: 0x10175edc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10175DD0@<eax>(_DWORD *a1@<ecx>, int a2@<esi>)
{
char v2; // al
unsigned __int8 v3; // al
unsigned __int8 v4; // dl
int v5; // edi
bool v6; // zf
int v7; // edi
unsigned int v8; // eax
unsigned __int8 v9; // al
int v10; // edx
int v11; // edi
unsigned __int8 v12; // al
int v14; // edi
int v15; // ebx
unsigned __int8 v16; // al

v2 = *(_BYTE *)(a2 + 3140); /*0x10175dd0*/
if ( (v2 & 0x20) != 0 )
{
v3 = v2 & 0x1F; /*0x10175de5*/
v4 = *(_DWORD *)(a2 + 3116) == 7 ? 32 : 16;
while ( 1 ) /*0x10175e03*/
{
v5 = 32 * v3; /*0x10175e03*/
v6 = *(_BYTE *)(v5 + a2 + 8601) == *(_BYTE *)(v5 + a2 + 8602); /*0x10175e0d*/
v7 = v5 + a2 + 8588; /*0x10175e14*/
if ( !v6 ) /*0x10175e1b*/
break; /*0x10175e1b*/
if ( ++v3 >= v4 ) /*0x10175e21*/
goto LABEL_5; /*0x10175e21*/
}
v14 = *(unsigned __int8 *)(v7 + 13); /*0x10175e98*/
v15 = v3; /*0x10175e9c*/
v16 = v3 + 1; /*0x10175e9f*/
*a1 = 13; /*0x10175ea3*/
a1[1] = 0; /*0x10175ea9*/
a1[2] = v15; /*0x10175eac*/
a1[3] = v14; /*0x10175eaf*/
a1[4] = 0; /*0x10175eb2*/
if ( v16 >= v4 ) /*0x10175eb5*/
{
LABEL_5:
*(_DWORD *)(a2 + 3140) = 2048; /*0x10175e23*/
goto LABEL_6; /*0x10175e23*/
}
*(_DWORD *)(a2 + 3140) = v16 + 32; /*0x10175ec3*/
return 1; /*0x10175ec9*/
}
else
{
LABEL_6:
v8 = *(_DWORD *)(a2 + 3140); /*0x10175e2d*/
if ( (v8 & 0x800) == 0 || *(_DWORD *)(a2 + 3116) != 3 && *(_DWORD *)(a2 + 3116) != 5 && *(_DWORD *)(a2 + 3116) != 7 ) /*0x10175e4f*/
goto LABEL_14; /*0x10175e4f*/
v9 = (v8 >> 6) & 0x1F; /*0x10175e54*/
v10 = v9; /*0x10175e56*/
v11 = *(unsigned __int8 *)(v9 + a2 + 2 * v9 + 3100 + 5234); /*0x10175e60*/
v12 = v9 + 1; /*0x10175e68*/
*a1 = 35; /*0x10175e6c*/
a1[1] = 0; /*0x10175e72*/
a1[2] = 0; /*0x10175e75*/
a1[3] = v10; /*0x10175e78*/
a1[4] = v11; /*0x10175e7b*/
if ( v12 < 0x20u ) /*0x10175e7e*/
{
*(_DWORD *)(a2 + 3140) = (v12 + 32) << 6; /*0x10175e8b*/
return 1; /*0x10175e91*/
}
else
{
LABEL_14:
*(_DWORD *)(a2 + 3140) = 0; /*0x10175ed1*/
return 0; /*0x10175ed8*/
}
}
}
