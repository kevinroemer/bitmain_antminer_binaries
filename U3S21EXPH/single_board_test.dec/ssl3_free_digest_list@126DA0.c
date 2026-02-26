int __fastcall ssl3_free_digest_list(int result, int a2)
{
  int v2; // r4
  _DWORD *v3; // r3
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0

  v2 = result;
  v3 = *(_DWORD **)(*(_DWORD *)(result + 88) + 380);
  if ( v3 )
  {
    if ( *v3 )
    {
      EVP_MD_CTX_destroy(*v3, a2);
      v3 = *(_DWORD **)(*(_DWORD *)(v2 + 88) + 380);
    }

    v4 = v3[1];
    if ( v4 )
    {
      EVP_MD_CTX_destroy(v4, a2);
      v3 = *(_DWORD **)(*(_DWORD *)(v2 + 88) + 380);
    }

    v5 = v3[2];
    if ( v5 )
    {
      EVP_MD_CTX_destroy(v5, a2);
      v3 = *(_DWORD **)(*(_DWORD *)(v2 + 88) + 380);
    }

    v6 = v3[3];
    if ( v6 )
    {
      EVP_MD_CTX_destroy(v6, a2);
      v3 = *(_DWORD **)(*(_DWORD *)(v2 + 88) + 380);
    }

    v7 = v3[4];
    if ( v7 )
    {
      EVP_MD_CTX_destroy(v7, a2);
      v3 = *(_DWORD **)(*(_DWORD *)(v2 + 88) + 380);
    }

    v8 = v3[5];
    if ( v8 )
    {
      EVP_MD_CTX_destroy(v8, a2);
      v3 = *(_DWORD **)(*(_DWORD *)(v2 + 88) + 380);
    }

    result = CRYPTO_free(v3);
    *(_DWORD *)(*(_DWORD *)(v2 + 88) + 380) = 0;
  }

  return result;
}
