// runtime.vdsoauxv
void __gostk runtime_vdsoauxv(uintptr tag, uintptr val)
{
  int v2; // r10
  int v3; // r1
  runtime_elfEhdr *hdr; // r2
  int32 version; // [sp+Ch] [bp-40h]
  runtime_vdsoInfo info; // [sp+10h] [bp-3Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( tag == 33 )
  {
    if ( val )
    {
      ((void (__fastcall *)(_DWORD, runtime_vdsoInfo *))loc_8EC94)(0, &info);
      runtime_vdsoInitFromSysinfoEhdr(&info, hdr);
      version = runtime_vdsoFindVersion(&info, &runtime_vdsoLinuxVersion);
      runtime_vdsoParseSymbols(&info, version);
    }
  }
}
