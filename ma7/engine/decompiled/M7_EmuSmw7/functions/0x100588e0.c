// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100588E0
// address: 0x100588e0
// end: 0x100589f5
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_100588E0(char a1@<al>)
{
unsigned int v1; // ebx
int v2; // esi
unsigned int v3; // ecx
int v4; // ebp
char v5; // dl
unsigned int v6; // edi
int v7; // eax
unsigned int v8; // ebp
unsigned int v9; // eax
unsigned int v10; // eax
unsigned int v11; // edx

v1 = a1 & 3; /*0x100588eb*/
v2 = dword_107EB9B0 + 112 * v1; /*0x100588f3*/
v3 = *(_DWORD *)(v2 + 20); /*0x100588f5*/
if ( v3 != 0 && (v4 = *(_DWORD *)(v2 + 52)) != 0 ) /*0x10058908*/
{
++*(_DWORD *)(v2 + 40); /*0x1005890e*/
v5 = *(_BYTE *)(v2 + 58); /*0x10058911*/
if ( (v5 & 0x40) != 0 ) /*0x10058917*/
{
v6 = 1024; /*0x10058925*/
v7 = 8; /*0x1005892a*/
}
else
{
v6 = 512; /*0x10058919*/
v7 = 4; /*0x1005891e*/
}
if ( (v5 & 0x10) != 0 ) /*0x10058932*/
{
v8 = sub_10056EA0(a1: v1, a2: v6, a3: v7); /*0x1005893c*/
if ( v8 >= v6 ) /*0x10058943*/
{
v9 = v8 + *(_DWORD *)(v2 + 52); /*0x10058972*/
*(_DWORD *)(v2 + 20) -= v8; /*0x10058975*/
*(_DWORD *)(v2 + 52) = v9; /*0x10058978*/
}
else
{
sub_10025610(a1: 1 << v1, a2: 0); /*0x10058950*/
*(_DWORD *)(v2 + 44) = v6 + v8; /*0x1005895d*/
*(_DWORD *)(v2 + 20) = 0; /*0x10058960*/
*(_DWORD *)(v2 + 52) = 0; /*0x10058963*/
}
}
else if ( v3 <= v6 ) /*0x10058981*/
{
sub_10025610(a1: 1 << v1, a2: 0); /*0x100589af*/
sub_10024E60(a1: v1, a2: *(_DWORD *)(v2 + 52), a3: *(_DWORD *)(v2 + 20)); /*0x100589bd*/
v11 = v6 + *(_DWORD *)(v2 + 20); /*0x100589c8*/
*(_DWORD *)(v2 + 20) = 0; /*0x100589cb*/
*(_DWORD *)(v2 + 52) = 0; /*0x100589ce*/
*(_DWORD *)(v2 + 44) = v11; /*0x100589d1*/
}
else
{
sub_10024E60(a1: v1, a2: v4, a3: v6); /*0x10058986*/
v10 = v6 + *(_DWORD *)(v2 + 52); /*0x10058996*/
*(_DWORD *)(v2 + 20) -= v6; /*0x10058999*/
*(_DWORD *)(v2 + 52) = v10; /*0x1005899c*/
}
}
else
{
sub_10025610(a1: 1 << v1, a2: 0); /*0x100589e2*/
*(_DWORD *)(v2 + 20) = 0; /*0x100589ea*/
*(_DWORD *)(v2 + 52) = 0; /*0x100589ed*/
}
}
