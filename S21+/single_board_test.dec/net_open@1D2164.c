// net.open
retval_1D2164 __gostk net_open(string name)
{
  os_File_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  net_file *p_net_file; // r1
  os_File *r0; // r0
  uint8 *v6; // r2
  retval_EF80C v7; // [sp+14h] [bp-14h]
  uint8 *v8; // [sp+24h] [bp-4h]
  retval_1D2164 result; // [sp+34h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v7 = os_OpenFile(name, 0, 0);
  if ( v7._r1.tab )
  {
    result._r0 = nullptr;
    result._r1 = v7._r1;
  }
  else
  {
    v8 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, 65536);
    p_net_file = (net_file *)runtime_newobject((internal_abi_Type *)&RTYPE_net_file);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      r0 = (os_File *)v7._r0;
      *v1 = v7._r0;
      v6 = v8;
      v1[1] = (os_File_0 *)v8;
    }
    else
    {
      r0 = (os_File *)v7._r0;
      v6 = v8;
    }

    p_net_file->file = r0;
    p_net_file->data.len = 0;
    p_net_file->data.cap = 65536;
    p_net_file->data.array = v6;
    p_net_file->atEOF = 0;
    result._r0 = (net_file_0 *)p_net_file;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
