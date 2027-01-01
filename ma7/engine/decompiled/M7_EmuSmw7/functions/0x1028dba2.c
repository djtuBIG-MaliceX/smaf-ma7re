// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AddRef@XDataObject@COleDataSource@@UAGKXZ
// address: 0x1028dba2
// end: 0x1028dbb1
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __stdcall COleDataSource::XDataObject::AddRef(COleDataSource::XDataObject *this)
{
return CCmdTarget::ExternalAddRef(this: (COleDataSource::XDataObject *)((char *)this - 48)); /*0x1028dbae*/
}
