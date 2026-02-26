int __fastcall EC_POINT_set_Jprojective_coordinates_GFp(int a1, _DWORD *a2)
{
  int (__fastcall *v2)(int, _DWORD *); // r5

  v2 = *(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 60);
  if ( v2 )
  {
    if ( *(_DWORD *)a1 == *a2 )
    {
      return v2(a1, a2);
    }
    else
    {
      ERR_put_error(16, 126, 101, "ec_lib.c", 819);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 126, 66, "ec_lib.c", 814);
    return 0;
  }
}
