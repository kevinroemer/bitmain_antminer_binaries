int (*__fastcall DSO_bind_var(int a1, int a2))(void)
{
  bool v2; // zf
  int (*v3)(void); // r4

  v2 = a1 == 0;
  if ( a1 )
  {
    v2 = a2 == 0;
  }

  if ( v2 )
  {
    ERR_put_error(37, 109, 67, (int)"dso_lib.c", 248);
    return nullptr;
  }
  else
  {
    v3 = *(int (**)(void))(*(_DWORD *)a1 + 12);
    if ( v3 )
    {
      v3 = (int (*)(void))v3();
      if ( !v3 )
      {
        ERR_put_error(37, 109, 106, (int)"dso_lib.c", 256);
      }
    }
    else
    {
      ERR_put_error(37, 109, 108, (int)"dso_lib.c", 252);
    }
  }

  return v3;
}
