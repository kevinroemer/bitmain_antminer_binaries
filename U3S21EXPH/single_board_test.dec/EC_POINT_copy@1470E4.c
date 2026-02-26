int __fastcall EC_POINT_copy(_DWORD *a1, _DWORD *a2)
{
  int (*v2)(void); // r4

  v2 = *(int (**)(void))(*a1 + 52);
  if ( v2 )
  {
    if ( *a1 == *a2 )
    {
      if ( a1 == a2 )
      {
        return 1;
      }
      else
      {
        return v2();
      }
    }
    else
    {
      ERR_put_error(16, 114, 101, "ec_lib.c", 761);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 114, 66, "ec_lib.c", 757);
    return 0;
  }
}
