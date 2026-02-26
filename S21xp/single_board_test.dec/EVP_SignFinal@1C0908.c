int __fastcall EVP_SignFinal(int *a1, int a2, int *a3, int *a4)
{
  int *v8; // r5
  int v9; // r4
  int v11; // r11
  int *v12; // r0
  int *v13; // r0
  int *v14; // r10
  int v15; // [sp+8h] [bp-4Ch] BYREF
  int v16; // [sp+Ch] [bp-48h] BYREF
  _BYTE v17[68]; // [sp+10h] [bp-44h] BYREF

  *a3 = 0;
  v15 = 0;
  if ( EVP_MD_CTX_test_flags((int)a1, 512) )
  {
    if ( !EVP_DigestFinal_ex(a1, (int)v17, &v15) )
    {
      goto LABEL_x938;
    }

    goto LABEL_x966;
  }

  v13 = (int *)EVP_MD_CTX_new();
  v14 = v13;
  if ( v13 )
  {
    if ( EVP_MD_CTX_copy_ex(v13, a1) )
    {
      v11 = EVP_DigestFinal_ex(v14, (int)v17, &v15);
      EVP_MD_CTX_free(v14);
      if ( v11 )
      {
LABEL_x966:
        v16 = EVP_PKEY_size((int)a4);
        v12 = EVP_PKEY_CTX_new(a4, nullptr);
        v8 = v12;
        if ( v12 )
        {
          if ( EVP_PKEY_sign_init(v12) > 0 )
          {
            v9 = 0;
            EVP_MD_CTX_md((int)a1);
            if ( EVP_PKEY_CTX_ctrl((int)v8, -1, 248) > 0
              && EVP_PKEY_sign(v8, a2, (unsigned int *)&v16, (int)v17, v15) > 0 )
            {
              v9 = 1;
              *a3 = v16;
            }
          }
          else
          {
            v9 = 0;
          }

          goto LABEL_x93C;
        }

LABEL_x938:
        v8 = nullptr;
        v9 = 0;

LABEL_x93C:
        EVP_PKEY_CTX_free((int)v8);
        return v9;
      }
    }
    else
    {
      EVP_MD_CTX_free(v14);
    }
  }
  else
  {
    ERR_put_error(6, 107, 65, (int)"crypto/evp/p_sign.c", 34);
  }

  return 0;
}
