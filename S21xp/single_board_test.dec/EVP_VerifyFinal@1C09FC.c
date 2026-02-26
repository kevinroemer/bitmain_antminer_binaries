int __fastcall EVP_VerifyFinal(int *a1, int a2, int a3, int *a4)
{
  int *v6; // r5
  int v7; // r4
  int v9; // r11
  int *v10; // r0
  int *v11; // r0
  int *v12; // r10
  int v13; // [sp+Ch] [bp-48h] BYREF
  _BYTE v14[68]; // [sp+10h] [bp-44h] BYREF

  v13 = 0;
  if ( EVP_MD_CTX_test_flags((int)a1, 512) )
  {
    if ( !EVP_DigestFinal_ex(a1, (int)v14, &v13) )
    {
      v6 = nullptr;
      v7 = 0;

LABEL_xA2E:
      EVP_PKEY_CTX_free((int)v6);
      return v7;
    }

LABEL_xA58:
    v10 = EVP_PKEY_CTX_new(a4, nullptr);
    v6 = v10;
    if ( v10 && EVP_PKEY_verify_init(v10) > 0 && (EVP_MD_CTX_md((int)a1), EVP_PKEY_CTX_ctrl((int)v6, -1, 248) > 0) )
    {
      v7 = EVP_PKEY_verify(v6);
    }
    else
    {
      v7 = -1;
    }

    goto LABEL_xA2E;
  }

  v11 = (int *)EVP_MD_CTX_new();
  v12 = v11;
  if ( v11 )
  {
    if ( EVP_MD_CTX_copy_ex(v11, a1) )
    {
      v9 = EVP_DigestFinal_ex(v12, (int)v14, &v13);
      EVP_MD_CTX_free(v12);
      if ( v9 )
      {
        goto LABEL_xA58;
      }
    }
    else
    {
      EVP_MD_CTX_free(v12);
    }
  }
  else
  {
    ERR_put_error(6, 108, 65, (int)"crypto/evp/p_verify.c", 32);
  }

  return 0;
}
