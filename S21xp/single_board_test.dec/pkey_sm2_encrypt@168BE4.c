int __fastcall pkey_sm2_encrypt(int a1, void *s, int a3, int a4, int a5)
{
  int v5; // r4
  int v6; // r0
  int v7; // r4
  void *v9; // [sp+Ch] [bp-10h]
  int v10; // [sp+10h] [bp-Ch]
  int v11; // [sp+14h] [bp-8h]

  v5 = *(_DWORD *)(a1 + 8);
  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 4);
  v7 = *(_DWORD *)(v5 + 24);
  if ( v6 )
  {
    if ( s )
    {
      return sm2_encrypt(v7, v6, a4, a5, s, a3);
    }
  }
  else
  {
    v11 = a4;
    v10 = a3;
    v9 = s;
    v6 = EVP_sm3();
    s = v9;
    a3 = v10;
    a4 = v11;
    if ( v9 )
    {
      return sm2_encrypt(v7, v6, a4, a5, s, a3);
    }
  }

  if ( sm2_ciphertext_size(v7, v6, a5, a3) )
  {
    return 1;
  }
  else
  {
    return -1;
  }
}
