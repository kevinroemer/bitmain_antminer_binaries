// os.(*File).WriteTo
retval_EF3A0 __gostk os__ptr_File_WriteTo(os_File_0 *f, io_Writer_0 w)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r2
  retval_F3384 v6; // [sp+10h] [bp-1Ch]
  retval_EF3A0 result; // [sp+3Ch] [bp+10h]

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
    v6 = os__ptr_File_writeTo(f, w);
    if ( v6.handled )
    {
      result.n = v6.written;
      result.err = os__ptr_File_wrapErr(f, (string)(*(unsigned int *)"Ê0" | 0x400000000LL), v6.err);
    }
    else
    {
      return os_genericWriteTo(f, w);
    }
  }

  return result;
}
