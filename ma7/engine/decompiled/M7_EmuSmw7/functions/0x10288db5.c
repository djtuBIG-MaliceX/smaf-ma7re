// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___initstdio
// address: 0x10288db5
// end: 0x10288e5e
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

v0 = Count; /*0x10288db5*/
if ( Count == 0 ) /*0x10288dc0*/
{
v0 = 512; /*0x10288dc2*/
LABEL_5:
Count = v0; /*0x10288dcf*/
goto LABEL_6; /*0x10288dcf*/
}
if ( (int)Count < 20 ) /*0x10288dcb*/
{
v0 = 20; /*0x10288dcd*/
goto LABEL_5; /*0x10288dcd*/
}
LABEL_6:
v1 = (char *)calloc(Count: v0, Size: 4u); /*0x10288dd4*/
dword_10AB7978 = (int)v1; /*0x10288de0*/
if ( v1 == nullptr ) /*0x10288de5*/
{
Count = 20; /*0x10288dea*/
v1 = (char *)calloc(Count: 0x14u, Size: 4u); /*0x10288df0*/
dword_10AB7978 = (int)v1; /*0x10288df9*/
if ( v1 == nullptr ) /*0x10288dfe*/
return 26; /*0x10288e02*/
}
v3 = 0; /*0x10288e05*/
v4 = &off_10799208; /*0x10288e07*/
while ( 1 ) /*0x10288e13*/
{
*(_DWORD *)&v1[v3] = v4; /*0x10288e13*/
v4 += 8; /*0x10288e16*/
v3 += 4; /*0x10288e19*/
if ( (int)v4 >= (int)&unk_10799488 ) /*0x10288e22*/
break; /*0x10288e22*/
v1 = (char *)dword_10AB7978; /*0x10288e0e*/
}
v5 = 0; /*0x10288e24*/
v6 = &unk_10799218; /*0x10288e26*/
do /*0x10288e58*/
{
v7 = *(_DWORD *)(dword_10AB89A0[v5 >> 5] + 36 * (v5 & 0x1F)); /*0x10288e3f*/
if ( v7 == -1 || v7 == 0 ) /*0x10288e49*/
*v6 = -1; /*0x10288e4b*/
v6 += 8; /*0x10288e4e*/
++v5; /*0x10288e51*/
}
while ( (int)v6 < (int)dword_10799278 ); /*0x10288e58*/
return 0; /*0x10288e03*/
}
