int __fastcall EC_POINT_get_affine_coordinates_GF2m(int a1, _DWORD *a2)
{
  int (__fastcall *v2)(int); // r5

  v2 = *(int (__fastcall **)(int))(*(_DWORD *)a1 + 72);
  if ( v2 )
  {
    if ( *(_DWORD *)a1 == *a2 )
    {
      return v2(a1);
    }
    else
    {
      ERR_put_error(16, 183, 101, "ec_lib.c", 910);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 183, 66, "ec_lib.c", 905);
    return 0;
  }
}
