int __fastcall CMS_RecipientInfo_kari_set0_pkey(int a1, int *a2)
{
  int v3; // r4
  int *v4; // r0
  int v5; // r5

  v3 = *(_DWORD *)(a1 + 4);
  EVP_PKEY_CTX_free(*(_DWORD *)(v3 + 20));
  *(_DWORD *)(v3 + 20) = 0;
  if ( !a2 )
  {
    return 1;
  }

  v4 = EVP_PKEY_CTX_new(a2, nullptr);
  v5 = (int)v4;
  if ( v4 && EVP_PKEY_derive_init(v4) > 0 )
  {
    *(_DWORD *)(v3 + 20) = v5;
    return 1;
  }
  else
  {
    EVP_PKEY_CTX_free(v5);
    return 0;
  }
}
