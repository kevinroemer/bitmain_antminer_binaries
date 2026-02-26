int __fastcall aes_xts_init_key(_DWORD *a1, int a2, _DWORD *a3, int a4)
{
  bool v4; // zf
  int v8; // r2
  _DWORD *v9; // r4
  int v10; // r1
  int v11; // r0
  int v12; // r1
  int v13; // r2

  v4 = a3 == nullptr;
  if ( !a3 )
  {
    v4 = a2 == 0;
  }

  v8 = v4;
  v9 = (_DWORD *)a1[24];
  if ( !v4 )
  {
    if ( a2 )
    {
      v10 = a1[22];
      v9[128] = v8;
      if ( a4 )
      {
        AES_set_encrypt_key(a2, 4 * v10, v9);
        v9[126] = AES_encrypt;
      }
      else
      {
        AES_set_decrypt_key(a2, 4 * v10, v9);
        v9[126] = AES_decrypt;
      }

      AES_set_encrypt_key(a2 + a1[22] / 2, 4 * a1[22], v9 + 62);
      v9[127] = AES_encrypt;
      v9[124] = v9;
    }

    if ( a3 )
    {
      v9[125] = v9 + 62;
      v11 = a3[1];
      v12 = a3[2];
      v13 = a3[3];
      a1[8] = *a3;
      a1[9] = v11;
      a1[10] = v12;
      a1[11] = v13;
    }
  }

  return 1;
}
