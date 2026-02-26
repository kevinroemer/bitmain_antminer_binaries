int (*__fastcall DSO_bind_func(int a1, int a2))(void)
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
    ERR_put_error(37, 108, 67, (int)"dso_lib.c", 268);
    return nullptr;
  }
  else
  {
    v3 = *(int (**)(void))(*(_DWORD *)a1 + 16);
    if ( v3 )
    {
      v3 = (int (*)(void))v3();
      if ( !v3 )
      {
        ERR_put_error(37, 108, 106, (int)"dso_lib.c", 276);
      }
    }
    else
    {
      ERR_put_error(37, 108, 108, (int)"dso_lib.c", 272);
    }
  }

  return v3;
}
