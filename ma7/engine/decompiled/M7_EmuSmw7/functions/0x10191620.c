// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191620
// address: 0x10191620
// end: 0x10191691
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10191620@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_10191130(a1); /*0x10191620*/
if ( v2 > 0x3D0900 ) /*0x1019162a*/
v2 = 4000000; /*0x1019162c*/
v3 = 0; /*0x10191632*/
while ( dword_105A02F8[v3] >= v2 ) /*0x1019164a*/
{
if ( ++v3 >= 0x20u ) /*0x10191651*/
{
v3 = 31; /*0x10191653*/
goto LABEL_9; /*0x10191655*/
}
}
if ( v2 - dword_105A02F8[v3] > dword_105A02F4[v3] - v2 ) /*0x10191677*/
--v3; /*0x10191679*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 38) & 0xE0; /*0x1019167b*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x10191689*/
*(_BYTE *)(a2 + 38) = result; /*0x1019168c*/
return result; /*0x10191690*/
}
