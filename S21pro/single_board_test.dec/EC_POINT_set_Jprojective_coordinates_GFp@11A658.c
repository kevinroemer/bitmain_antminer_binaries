int __fastcall EC_POINT_set_Jprojective_coordinates_GFp(_DWORD *a1, _DWORD *a2, int a3, int a4)
{
  int v5; // r4
  int v6; // lr
  bool v7; // zf

  if ( !*(_DWORD *)(*a1 + 64) )
  {
    ERR_put_error(16, 126, 66, "crypto/ec/ec_lib.c", 765);
    return 0;
  }

  if ( *a1 != *a2 )
  {
    goto LABEL_x66E;
  }

  v5 = a1[4];
  if ( v5 )
  {
    v6 = a2[1];
    v7 = v5 == v6;
    if ( v5 != v6 )
    {
      v7 = v6 == 0;
    }

    if ( !v7 )
    {
LABEL_x66E:
      ERR_put_error(16, 126, 101, "crypto/ec/ec_lib.c", 770);
      return 0;
    }
  }

  return (*(int (__fastcall **)(_DWORD *, _DWORD *, int, int))(*a1 + 64))(a1, a2, a3, a4);
}
