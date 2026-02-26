bool __fastcall ec_GFp_simple_get_Jprojective_coordinates_GFp(
        int a1,
        void **a2,
        void **a3,
        void **a4,
        void **a5,
        void **a6)
{
  void **v9; // r5
  void **v10; // r8
  _BOOL4 v11; // r4
  void **v13; // r0
  void **v14; // [sp+4h] [bp-8h]

  v9 = a6;
  if ( *(_DWORD *)(*(_DWORD *)a1 + 148) )
  {
    v10 = nullptr;
    if ( !a6 )
    {
      v14 = a3;
      v13 = (void **)BN_CTX_new();
      a3 = v14;
      v10 = v13;
      if ( !v13 )
      {
        return 0;
      }

      v9 = v13;
    }

    if ( a3 && !(*(int (__fastcall **)(int, void **, void **, void **))(*(_DWORD *)a1 + 148))(a1, a3, a2 + 1, v9)
      || a4 && !(*(int (__fastcall **)(int, void **, void **, void **))(*(_DWORD *)a1 + 148))(a1, a4, a2 + 6, v9) )
    {
      v11 = 0;
    }

    else if ( a5 )
    {
      v11 = (*(int (__fastcall **)(int, void **, void **, void **))(*(_DWORD *)a1 + 148))(a1, a5, a2 + 11, v9) != 0;
    }
    else
    {
      v11 = 1;
    }

    if ( v10 )
    {
      BN_CTX_free(v10);
    }
  }

  else if ( a3 && !BN_copy(a3, a2 + 1) || a4 && !BN_copy(a4, a2 + 6) )
  {
    return 0;
  }
  else
  {
    v11 = 1;
    if ( a5 )
    {
      return BN_copy(a5, a2 + 11) != nullptr;
    }
  }

  return v11;
}
