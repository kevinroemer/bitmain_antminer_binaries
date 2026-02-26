// os.(*File).ReadFrom
retval_EEFB8 __gostk os__ptr_File_ReadFrom(os_File_0 *f, io_Reader_0 r)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r2
  string ra; // [sp+8h] [bp-24h]
  retval_F38D0 v7; // [sp+10h] [bp-1Ch]
  retval_EEFB8 result; // [sp+3Ch] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( f )
  {
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    tab = os_ErrInvalid.tab;
    data = os_ErrInvalid.data;
  }

  if ( tab )
  {
    result.n = 0;
    result.err.tab = tab;
    result.err.data = data;
  }
  else
  {
    v7 = os__ptr_File_readFrom(f, r);
    if ( v7.handled )
    {
      ra.str = (uint8 *)"write";
      ra.len = 5;
      result.n = v7.written;
      result.err = os__ptr_File_wrapErr(f, ra, v7.err);
    }
    else
    {
      return os_genericReadFrom(f, r);
    }
  }

  return result;
}
