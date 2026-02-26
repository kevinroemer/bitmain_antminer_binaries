int __fastcall EC_POINT_set_affine_coordinates_GF2m(int a1, _DWORD *a2)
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
      ERR_put_error(16, 185, 101, "ec_lib.c", 874);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 185, 66, "ec_lib.c", 869);
    return 0;
  }
}
