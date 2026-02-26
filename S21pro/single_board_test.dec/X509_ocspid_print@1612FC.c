int __fastcall X509_ocspid_print(int a1, int a2)
{
  int subject_name; // r7
  void *v5; // r4
  void *v6; // r5
  _DWORD *v7; // r0
  char *v8; // r10
  char *v9; // r4
  int v10; // t1
  int v11; // r0
  int v12; // r4
  int v13; // r5
  int v14; // r4
  _DWORD *v15; // r0
  int v16; // t1
  void *v18; // [sp+8h] [bp-1Ch] BYREF
  _BYTE v19[20]; // [sp+Ch] [bp-18h] BYREF
  char v20; // [sp+20h] [bp-4h] BYREF

  if ( BIO_printf(a1, "        Subject OCSP hash: ") <= 0 )
  {
    goto LABEL_x3E2;
  }

  subject_name = X509_get_subject_name(a2);
  v5 = (void *)i2d_X509_NAME(subject_name, 0);
  v6 = CRYPTO_malloc(v5);
  v18 = v6;
  if ( v6 )
  {
    i2d_X509_NAME(subject_name, &v18);
    v7 = EVP_sha1();
    if ( EVP_Digest((int)v6, (int)v5, (int)v19, nullptr, v7, nullptr) )
    {
      v8 = v19;
      v9 = v19;
      while ( 1 )
      {
        v10 = (unsigned __int8)*v9++;
        if ( BIO_printf(a1, (unsigned __int8 *)"%02X", v10) <= 0 )
        {
          break;
        }

        if ( v9 == &v20 )
        {
          CRYPTO_free(v6);
          if ( BIO_printf(a1, "\n        Public key OCSP hash: ") > 0 )
          {
            v11 = X509_get0_pubkey_bitstr(a2);
            v12 = v11;
            if ( v11 )
            {
              v13 = ASN1_STRING_get0_data(v11);
              v14 = ASN1_STRING_length(v12);
              v15 = EVP_sha1();
              if ( EVP_Digest(v13, v14, (int)v19, nullptr, v15, nullptr) )
              {
                while ( 1 )
                {
                  v16 = (unsigned __int8)*v8++;
                  if ( BIO_printf(a1, (unsigned __int8 *)"%02X", v16) <= 0 )
                  {
                    break;
                  }

                  if ( v8 == &v20 )
                  {
                    BIO_printf(a1, (unsigned __int8 *)&word_1F9390);
                    return 1;
                  }
                }
              }
            }
          }

          goto LABEL_x3E2;
        }
      }
    }
  }
  else
  {
LABEL_x3E2:
    v6 = nullptr;
  }

  CRYPTO_free(v6);
  return 0;
}
