// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EF380
// address: 0x101ef380
// end: 0x101ef3fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EF380@<eax>(__int16 a1@<dx>, int a2@<ecx>, unsigned __int16 a3@<di>, char a4)
{
int result; // eax
int v5; // esi
__int16 v6; // dx

result = a3; /*0x101ef380*/
v5 = a2 + 10 * a3; /*0x101ef387*/
*(_WORD *)v5 = a1; /*0x101ef38a*/
if ( (a1 & 0xFF00) == 0x7800 ) /*0x101ef399*/
{
v6 = *(_WORD *)(a2 + 1280); /*0x101ef39b*/
if ( v6 == 128 ) /*0x101ef3a7*/
return -1; /*0x101ef3ad*/
*(_WORD *)(v5 + 4) = v6; /*0x101ef3ae*/
--*(_WORD *)(a2 + 1280); /*0x101ef3b2*/
}
*(_BYTE *)(v5 + 2) = a4; /*0x101ef3bd*/
*(_BYTE *)(v5 + 6) = *(_BYTE *)(a2 + 1282); /*0x101ef3c6*/
if ( ++*(_WORD *)(a2 + 1282) == 128 ) /*0x101ef3d9*/
{
*(_WORD *)(v5 + 8) = -2; /*0x101ef3db*/
}
else if ( a3 == 127 ) /*0x101ef3e7*/
{
*(_WORD *)(v5 + 8) = 0; /*0x101ef3eb*/
}
else
{
*(_WORD *)(v5 + 8) = a3 + 1; /*0x101ef3f4*/
}
return result; /*0x101ef3ac*/
}
