int __fastcall CMS_RecipientInfo_kari_set0_pkey(int a1, _DWORD *a2)
{
  int v3; // r4
  _DWORD *v4; // r0
  int result; // r0
  _DWORD *v6; // r5

  v3 = *(_DWORD *)(a1 + 4);
  v4 = *(_DWORD **)(v3 + 20);
  if ( v4 )
  {
    EVP_PKEY_CTX_free(v4);
    *(_DWORD *)(v3 + 20) = 0;
  }

  if ( !a2 )
  {
    return 1;
  }

  result = (int)EVP_PKEY_CTX_new(a2, nullptr);
  v6 = (_DWORD *)result;
  if ( result )
  {
    if ( EVP_PKEY_derive_init((int *)result) )
    {
      *(_DWORD *)(v3 + 20) = v6;
      return 1;
    }
    else
    {
      EVP_PKEY_CTX_free(v6);
      return 0;
    }
  }

  return result;
}
