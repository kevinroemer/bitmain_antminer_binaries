_DWORD *__fastcall DSA_dup_DH(void ***a1)
{
  _DWORD *v2; // r4
  void **v3; // r0
  _BYTE *v4; // r0
  void **v5; // r0
  _BYTE *v6; // r0
  void **v7; // r0
  _BYTE *v8; // r0
  void **v9; // r0
  _BYTE *v10; // r0
  void **v11; // r0
  _BYTE *v12; // r0

  if ( !a1 )
  {
    return nullptr;
  }

  v2 = DH_new();
  if ( !v2 )
  {
    return nullptr;
  }

  v3 = a1[3];
  if ( !v3 || (v4 = BN_dup(v3), (v2[2] = v4) != 0) )
  {
    v5 = a1[4];
    if ( !v5 || (v2[4] = BN_num_bits(v5), v6 = BN_dup(a1[4]), (v2[9] = v6) != 0) )
    {
      v7 = a1[5];
      if ( !v7 || (v8 = BN_dup(v7), (v2[3] = v8) != 0) )
      {
        v9 = a1[6];
        if ( !v9 || (v10 = BN_dup(v9), (v2[5] = v10) != 0) )
        {
          v11 = a1[7];
          if ( !v11 )
          {
            return v2;
          }

          v12 = BN_dup(v11);
          v2[6] = v12;
          if ( v12 )
          {
            return v2;
          }
        }
      }
    }
  }

  DH_free(v2);
  return nullptr;
}
