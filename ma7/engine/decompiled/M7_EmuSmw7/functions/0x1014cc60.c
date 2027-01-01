// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014CC60
// address: 0x1014cc60
// end: 0x1014cd86
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1014CC60@<eax>(unsigned int a1@<eax>)
{
int v3; // esi
unsigned int v4; // eax
int v5; // [esp+4h] [ebp-8h] BYREF
int v6; // [esp+8h] [ebp-4h] BYREF

if ( byte_109DA8E8 == 0 ) /*0x1014cc6d*/
return 0; /*0x1014cc75*/
v6 = 1; /*0x1014cc7b*/
v5 = 1; /*0x1014cc7f*/
if ( dword_109DA8E0 == 11 ) /*0x1014cc8b*/
{
sub_101692D0(a1: dword_109DA8D8, a2: dword_109DA8DC, a3: 286326888, a4: &v5); /*0x1014cca9*/
v3 = sub_10168FA0(a1: dword_109DA8D8, a2: dword_109DA8DC); /*0x1014ccc0*/
if ( v3 >= 0 ) /*0x1014ccc7*/
{
v4 = sub_101692D0(a1: dword_109DA8D8, a2: dword_109DA8DC, a3: 269484037, a4: 0); /*0x1014cce1*/
if ( v4 <= a1 ) /*0x1014cceb*/
a1 = v4 - 1; /*0x1014cced*/
v3 = sub_10169050(a1: dword_109DA8D8, a2: dword_109DA8DC, a3: a1); /*0x1014cd06*/
if ( v3 >= 0 ) /*0x1014cd0d*/
{
v3 = sub_101692D0(a1: dword_109DA8D8, a2: dword_109DA8DC, a3: 286326827, a4: 0); /*0x1014cd33*/
sub_101692D0(a1: dword_109DA8D8, a2: dword_109DA8DC, a3: 286326836, a4: &v6); /*0x1014cd41*/
if ( v3 >= 0 ) /*0x1014cd4b*/
return v3; /*0x1014cd4b*/
}
}
}
else
{
v3 = -1; /*0x1014cd81*/
}
if ( byte_109DA8E8 != 0 && dword_109DA8E0 == 11 ) /*0x1014cd5d*/
sub_10168ED0(a1: dword_109DA8D8, a2: dword_109DA8DC); /*0x1014cd6c*/
sub_1014CB40(); /*0x1014cd74*/
return v3; /*0x1014cc71*/
}
