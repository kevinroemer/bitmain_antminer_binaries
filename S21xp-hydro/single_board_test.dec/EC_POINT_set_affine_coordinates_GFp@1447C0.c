int __fastcall EC_POINT_set_affine_coordinates_GFp(int a1, _DWORD *a2)
{
  int (__fastcall *v2)(int); // r5

  v2 = *(int (__fastcall **)(int))(*(_DWORD *)a1 + 68);
  if ( v2 )
  {
    if ( *(_DWORD *)a1 == *a2 )
    {
      return v2(a1);
    }
    else
    {
      ERR_put_error(16, 124, 101, "ec_lib.c", 856);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 124, 66, "ec_lib.c", 851);
    return 0;
  }
}
