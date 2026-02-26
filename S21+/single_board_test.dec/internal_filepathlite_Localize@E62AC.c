// internal/filepathlite.Localize
retval_E62AC __gostk internal_filepathlite_Localize(string path)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  __int32 len; // r2
  uint8 *str; // r3
  int v7; // [sp+10h] [bp-4h]
  retval_E62AC result; // [sp+20h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( io_fs_ValidPath(path) )
  {
    internal_bytealg_IndexByteString();
    if ( v7 < 0 )
    {
      len = path.len;
      tab = nullptr;
      str = path.str;
      data = nullptr;
    }
    else
    {
      tab = internal_filepathlite_errInvalidPath.tab;
      data = internal_filepathlite_errInvalidPath.data;
      len = 0;
      str = nullptr;
    }

    result._r0.str = str;
    result._r0.len = len;
    result._r1.tab = tab;
    result._r1.data = data;
  }
  else
  {
    result._r0.str = nullptr;
    result._r0.len = 0;
    result._r1 = internal_filepathlite_errInvalidPath;
  }

  return result;
}
