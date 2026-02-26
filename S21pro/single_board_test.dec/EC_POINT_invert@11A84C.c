int __fastcall EC_POINT_invert(_DWORD *a1, _DWORD *a2)
{
  int v3; // r3
  int v4; // r5
  bool v5; // zf

  if ( !*(_DWORD *)(*a1 + 100) )
  {
    ERR_put_error(16, 210, 66, "crypto/ec/ec_lib.c", 907);
    return 0;
  }

  if ( *a1 != *a2 )
  {
    goto LABEL_x85C;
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
LABEL_x85C:
      ERR_put_error(16, 210, 101, "crypto/ec/ec_lib.c", 911);
      return 0;
    }
  }

  return (*(int (__fastcall **)(_DWORD *))(*a1 + 100))(a1);
}
