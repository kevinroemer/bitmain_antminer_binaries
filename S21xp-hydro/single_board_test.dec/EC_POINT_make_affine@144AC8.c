int __fastcall EC_POINT_make_affine(int a1, _DWORD *a2)
{
  int (*v2)(void); // r4

  v2 = *(int (**)(void))(*(_DWORD *)a1 + 112);
  if ( v2 )
  {
    if ( *(_DWORD *)a1 == *a2 )
    {
      return v2();
    }
    else
    {
      ERR_put_error(16, 120, 101, "ec_lib.c", 1015);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 120, 66, "ec_lib.c", 1011);
    return 0;
  }
}
