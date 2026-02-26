int __fastcall EC_POINT_dbl(int *a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // r4
  int (*v4)(void); // r5

  v3 = *a1;
  v4 = *(int (**)(void))(*a1 + 92);
  if ( v4 )
  {
    if ( v3 == *a2 && v3 == *a3 )
    {
      return v4();
    }
    else
    {
      ERR_put_error(16, 115, 101, "ec_lib.c", 940);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 115, 66, "ec_lib.c", 936);
    return 0;
  }
}
