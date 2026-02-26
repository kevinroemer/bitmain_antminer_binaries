int __fastcall EC_POINT_set_compressed_coordinates_GF2m(int a1, _DWORD *a2)
{
  _DWORD *v2; // r4
  int (__fastcall *v3)(int); // r5

  v2 = *(_DWORD **)a1;
  v3 = *(int (__fastcall **)(int))(*(_DWORD *)a1 + 76);
  if ( v3 || (*v2 & 1) != 0 )
  {
    if ( v2 == (_DWORD *)*a2 )
    {
      if ( (*v2 & 1) != 0 )
      {
        if ( v2[1] == 406 )
        {
          return ec_GFp_simple_set_compressed_coordinates();
        }
        else
        {
          return ec_GF2m_simple_set_compressed_coordinates();
        }
      }
      else
      {
        return v3(a1);
      }
    }
    else
    {
      ERR_put_error(16, 186, 101, "ec_oct.c", 119);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 186, 66, "ec_oct.c", 114);
    return 0;
  }
}
