int __fastcall ssl3_free_digest_list(int result)
{
  int v1; // r4
  _DWORD *v2; // r3
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0

  v1 = result;
  v2 = *(_DWORD **)(*(_DWORD *)(result + 88) + 380);
  if ( v2 )
  {
    if ( *v2 )
    {
      EVP_MD_CTX_destroy(*v2);
      v2 = *(_DWORD **)(*(_DWORD *)(v1 + 88) + 380);
    }

    v3 = v2[1];
    if ( v3 )
    {
      EVP_MD_CTX_destroy(v3);
      v2 = *(_DWORD **)(*(_DWORD *)(v1 + 88) + 380);
    }

    v4 = v2[2];
    if ( v4 )
    {
      EVP_MD_CTX_destroy(v4);
      v2 = *(_DWORD **)(*(_DWORD *)(v1 + 88) + 380);
    }

    v5 = v2[3];
    if ( v5 )
    {
      EVP_MD_CTX_destroy(v5);
      v2 = *(_DWORD **)(*(_DWORD *)(v1 + 88) + 380);
    }

    v6 = v2[4];
    if ( v6 )
    {
      EVP_MD_CTX_destroy(v6);
      v2 = *(_DWORD **)(*(_DWORD *)(v1 + 88) + 380);
    }

    v7 = v2[5];
    if ( v7 )
    {
      EVP_MD_CTX_destroy(v7);
      v2 = *(_DWORD **)(*(_DWORD *)(v1 + 88) + 380);
    }

    result = CRYPTO_free(v2);
    *(_DWORD *)(*(_DWORD *)(v1 + 88) + 380) = 0;
  }

  return result;
}
