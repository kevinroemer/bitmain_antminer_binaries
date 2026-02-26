int __fastcall EVP_DigestSignFinal(int a1, int a2, unsigned int *a3)
{
  int *v4; // r5
  int v7; // r3
  _DWORD *v8; // r0
  _DWORD *v9; // r8
  int v10; // r5
  int v12; // r8
  _BOOL4 v13; // r8
  int v14; // r3
  int v15; // r0
  int v16; // [sp+Ch] [bp-5Ch] BYREF
  void *s[4]; // [sp+10h] [bp-58h] BYREF
  int v18; // [sp+20h] [bp-48h]
  _BYTE v19[64]; // [sp+28h] [bp-40h] BYREF

  v4 = *(int **)(a1 + 16);
  v7 = *v4;
  if ( (*(_DWORD *)(*v4 + 4) & 4) != 0 )
  {
    if ( !a2 )
    {
      return (*(int (__fastcall **)(int *, _DWORD, unsigned int *, int))(v7 + 64))(v4, 0, a3, a1);
    }

    v8 = EVP_PKEY_CTX_dup(v4);
    v9 = v8;
    if ( v8 )
    {
      v10 = (*(int (__fastcall **)(_DWORD *, int, unsigned int *, int))(*v8 + 64))(v8, a2, a3, a1);
      EVP_PKEY_CTX_free(v9);
      return v10;
    }

    return 0;
  }

  v12 = *(_DWORD *)(v7 + 64);
  v13 = v12 != 0;
  if ( !a2 )
  {
    if ( v13 )
    {
      return (*(int (__fastcall **)(int *, _DWORD, unsigned int *, int))(v7 + 64))(v4, 0, a3, a1) > 0;
    }

    v15 = EVP_MD_size(*(_DWORD *)a1);
    if ( v15 >= 0 )
    {
      return EVP_PKEY_sign(v4, 0, a3, 0, v15) > 0;
    }

    return 0;
  }

  EVP_MD_CTX_init(s);
  if ( !EVP_MD_CTX_copy_ex((unsigned __int8 **)s, a1) )
  {
    return 0;
  }

  if ( v13 )
  {
    v10 = (*(int (__fastcall **)(int, int, unsigned int *, void **))(*(_DWORD *)v18 + 64))(v18, a2, a3, s);
  }
  else
  {
    v10 = EVP_DigestFinal_ex(s, (int)v19, &v16);
  }

  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  if ( v10 )
  {
    v14 = v13;
  }
  else
  {
    v14 = v13 | 1;
  }

  if ( !v14 )
  {
    return EVP_PKEY_sign(*(int **)(a1 + 16), a2, a3, (int)v19, v16) > 0;
  }

  return v10;
}
