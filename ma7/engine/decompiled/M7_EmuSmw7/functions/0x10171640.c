// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171640
// address: 0x10171640
// end: 0x1017166d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10171640(int a1)
{
_BYTE *v1; // eax

if ( a1 == 0 ) /*0x10171646*/
return -2; /*0x10171646*/
v1 = *(_BYTE **)(a1 + 4); /*0x10171648*/
if ( v1 == nullptr ) /*0x1017164d*/
return -2; /*0x1017164f*/
if ( *v1 == 1 ) /*0x10171658*/
return sub_1015A820(a1, a2: (unsigned __int8)v1[2]); /*0x10171664*/
return -1; /*0x10171654*/
}
