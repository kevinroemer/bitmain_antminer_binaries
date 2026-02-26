int __fastcall EC_POINT_is_at_infinity(int a1, _DWORD *a2)
{
  int (*v2)(void); // r4

  v2 = *(int (**)(void))(*(_DWORD *)a1 + 100);
  if ( v2 )
  {
    if ( *(_DWORD *)a1 == *a2 )
    {
      return v2();
    }
    else
    {
      ERR_put_error(16, 118, 101, "ec_lib.c", 967);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 118, 66, "ec_lib.c", 963);
    return 0;
  }
}
