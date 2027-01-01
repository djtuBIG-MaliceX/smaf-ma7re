// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034FF8
// address: 0x10034ff8
// end: 0x10035073
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10034FF8(_DWORD *this, unsigned int a2)
{
int v2; // eax
int v3; // ebx
int v4; // edx

if ( a2 < 4 ) /*0x10035000*/
{
v2 = 286 * a2; /*0x1003500f*/
v3 = *((unsigned __int8 *)this + 2288 * a2 + 68); /*0x10035011*/
*(this + 2 * v2 + 47) = 0; /*0x10035018*/
*(this + 2 * v2 + 48) = 0; /*0x1003501f*/
*(this + 2 * v2 + 49) = 0; /*0x10035026*/
v4 = v3 + 2 * *((unsigned __int8 *)this + 2288 * a2 + 70); /*0x10035034*/
if ( v4 != 0 ) /*0x10035036*/
{
if ( v4 == 1 ) /*0x10035056*/
{
*(this + 572 * a2 + 5) = 127; /*0x1003505d*/
*(this + 572 * a2 + 7) = 127; /*0x10035061*/
*(this + 572 * a2 + 6) = 0; /*0x10035067*/
*(this + 572 * a2 + 8) = 0; /*0x1003506b*/
}
}
else
{
*(this + 572 * a2 + 5) = 127; /*0x1003503d*/
*(this + 572 * a2 + 7) = 127; /*0x10035041*/
*(this + 572 * a2 + 6) = 0; /*0x10035047*/
*(this + 572 * a2 + 8) = 0; /*0x1003504b*/
}
}
}
