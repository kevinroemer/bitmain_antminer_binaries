int __fastcall openssl_ciphers(int a1, int *a2, _DWORD *a3, int a4)
{
  int v4; // r4
  int v6; // r0
  _DWORD *v7; // r2
  int v8; // r5
  int v9; // r0
  int v10; // r0
  int v11; // r5
  int v12; // r0
  _DWORD *v13; // [sp+4h] [bp-8h]
  _DWORD *v14; // [sp+4h] [bp-8h]

  if ( a2 )
  {
    if ( a4 == 5 )
    {
      v4 = 1;
      *a2 = test_r4_cipher();
    }

    else if ( a4 == 97 )
    {
      v4 = 1;
      *a2 = test_r4_40_cipher();
    }
    else
    {
      v4 = 0;
      *a2 = 0;
    }
  }
  else
  {
    if ( init_23935 )
    {
      v4 = pos_23934;
    }
    else
    {
      v13 = a3;
      v6 = test_r4_cipher();
      v7 = v13;
      if ( v6 )
      {
        v8 = pos_23934++;
        v9 = EVP_CIPHER_nid(v6);
        v7 = v13;
        r4_cipher_0[v8 + 4] = v9;
      }

      v14 = v7;
      v10 = test_r4_40_cipher();
      a3 = v14;
      if ( v10 )
      {
        v11 = pos_23934++;
        v12 = EVP_CIPHER_nid(v10);
        a3 = v14;
        r4_cipher_0[v11 + 4] = v12;
      }

      v4 = pos_23934;
      init_23935 = 1;
      r4_cipher_0[pos_23934 + 4] = 0;
    }

    *a3 = &cipher_nids_23933;
  }

  return v4;
}
