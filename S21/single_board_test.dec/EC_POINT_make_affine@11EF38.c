int __fastcall EC_POINT_make_affine(_DWORD *a1, _DWORD *a2)
{
  int v3; // r3
  int v4; // r5
  bool v5; // zf

  if ( !*(_DWORD *)(*a1 + 116) )
  {
    ERR_put_error(16, 120, 66, "crypto/ec/ec_lib.c", 969);
    return 0;
  }

  if ( *a1 != *a2 )
  {
    goto LABEL_xF48;
  }

  v3 = a1[4];
  if ( v3 )
  {
    v4 = a2[1];
    v5 = v3 == v4;
    if ( v3 != v4 )
    {
      v5 = v4 == 0;
    }

    if ( !v5 )
    {
LABEL_xF48:
      ERR_put_error(16, 120, 101, "crypto/ec/ec_lib.c", 973);
      return 0;
    }
  }

  return (*(int (__fastcall **)(_DWORD *))(*a1 + 116))(a1);
}
