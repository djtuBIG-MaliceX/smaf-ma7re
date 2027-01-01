// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102938B2
// address: 0x102938b2
// end: 0x102938c7
// pseudocode: provider-specific Hex-Rays C (not original source)

struct CNoTrackObject *__stdcall sub_102938B2()
{
struct CNoTrackObject *result; // eax

result = (struct CNoTrackObject *)CNoTrackObject::operator new(uBytes: 0xCu); /*0x102938b4*/
if ( result == nullptr ) /*0x102938bb*/
return nullptr; /*0x102938c4*/
*(_DWORD *)result = &_AFX_HTMLHELP_STATE::`vftable'; /*0x10293356*/
return result; /*0x102938c6*/
}
