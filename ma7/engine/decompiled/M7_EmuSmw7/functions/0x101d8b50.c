// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D8B50
// address: 0x101d8b50
// end: 0x101d8b83
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D8B50@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
bool v4; // zf
int v5; // edx

if ( a1 > 6 ) /*0x101d8b53*/
return -1; /*0x101d8b55*/
v4 = a2 == 0; /*0x101d8b59*/
v5 = *(_DWORD *)(a3 + 492); /*0x101d8b5b*/
if ( v4 ) /*0x101d8b61*/
*(_DWORD *)(a3 + 4 * (3 * a1 + 7218)) = v5 >> 10; /*0x101d8b6d*/
else
*(_DWORD *)(a3 + 12 * a1 + 28876) = v5 >> 10; /*0x101d8b79*/
return 0; /*0x101d8b58*/
}
