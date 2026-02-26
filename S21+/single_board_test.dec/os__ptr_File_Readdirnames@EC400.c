// os.(*File).Readdirnames
retval_EC400 __gostk os__ptr_File_Readdirnames(os_File_0 *f, int n)
{
  int v2; // r10
  int v3; // r1
  string *array; // r0
  signed __int32 len; // r1
  signed __int32 cap; // r2
  retval_EC760 v7; // [sp+10h] [bp-2Ch]
  retval_EC400 names; // [sp+48h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( f )
  {
    v7 = os__ptr_File_readdir(f, n, 0);
    array = v7.names.array;
    len = v7.names.len;
    cap = v7.names.cap;
    if ( !v7.names.array )
    {
      len = 0;
      cap = 0;
      array = (string *)&internal_godebug_stderr;
    }

    names.names.array = array;
    names.names.len = len;
    names.names.cap = cap;
    names.err = v7.err;
  }
  else
  {
    names.names.array = nullptr;
    names.names.len = 0;
    names.names.cap = 0;
    names.err = os_ErrInvalid;
  }

  return names;
}
