int __fastcall EVP_BytesToKey(int a1, _DWORD *a2, int a3, int a4, int a5, unsigned int a6, _BYTE *a7, _BYTE *a8)
{
  __int64 v10; // r10
  int v11; // r0
  int result; // r0
  int *v13; // r4
  int v14; // r5
  int v15; // r10
  int v16; // r1
  _BYTE *v17; // r2
  int v18; // r3
  int v19; // r0
  _BYTE *v20; // r2
  int v23; // [sp+8h] [bp-54h]
  int v25; // [sp+14h] [bp-48h] BYREF
  _BYTE v26[68]; // [sp+18h] [bp-44h] BYREF

  v25 = 0;
  LODWORD(v10) = EVP_CIPHER_key_length(a1);
  v11 = EVP_CIPHER_iv_length(a1);
  if ( (int)v10 > 64 )
  {
    OPENSSL_die("assertion failed: nkey <= EVP_MAX_KEY_LENGTH", "crypto/evp/evp_key.c", 86);
  }

  HIDWORD(v10) = v11;
  if ( v11 > 16 )
  {
    OPENSSL_die("assertion failed: niv <= EVP_MAX_IV_LENGTH", "crypto/evp/evp_key.c", 87);
  }

  result = v10;
  if ( a4 )
  {
    v13 = (int *)EVP_MD_CTX_new();
    if ( v13 )
    {
      v23 = 0;
      while ( EVP_DigestInit_ex(v13, a2, nullptr)
           && (!v23 || EVP_DigestUpdate((int)v13, (int)v26, v25))
           && EVP_DigestUpdate((int)v13, a4, a5)
           && (!a3 || EVP_DigestUpdate((int)v13, a3, 8))
           && EVP_DigestFinal_ex(v13, (int)v26, &v25) )
      {
        if ( a6 > 1 )
        {
          v14 = 1;
          while ( EVP_DigestInit_ex(v13, a2, nullptr)
               && EVP_DigestUpdate((int)v13, (int)v26, v25)
               && EVP_DigestFinal_ex(v13, (int)v26, &v25) )
          {
            if ( ++v14 == a6 )
            {
              if ( (_DWORD)v10 )
              {
                goto LABEL_xBBC;
              }

              v18 = 0;
              goto LABEL_xC24;
            }
          }

          break;
        }

        v16 = v10;
        if ( (_DWORD)v10 )
        {
LABEL_xBBC:
          v16 = v25;
          if ( !v25 )
          {
LABEL_xBDE:
            if ( !HIDWORD(v10) )
            {
              goto LABEL_xC08;
            }

            goto LABEL_xBE4;
          }

          v17 = a7;
          v18 = 0;
          while ( 1 )
          {
            if ( v17 )
            {
              *v17++ = v26[v18];
            }

            LODWORD(v10) = v10 - 1;
            ++v18;
            if ( !(_DWORD)v10 )
            {
              break;
            }

            if ( v18 == v16 )
            {
              a7 = v17;
              goto LABEL_xBDE;
            }
          }

          a7 = v17;

LABEL_xC24:
          if ( !HIDWORD(v10) )
          {
LABEL_xC14:
            v15 = EVP_CIPHER_key_length(a1);
            goto LABEL_xB90;
          }

          v19 = v25;
          if ( v25 != v18 )
          {
            LODWORD(v10) = 0;
            v20 = a8;
            goto LABEL_xBEE;
          }

          LODWORD(v10) = 0;
          ++v23;
        }
        else
        {
          if ( !HIDWORD(v10) )
          {
            goto LABEL_xC08;
          }

LABEL_xBE4:
          v19 = v25;
          if ( v16 != v25 )
          {
            v20 = a8;
            v18 = v16;
            do
            {
LABEL_xBEE:
              if ( v20 )
              {
                *v20++ = v26[v18];
              }

              --HIDWORD(v10);
              ++v18;
            }
            while ( HIDWORD(v10) && v18 != v19 );

            a8 = v20;
          }

LABEL_xC08:
          ++v23;
          if ( !v10 )
          {
            goto LABEL_xC14;
          }
        }
      }
    }

    v15 = 0;

LABEL_xB90:
    EVP_MD_CTX_free(v13);
    OPENSSL_cleanse(v26, 64u);
    return v15;
  }

  return result;
}
