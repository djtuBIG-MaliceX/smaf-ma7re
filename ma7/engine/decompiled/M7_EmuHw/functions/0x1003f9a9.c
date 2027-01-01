// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___initstdio
// address: 0x1003f9a9
// end: 0x1003fa52
// pseudocode: provider-specific Hex-Rays C (not original source)

int __initstdio()
{
size_t v0; // eax
char *v1; // eax
int v3; // edx
_UNKNOWN **v4; // ecx
int v5; // ecx
_DWORD *v6; // edx
int v7; // eax

v0 = Count; /*0x1003f9a9*/
if ( Count == 0 ) /*0x1003f9b4*/
{
v0 = 512; /*0x1003f9b6*/
LABEL_5:
Count = v0; /*0x1003f9c3*/
goto LABEL_6; /*0x1003f9c3*/
}
if ( (int)Count < 20 ) /*0x1003f9bf*/
{
v0 = 20; /*0x1003f9c1*/
goto LABEL_5; /*0x1003f9c1*/
}
LABEL_6:
v1 = (char *)calloc(Count: v0, Size: 4u); /*0x1003f9c8*/
dword_10238AFC = (int)v1; /*0x1003f9d4*/
if ( v1 == nullptr ) /*0x1003f9d9*/
{
Count = 20; /*0x1003f9de*/
v1 = (char *)calloc(Count: 0x14u, Size: 4u); /*0x1003f9e4*/
dword_10238AFC = (int)v1; /*0x1003f9ed*/
if ( v1 == nullptr ) /*0x1003f9f2*/
return 26; /*0x1003f9f6*/
}
v3 = 0; /*0x1003f9f9*/
v4 = &off_1021F640; /*0x1003f9fb*/
while ( 1 ) /*0x1003fa07*/
{
*(_DWORD *)&v1[v3] = v4; /*0x1003fa07*/
v4 += 8; /*0x1003fa0a*/
v3 += 4; /*0x1003fa0d*/
if ( (int)v4 >= (int)&off_1021F8C0 ) /*0x1003fa16*/
break; /*0x1003fa16*/
v1 = (char *)dword_10238AFC; /*0x1003fa02*/
}
v5 = 0; /*0x1003fa18*/
v6 = &unk_1021F650; /*0x1003fa1a*/
do /*0x1003fa4c*/
{
v7 = *(_DWORD *)(dword_10239D60[v5 >> 5] + 36 * (v5 & 0x1F)); /*0x1003fa33*/
if ( v7 == -1 || v7 == 0 ) /*0x1003fa3d*/
*v6 = -1; /*0x1003fa3f*/
v6 += 8; /*0x1003fa42*/
++v5; /*0x1003fa45*/
}
while ( (int)v6 < (int)dword_1021F6B0 ); /*0x1003fa4c*/
return 0; /*0x1003f9f7*/
}
