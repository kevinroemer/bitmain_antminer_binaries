int __fastcall OCSP_request_add1_nonce(int a1, int a2, int a3)
{
  size_t v3; // r5
  void *v6; // r0
  void *v8; // r0
  int v9; // r0
  void *v10; // r3
  void *dest[3]; // [sp+Ch] [bp-14h] BYREF
  void *v12; // [sp+18h] [bp-8h]

  if ( a3 <= 0 )
  {
    v3 = 16;
  }
  else
  {
    v3 = a3;
  }

  v6 = (void *)ASN1_object_size(0, v3, 4);
  dest[1] = v6;
  if ( (int)v6 < 0 )
  {
    return 0;
  }

  v8 = CRYPTO_malloc(v6);
  v12 = v8;
  if ( v8 )
  {
    dest[0] = v8;
    ASN1_put_object((_BYTE **)dest, 0, v3, 4, 0);
    if ( a2 )
    {
      memcpy(dest[0], (const void *)a2, v3);
      goto LABEL_xEF2;
    }

    if ( RAND_bytes(dest[0], v3) > 0 )
    {
LABEL_xEF2:
      v9 = X509V3_add1_i2d(a1 + 12);
      v10 = v12;
      a2 = v9;
      if ( v9 )
      {
        a2 = 1;
      }

      goto LABEL_xF0E;
    }

    v10 = v12;
  }
  else
  {
    v10 = nullptr;
    a2 = 0;
  }

LABEL_xF0E:
  CRYPTO_free(v10);
  return a2;
}
