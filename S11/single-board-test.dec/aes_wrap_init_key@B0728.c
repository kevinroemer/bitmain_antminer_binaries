int __fastcall aes_wrap_init_key(_DWORD *a1, int a2, _DWORD *a3)
{
  _BOOL4 v3; // r7
  bool v4; // zf
  int v7; // r6
  int v8; // r2

  v3 = a3 == nullptr;
  v4 = a2 == 0;
  if ( !a2 )
  {
    v4 = a3 == nullptr;
  }

  v7 = a1[24];
  if ( !v4 )
  {
    if ( a2 )
    {
      if ( a1[2] )
      {
        AES_set_encrypt_key(a2, 8 * a1[22], a1[24]);
      }
      else
      {
        AES_set_decrypt_key(a2, 8 * a1[22], a1[24]);
      }

      if ( v3 )
      {
        *(_DWORD *)(v7 + 248) = 0;
        return 1;
      }
    }

    else if ( !a3 )
    {
      return 1;
    }

    v8 = a3[1];
    a1[8] = *a3;
    a1[9] = v8;
    *(_DWORD *)(v7 + 248) = a1 + 8;
  }

  return 1;
}
