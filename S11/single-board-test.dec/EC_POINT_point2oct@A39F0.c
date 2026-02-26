int __fastcall EC_POINT_point2oct(int a1, _DWORD *a2)
{
  _DWORD *v2; // r4
  int (__fastcall *v3)(int, _DWORD *); // r5

  v2 = *(_DWORD **)a1;
  v3 = *(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 80);
  if ( v3 || (*v2 & 1) != 0 )
  {
    if ( v2 == (_DWORD *)*a2 )
    {
      if ( (*v2 & 1) != 0 )
      {
        if ( v2[1] == 406 )
        {
          return ec_GFp_simple_point2oct();
        }
        else
        {
          return ec_GF2m_simple_point2oct();
        }
      }
      else
      {
        return v3(a1, a2);
      }
    }
    else
    {
      ERR_put_error(16, 123, 101, "ec_oct.c", 145);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 123, 66, "ec_oct.c", 141);
    return 0;
  }
}
