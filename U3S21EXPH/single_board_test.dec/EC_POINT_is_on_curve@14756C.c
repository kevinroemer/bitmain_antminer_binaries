int __fastcall EC_POINT_is_on_curve(int a1, _DWORD *a2)
{
  int (*v2)(void); // r4

  v2 = *(int (**)(void))(*(_DWORD *)a1 + 104);
  if ( v2 )
  {
    if ( *(_DWORD *)a1 == *a2 )
    {
      return v2();
    }
    else
    {
      ERR_put_error(16, 119, 101, "ec_lib.c", 988);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 119, 66, "ec_lib.c", 984);
    return 0;
  }
}
