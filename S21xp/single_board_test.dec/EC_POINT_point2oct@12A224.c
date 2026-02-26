int __fastcall EC_POINT_point2oct(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v2; // r4
  int v4; // r6
  int v5; // r12
  bool v6; // zf

  v2 = (_DWORD *)*a1;
  if ( !*(_DWORD *)(*a1 + 84) && (*v2 & 1) == 0 )
  {
    ERR_put_error(16, 123, 66, "crypto/ec/ec_oct.c", 76);
    return 0;
  }

  if ( v2 != (_DWORD *)*a2 )
  {
    goto LABEL_x23A;
  }

  v4 = a1[4];
  if ( v4 )
  {
    v5 = a2[1];
    v6 = v4 == v5;
    if ( v4 != v5 )
    {
      v6 = v5 == 0;
    }

    if ( !v6 )
    {
LABEL_x23A:
      ERR_put_error(16, 123, 101, "crypto/ec/ec_oct.c", 80);
      return 0;
    }
  }

  if ( (*v2 & 1) == 0 )
  {
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 84))(a1);
  }

  if ( v2[1] == 406 )
  {
    return ec_GFp_simple_point2oct();
  }

  return ec_GF2m_simple_point2oct();
}
