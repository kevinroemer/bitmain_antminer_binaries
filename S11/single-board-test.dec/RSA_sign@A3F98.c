int __fastcall RSA_sign(unsigned int a1, unsigned __int8 *a2, int a3, int a4, int *a5, int a6)
{
  int (__fastcall *v10)(unsigned int, unsigned __int8 *); // r6
  int v11; // r4
  int v13; // r11
  int v14; // r0
  int v15; // r10
  unsigned __int8 *v16; // r6
  unsigned __int8 *v17; // r1
  int v18; // r0
  int *v19; // r3
  _DWORD v20[2]; // [sp+10h] [bp-2Ch] BYREF
  _DWORD v21[2]; // [sp+18h] [bp-24h] BYREF
  char **v22; // [sp+20h] [bp-1Ch] BYREF
  _DWORD v23[4]; // [sp+28h] [bp-14h] BYREF

  if ( (*(_DWORD *)(a6 + 60) & 0x40) != 0 )
  {
    v10 = *(int (__fastcall **)(unsigned int, unsigned __int8 *))(*(_DWORD *)(a6 + 8) + 44);
    if ( v10 )
    {
      return v10(a1, a2);
    }
  }

  if ( a1 != 114 )
  {
    v20[0] = &v22;
    v22 = OBJ_nid2obj(a1);
    if ( !v22 )
    {
      v11 = 0;
      ERR_put_error(4, 117, 117, "rsa_sign.c", 102);
      return v11;
    }

    if ( !*(_DWORD *)(*(_DWORD *)v20[0] + 12) )
    {
      v11 = 0;
      ERR_put_error(4, 117, 116, "rsa_sign.c", 107);
      return v11;
    }

    v21[1] = 0;
    *(_DWORD *)(v20[0] + 4) = v21;
    v20[1] = v23;
    v21[0] = 5;
    v23[0] = a3;
    v23[2] = a2;
    v13 = i2d_X509_SIG(v20);
    v14 = RSA_size(a6);
    v15 = v14;
    if ( v13 < v14 - 10 )
    {
      v16 = CRYPTO_malloc(v14 + 1, (int)"rsa_sign.c", 126);
      if ( !v16 )
      {
        v11 = 0;
        ERR_put_error(4, 117, 65, "rsa_sign.c", 128);
        return v11;
      }

      i2d_X509_SIG(v20);
      v17 = v16;
      goto LABEL_x4032;
    }

LABEL_x40A2:
    ERR_put_error(4, 117, 112, "rsa_sign.c", 122);
    return 0;
  }

  if ( a3 != 36 )
  {
    ERR_put_error(4, 117, 131, "rsa_sign.c", 93);
    return 0;
  }

  v15 = RSA_size(a6);
  if ( v15 <= 46 )
  {
    goto LABEL_x40A2;
  }

  v17 = a2;
  v13 = 36;
  v16 = nullptr;

LABEL_x4032:
  v18 = RSA_private_encrypt(v13, v17, a4, a6, 1);
  if ( v18 <= 0 )
  {
    v11 = 0;
  }
  else
  {
    v19 = a5;
    v11 = 1;
  }

  if ( v18 > 0 )
  {
    *v19 = v18;
  }

  if ( a1 != 114 )
  {
    OPENSSL_cleanse(v16, v15 + 1);
    CRYPTO_free(v16);
  }

  return v11;
}
