// path/filepath.readDirNames
retval_F737C __gostk path_filepath_readDirNames(string dirname)
{
  int v1; // r10
  int v2; // r1
  string *array; // r0
  internal_abi_ITab *tab; // r1
  signed __int32 limit; // r2
  signed __int32 cap; // r3
  void *data; // r4
  slices_pdqsortOrdered_go_shape_string_::_param10 name; // [sp+4h] [bp-34h]
  retval_EC400 flag; // [sp+Ch] [bp-2Ch]
  retval_EF80C v10; // [sp+14h] [bp-24h]
  signed __int32 len; // [sp+20h] [bp-18h]
  signed __int32 v12; // [sp+24h] [bp-14h]
  string *names_array; // [sp+2Ch] [bp-Ch]
  os_File_0 *f; // [sp+30h] [bp-8h]
  retval_F737C result; // [sp+44h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v10 = os_OpenFile(dirname, 0, 0);
  if ( v10._r1.tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = v10._r1;
  }
  else
  {
    f = v10._r0;
    flag = os__ptr_File_Readdirnames(v10._r0, -1);
    array = flag.names.array;
    names_array = flag.names.array;
    tab = flag.err.tab;
    limit = flag.names.len;
    len = flag.names.len;
    cap = flag.names.cap;
    v12 = flag.names.cap;
    data = flag.err.data;
    if ( f )
    {
      os__ptr_file_close(f->file);
      array = flag.names.array;
      tab = flag.err.tab;
      limit = flag.names.len;
      cap = flag.names.cap;
      data = flag.err.data;
    }

    if ( tab )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1.tab = tab;
      result._r1.data = data;
    }
    else
    {
      name.array = (go_shape_string *)slices__dict_pdqsortOrdered_string_;
      *(_QWORD *)&name.len = __PAIR64__(limit, (unsigned int)array);
      slices_pdqsortOrdered_go_shape_string_(name, cap, 0, limit);
      result._r0.array = names_array;
      result._r0.len = len;
      result._r0.cap = v12;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }

  return result;
}
