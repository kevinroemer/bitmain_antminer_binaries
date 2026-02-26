int __fastcall EC_POINT_set_to_infinity(int a1, _DWORD *a2)
{
  int (*v2)(void); // r4

  v2 = *(int (**)(void))(*(_DWORD *)a1 + 56);
  if ( v2 )
  {
    if ( *(_DWORD *)a1 == *a2 )
    {
      return v2();
    }
    else
    {
      ERR_put_error(16, 127, 101, "ec_lib.c", 801);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 127, 66, "ec_lib.c", 797);
    return 0;
  }
}
