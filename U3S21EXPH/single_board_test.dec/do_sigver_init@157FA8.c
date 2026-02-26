bool __fastcall do_sigver_init(int a1, _DWORD *a2, _DWORD *digestbyname, _DWORD *a4, _DWORD *a5, int a6)
{
  int *v7; // r4
  int v11; // r0
  int v12; // r2
  int (__fastcall *v13)(int *, int, int); // r3
  int v14; // r0
  int (__fastcall *v16)(int *, int, int); // r3
  char *v17; // r0
  unsigned int v18; // [sp+Ch] [bp-4h] BYREF

  v7 = *(int **)(a1 + 16);
  if ( !v7 )
  {
    v7 = EVP_PKEY_CTX_new(a5, a4);
    *(_DWORD *)(a1 + 16) = v7;
    if ( !v7 )
    {
      return 0;
    }
  }

  v11 = *(_DWORD *)(*v7 + 4);
  v12 = v11 << 29;
  if ( (v11 & 4) == 0 && !digestbyname )
  {
    if ( EVP_PKEY_get_default_digest_nid((int)a5, (int)&v18) <= 0
      || (v17 = OBJ_nid2sn(v18), (digestbyname = (_DWORD *)EVP_get_digestbyname((int)v17)) == nullptr) )
    {
      ERR_put_error(6, 161, 158, (int)"m_sigver.c", 85);
      return 0;
    }

    v7 = *(int **)(a1 + 16);
  }

  if ( a6 )
  {
    v16 = *(int (__fastcall **)(int *, int, int))(*v7 + 68);
    if ( v16 )
    {
      if ( v16(v7, a1, v12) <= 0 )
      {
        return 0;
      }

      v14 = *(_DWORD *)(a1 + 16);
      *(_DWORD *)(v14 + 16) = 128;
      goto LABEL_x57FE6;
    }

    if ( EVP_PKEY_verify_init(v7) <= 0 )
    {
      return 0;
    }

LABEL_x5806C:
    v14 = *(_DWORD *)(a1 + 16);
    goto LABEL_x57FE6;
  }

  v13 = *(int (__fastcall **)(int *, int, int))(*v7 + 60);
  if ( !v13 )
  {
    if ( EVP_PKEY_sign_init(v7) <= 0 )
    {
      return 0;
    }

    goto LABEL_x5806C;
  }

  if ( v13(v7, a1, v12) <= 0 )
  {
    return 0;
  }

  v14 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(v14 + 16) = 64;

LABEL_x57FE6:
  if ( EVP_PKEY_CTX_ctrl(v14, -1, 248) <= 0 )
  {
    return 0;
  }

  if ( a2 )
  {
    *a2 = *(_DWORD *)(a1 + 16);
  }

  return (*(_DWORD *)(**(_DWORD **)(a1 + 16) + 4) & 4) != 0 || EVP_DigestInit_ex(a1, digestbyname, a4) != 0;
}
