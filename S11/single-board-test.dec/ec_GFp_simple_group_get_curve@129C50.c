bool __fastcall ec_GFp_simple_group_get_curve(void **a1, void **a2, void **a3, void **a4, void **a5)
{
  int v8; // r5
  int v9; // r7
  void **v10; // r9
  _BOOL4 v11; // r4
  void **v13; // r0

  if ( a2 && !BN_copy(a2, a1 + 18) )
  {
    return 0;
  }

  v8 = (int)a3;
  if ( a3 )
  {
    v8 = 1;
  }

  v9 = (int)a4;
  if ( a4 )
  {
    v9 = 1;
  }

  if ( !(v9 | v8) )
  {
    return 1;
  }

  if ( !*((_DWORD *)*a1 + 37) )
  {
    if ( v8 && !BN_copy(a3, a1 + 29) )
    {
      return 0;
    }

    if ( v9 )
    {
      return BN_copy(a4, a1 + 34) != nullptr;
    }

    return 1;
  }

  v10 = nullptr;
  if ( !a5 )
  {
    v13 = (void **)BN_CTX_new();
    v10 = v13;
    if ( v13 )
    {
      a5 = v13;
      goto LABEL_xC90;
    }

    return 0;
  }

LABEL_xC90:
  if ( !v8 || (*((int (__fastcall **)(void **, void **, void **, void **))*a1 + 37))(a1, a3, a1 + 29, a5) )
  {
    if ( v9 )
    {
      v11 = (*((int (__fastcall **)(void **, void **, void **, void **))*a1 + 37))(a1, a4, a1 + 34, a5) != 0;
    }
    else
    {
      v11 = 1;
    }
  }
  else
  {
    v11 = 0;
  }

  if ( v10 )
  {
    BN_CTX_free(v10);
    return v11;
  }

  return v11;
}
