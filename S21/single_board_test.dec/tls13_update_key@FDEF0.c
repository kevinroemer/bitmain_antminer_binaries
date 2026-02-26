int __fastcall tls13_update_key(_DWORD *a1, int a2)
{
  int v4; // r0
  size_t v5; // r11
  void *v6; // r8
  int v7; // r9
  int v8; // r10
  int v9; // r0
  int v10; // r6
  int v12; // r3
  int v13; // r3
  int v14; // [sp+18h] [bp-9Ch]
  int v15; // [sp+1Ch] [bp-98h]
  int v16; // [sp+20h] [bp-94h]
  int v17; // [sp+24h] [bp-90h]
  int v18; // [sp+28h] [bp-8Ch]
  int v19; // [sp+2Ch] [bp-88h]
  _BYTE v20[64]; // [sp+30h] [bp-84h] BYREF
  _BYTE v21[68]; // [sp+70h] [bp-44h] BYREF

  v4 = ssl_handshake_md((int)a1);
  v5 = EVP_MD_size(v4);
  if ( a1[7] == a2 )
  {
    v6 = a1 + 195;
  }
  else
  {
    v6 = a1 + 179;
  }

  if ( a2 )
  {
    a1[24] = 1;
    v14 = (int)(a1 + 252);
    v15 = a1[251];
    RECORD_LAYER_reset_write_sequence((int)(a1 + 404));
  }
  else
  {
    v14 = (int)(a1 + 244);
    v15 = a1[243];
    RECORD_LAYER_reset_read_sequence((int)(a1 + 404));
  }

  v7 = ssl_handshake_md((int)a1);
  v8 = *(_DWORD *)(a1[31] + 560);
  v9 = EVP_MD_size(v7);
  if ( v9 < 0 )
  {
    ossl_statem_fatal(a1, 80, 514, 6, (int)"ssl/tls13_enc.c", 377);
  }

  else if ( tls13_hkdf_expand(a1, v7, (int)v6, (int)"traffic upd", 11u, 0, v9, (int)v20, v9, 1) )
  {
    v16 = EVP_CIPHER_key_length(v8);
    if ( (EVP_CIPHER_flags(v8) & 0xF0007) == 7 )
    {
      v12 = *(_DWORD *)(a1[31] + 528);
      if ( !v12 )
      {
        v12 = *(_DWORD *)(a1[285] + 440);
        if ( !v12 )
        {
          v13 = a1[286];
          if ( !v13 || (v12 = *(_DWORD *)(v13 + 440)) == 0 )
          {
            ossl_statem_fatal(a1, 80, 514, 6, (int)"ssl/tls13_enc.c", 404);
            goto LABEL_xDF70;
          }
        }
      }

      if ( (*(_DWORD *)(v12 + 24) & 0x30000) != 0 )
      {
        v19 = 8;
        v17 = 12;
        v18 = 8;
      }
      else
      {
        v19 = 16;
        v17 = 12;
        v18 = 16;
      }
    }
    else
    {
      v19 = 0;
      v18 = 0;
      v17 = EVP_CIPHER_iv_length(v8);
    }

    if ( tls13_derive_key(a1, v7, (int)v20, (int)v21, v16) && tls13_derive_iv(a1, v7, (int)v20, v14, v17) )
    {
      if ( EVP_CipherInit_ex(v15, v8, 0, 0, nullptr, a2) > 0
        && EVP_CIPHER_CTX_ctrl(v15, 9, v17, 0)
        && (!v18 || EVP_CIPHER_CTX_ctrl(v15, 17, v19, 0))
        && EVP_CipherInit_ex(v15, 0, 0, (int)v21, nullptr, -1) > 0 )
      {
        v10 = 1;
        memcpy(v6, v20, v5);
        a1[24] = 0;
        goto LABEL_xDF7A;
      }

      ossl_statem_fatal(a1, 80, 514, 6, (int)"ssl/tls13_enc.c", 428);
    }
  }

LABEL_xDF70:
  v10 = 0;
  OPENSSL_cleanse((int)v21, 64u);

LABEL_xDF7A:
  OPENSSL_cleanse((int)v20, 64u);
  return v10;
}
