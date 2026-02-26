void *__fastcall dlfcn_bind_var(int a1, const char *a2)
{
  bool v2; // zf
  _DWORD *v5; // r4
  int v6; // r0
  void *v7; // r0
  void *v9; // r4
  char *v10; // r0

  v2 = a1 == 0;
  if ( a1 )
  {
    v2 = a2 == nullptr;
  }

  if ( v2 )
  {
    ERR_put_error(37, 101, 67, (int)"dso_dlfcn.c", 235);
    return nullptr;
  }

  else if ( sk_num(*(_DWORD *)(a1 + 4)) <= 0 )
  {
    v9 = nullptr;
    ERR_put_error(37, 101, 105, (int)"dso_dlfcn.c", 239);
  }
  else
  {
    v5 = *(_DWORD **)(a1 + 4);
    v6 = sk_num((int)v5);
    v7 = (void *)sk_value(v5, v6 - 1);
    v9 = v7;
    if ( v7 )
    {
      v9 = sub_4B684(v7, a2);
      if ( !v9 )
      {
        ERR_put_error(37, 101, 106, (int)"dso_dlfcn.c", 249);
        v10 = sub_4B4A4();
        ERR_add_error_data(4, "symname(", a2, "): ", v10);
      }
    }
    else
    {
      ERR_put_error(37, 101, 104, (int)"dso_dlfcn.c", 244);
    }
  }

  return v9;
}
