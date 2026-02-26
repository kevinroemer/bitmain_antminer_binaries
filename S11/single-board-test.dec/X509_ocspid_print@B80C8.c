int __fastcall X509_ocspid_print(int a1, int a2)
{
  int v4; // r4
  _BYTE *v5; // r6
  int *v6; // r0
  _BYTE *v7; // r9
  _BYTE *v8; // r4
  int v9; // t1
  int *v10; // r3
  int v11; // r4
  int v12; // r6
  int *v13; // r0
  int v15; // t1
  _BYTE *v16; // [sp+8h] [bp-1Ch] BYREF
  _BYTE v17[19]; // [sp+Ch] [bp-18h] BYREF
  _BYTE v18[5]; // [sp+1Fh] [bp-5h] BYREF

  if ( BIO_printf(a1, "        Subject OCSP hash: ") <= 0 )
  {
    return 0;
  }

  v4 = i2d_X509_NAME(*(_DWORD *)(*(_DWORD *)a2 + 20), 0);
  v5 = CRYPTO_malloc(v4, (int)"t_x509.c", 279);
  v16 = v5;
  if ( !v5 )
  {
    return 0;
  }

  i2d_X509_NAME(*(_DWORD *)(*(_DWORD *)a2 + 20), (int)&v16);
  v6 = (int *)EVP_sha1();
  if ( EVP_Digest((int)v5, v4, (int)v17, nullptr, v6, nullptr) )
  {
    v7 = (char *)&v16 + 3;
    v8 = (char *)&v16 + 3;
    while ( 1 )
    {
      v9 = (unsigned __int8)*++v8;
      if ( BIO_printf(a1, "%02X", v9) <= 0 )
      {
        break;
      }

      if ( v8 == v18 )
      {
        CRYPTO_free(v5);
        if ( BIO_printf(a1, "\n        Public key OCSP hash: ") > 0 )
        {
          v10 = *(int **)(*(_DWORD *)(*(_DWORD *)a2 + 24) + 4);
          v11 = v10[2];
          v12 = *v10;
          v13 = (int *)EVP_sha1();
          if ( EVP_Digest(v11, v12, (int)v17, nullptr, v13, nullptr) )
          {
            while ( 1 )
            {
              v15 = (unsigned __int8)*++v7;
              if ( BIO_printf(a1, "%02X", v15) <= 0 )
              {
                break;
              }

              if ( v18 == v7 )
              {
                BIO_printf(a1, "\n");
                return 1;
              }
            }
          }
        }

        return 0;
      }
    }
  }

  CRYPTO_free(v5);
  return 0;
}
