int __fastcall EC_POINT_cmp(int *a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // r4
  int (*v4)(void); // r5

  v3 = *a1;
  v4 = *(int (**)(void))(*a1 + 108);
  if ( v4 )
  {
    if ( v3 == *a2 && v3 == *a3 )
    {
      return v4();
    }
    else
    {
      ERR_put_error(16, 113, 101, "ec_lib.c", 1002);
      return -1;
    }
  }
  else
  {
    ERR_put_error(16, 113, 66, "ec_lib.c", 998);
    return -1;
  }
}
