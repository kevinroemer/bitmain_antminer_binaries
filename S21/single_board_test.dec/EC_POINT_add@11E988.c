int __fastcall EC_POINT_add(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // r4
  int v6; // lr
  int v7; // r6
  bool v8; // zf
  int v9; // r6
  bool v10; // zf
  int v11; // r4
  bool v12; // zf

  v4 = *a1;
  if ( !*(_DWORD *)(*a1 + 92) )
  {
    ERR_put_error(16, 112, 66, "crypto/ec/ec_lib.c", 879);
    return 0;
  }

  if ( v4 != *a2 )
  {
LABEL_x99C:
    ERR_put_error(16, 112, 101, "crypto/ec/ec_lib.c", 884);
    return 0;
  }

  v6 = a1[4];
  if ( v6 )
  {
    v7 = a2[1];
    v8 = v6 == v7;
    if ( v6 != v7 )
    {
      v8 = v7 == 0;
    }

    if ( !v8 )
    {
      goto LABEL_x99C;
    }

    if ( v4 != *a3 )
    {
      goto LABEL_x99C;
    }

    v9 = a3[1];
    v10 = v6 == v9;
    if ( v6 != v9 )
    {
      v10 = v9 == 0;
    }

    if ( !v10 )
    {
      goto LABEL_x99C;
    }

    if ( v4 != *a4 )
    {
      goto LABEL_x99C;
    }

    v11 = a4[1];
    v12 = v11 == 0;
    if ( v11 )
    {
      v12 = v6 == v11;
    }

    if ( !v12 )
    {
      goto LABEL_x99C;
    }
  }

  else if ( v4 != *a3 || v4 != *a4 )
  {
    goto LABEL_x99C;
  }

  return (*(int (__fastcall **)(_DWORD *))(*a1 + 92))(a1);
}
