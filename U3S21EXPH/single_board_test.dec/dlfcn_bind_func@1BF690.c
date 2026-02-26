void *__fastcall dlfcn_bind_func(int a1, const char *a2)
{
  bool v2; // zf
  _DWORD *v5; // r4
  int v6; // r0
  void *v7; // r0
  void *result; // r0
  char *v9; // r0

  v2 = a1 == 0;
  if ( a1 )
  {
    v2 = a2 == nullptr;
  }

  if ( v2 )
  {
    ERR_put_error(37, 100, 67, (int)"dso_dlfcn.c", 265);
    return nullptr;
  }

  else if ( sk_num(*(_DWORD *)(a1 + 4)) <= 0 )
  {
    ERR_put_error(37, 100, 105, (int)"dso_dlfcn.c", 269);
    return nullptr;
  }
  else
  {
    v5 = *(_DWORD **)(a1 + 4);
    v6 = sk_num((int)v5);
    v7 = (void *)sk_value(v5, v6 - 1);
    if ( v7 )
    {
      result = sub_4B684(v7, a2);
      if ( !result )
      {
        ERR_put_error(37, 100, 106, (int)"dso_dlfcn.c", 279);
        v9 = sub_4B4A4();
        ERR_add_error_data(4, "symname(", a2, "): ", v9);
        return nullptr;
      }
    }
    else
    {
      ERR_put_error(37, 100, 104, (int)"dso_dlfcn.c", 274);
      return nullptr;
    }
  }

  return result;
}
