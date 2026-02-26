int __fastcall EVP_DigestVerifyInit(_DWORD *a1, _DWORD *a2, _DWORD *digestbyname, _DWORD *a4, int a5)
{
  _DWORD *v6; // r0
  int (*v10)(void); // r3
  int (*v12)(void); // r3
  int v13; // r0
  int v14; // [sp+Ch] [bp-8h] BYREF

  v6 = (_DWORD *)a1[4];
  if ( !v6 )
  {
    v6 = (_DWORD *)EVP_PKEY_CTX_new(a5, a4);
    a1[4] = v6;
    if ( !v6 )
    {
      return 0;
    }
  }

  if ( ((digestbyname == nullptr) & ((*(_DWORD *)(*v6 + 4) ^ 4u) >> 2)) != 0 )
  {
    if ( EVP_PKEY_get_default_digest_nid(a5, &v14) <= 0
      || (v13 = OBJ_nid2sn(v14), (digestbyname = (_DWORD *)EVP_get_digestbyname(v13)) == nullptr) )
    {
      ERR_put_error(6, 161, 158, (int)"crypto/evp/m_sigver.c", 42);
      return 0;
    }

    v6 = (_DWORD *)a1[4];
  }

  v10 = *(int (**)(void))(*v6 + 68);
  if ( !v10 )
  {
    if ( *(_DWORD *)(*v6 + 112) )
    {
      v6[4] = 16;
      a1[5] = update_3;
      goto LABEL_xAF86;
    }

    if ( EVP_PKEY_verify_init() > 0 )
    {
      v6 = (_DWORD *)a1[4];
      goto LABEL_xAF86;
    }

    return 0;
  }

  if ( v10() <= 0 )
  {
    return 0;
  }

  v6 = (_DWORD *)a1[4];
  v6[4] = 128;

LABEL_xAF86:
  if ( EVP_PKEY_CTX_ctrl(v6, -1, 248, 1, 0, digestbyname) <= 0 )
  {
    return 0;
  }

  if ( a2 )
  {
    *a2 = a1[4];
  }

  if ( (*(_DWORD *)(*(_DWORD *)a1[4] + 4) & 4) != 0 )
  {
    return 1;
  }

  if ( !EVP_DigestInit_ex(a1, digestbyname, a4) )
  {
    return 0;
  }

  v12 = *(int (**)(void))(*(_DWORD *)a1[4] + 128);
  if ( !v12 )
  {
    return 1;
  }

  return v12();
}
