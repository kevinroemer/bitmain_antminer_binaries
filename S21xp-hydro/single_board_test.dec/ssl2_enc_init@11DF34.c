int __fastcall ssl2_enc_init(int a1, int a2)
{
  int v4; // r5
  int v5; // r6
  int v6; // r7
  int v8; // r3
  int v9; // r10
  int v10; // r3
  int v11; // [sp+8h] [bp-8h] BYREF
  int v12; // [sp+Ch] [bp-4h] BYREF

  if ( ssl_cipher_get_evp(*(int **)(a1 + 192), &v11, &v12, nullptr, nullptr, nullptr) )
  {
    ssl_replace_hash((int *)(a1 + 132), v12);
    ssl_replace_hash((int *)(a1 + 144), v12);
    v4 = *(_DWORD *)(a1 + 128);
    if ( !v4 )
    {
      v4 = CRYPTO_malloc(140, "s2_enc.c", 80);
      *(_DWORD *)(a1 + 128) = v4;
      if ( !v4 )
      {
        goto LABEL_xE084;
      }
    }

    EVP_CIPHER_CTX_init(v4);
    v5 = *(_DWORD *)(a1 + 140);
    if ( v5 || (v5 = CRYPTO_malloc(140, "s2_enc.c", 93), (*(_DWORD *)(a1 + 140) = v5) != 0) )
    {
      EVP_CIPHER_CTX_init(v5);
      v6 = *(_DWORD *)(v11 + 8);
      *(_DWORD *)(*(_DWORD *)(a1 + 84) + 156) = 2 * v6;
      if ( (unsigned int)(2 * v6) > 48 )
      {
        OpenSSLDie("s2_enc.c", 102, "s->s2->key_material_length <= sizeof s->s2->key_material");
      }

      if ( ssl2_generate_key_material(a1) > 0 )
      {
        if ( *(int *)(v11 + 12) > 8 )
        {
          OpenSSLDie("s2_enc.c", 107, "c->iv_len <= (int)sizeof(s->session->key_arg)");
        }

        v8 = *(_DWORD *)(a1 + 84);
        if ( a2 )
        {
          v9 = v6 + 160;
          EVP_EncryptInit_ex(v5, v11, 0, v8 + v6 + 160, *(_DWORD *)(a1 + 192) + 8);
          EVP_DecryptInit_ex(v4, v11, 0, *(_DWORD *)(a1 + 84) + 160, *(_DWORD *)(a1 + 192) + 8);
          v10 = *(_DWORD *)(a1 + 84);
          *(_DWORD *)(v10 + 92) = v10 + 160;
        }
        else
        {
          v9 = 160;
          EVP_EncryptInit_ex(v5, v11, 0, v8 + 160, *(_DWORD *)(a1 + 192) + 8);
          EVP_DecryptInit_ex(v4, v11, 0, *(_DWORD *)(a1 + 84) + v6 + 160, *(_DWORD *)(a1 + 192) + 8);
          v10 = *(_DWORD *)(a1 + 84);
          *(_DWORD *)(v10 + 92) = v10 + v6 + 160;
        }

        *(_DWORD *)(v10 + 96) = v10 + v9;
        return 1;
      }
      else
      {
        return 0;
      }
    }
    else
    {
LABEL_xE084:
      ERR_put_error(20, 124, 65, "s2_enc.c", 118);
      return 0;
    }
  }
  else
  {
    ssl2_return_error(a1, 1);
    ERR_put_error(20, 124, 206, "s2_enc.c", 73);
    return 0;
  }
}
