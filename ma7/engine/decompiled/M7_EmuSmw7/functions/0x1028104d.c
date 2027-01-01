// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028104D
// address: 0x1028104d
// end: 0x10281054
// pseudocode: provider-specific Hex-Rays C (not original source)

// ?_CallMemberFunction0@@YGXPAX0@Z
// doubtful name
// positive sp value has been detected, the output may be wrong!
int __cdecl sub_1028104D(int a1, int a2)
{
__int32 v3; // [esp-8h] [ebp-8h]
_UNKNOWN *retaddr; // [esp+0h] [ebp+0h] BYREF

return ((int (*)(void))_InterlockedExchange((volatile __int32 *)&retaddr, v3))();
}
