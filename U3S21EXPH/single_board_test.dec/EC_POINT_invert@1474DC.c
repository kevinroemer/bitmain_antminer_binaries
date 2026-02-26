int __fastcall EC_POINT_invert(int a1, _DWORD *a2)
{
  int (*v2)(void); // r4

  v2 = *(int (**)(void))(*(_DWORD *)a1 + 96);
  if ( v2 )
  {
    if ( *(_DWORD *)a1 == *a2 )
    {
      return v2();
    }
    else
    {
      ERR_put_error(16, 210, 101, "ec_lib.c", 953);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 210, 66, "ec_lib.c", 949);
    return 0;
  }
}
