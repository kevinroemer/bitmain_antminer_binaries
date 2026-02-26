// crypto/tls.cloneHash
hash_Hash_0 __gostk crypto_tls_cloneHash(hash_Hash_0 in, unsigned int h)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r0
  unsigned __int64 v5; // r0
  internal_abi_Type *v6; // [sp+8h] [bp-28h]
  unsigned __int64 v7; // [sp+8h] [bp-28h]
  internal_abi_ITab *v8; // [sp+Ch] [bp-24h]
  int v9; // [sp+14h] [bp-1Ch]
  internal_abi_ITab *v10; // [sp+1Ch] [bp-14h]
  internal_abi_ITab *out_tab; // [sp+24h] [bp-Ch]
  internal_abi_Type *v12; // [sp+28h] [bp-8h]
  void *v13; // [sp+2Ch] [bp-4h]
  hash_Hash_0 result; // [sp+40h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  tab = in.tab;
  if ( in.tab )
  {
    v8 = runtime_typeAssert(&crypto_tls__typeAssert_76, in.tab->Type);
    tab = v8;
  }

  if ( tab )
  {
    ((void (*)(void))tab->Fun[0])();
    if ( v9 )
    {
      result.tab = nullptr;
      result.data = nullptr;
    }
    else
    {
      v12 = v6;
      v10 = v8;
      v7 = (unsigned __int64)crypto_Hash_New(h);
      v5 = v7;
      v13 = (void *)HIDWORD(v7);
      out_tab = (internal_abi_ITab *)v7;
      if ( (_DWORD)v7 )
      {
        v5 = __PAIR64__(
               HIDWORD(v7),
               (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_77, *(internal_abi_Type **)(v7 + 4)));
      }

      if ( (_DWORD)v5 )
      {
        if ( (*(int (__gostk **)(_DWORD, internal_abi_Type *, internal_abi_ITab *))(v5 + 16))(HIDWORD(v5), v12, v10) )
        {
          result.tab = nullptr;
          result.data = nullptr;
        }
        else
        {
          result.tab = out_tab;
          result.data = v13;
        }
      }
      else
      {
        result.tab = nullptr;
        result.data = nullptr;
      }
    }
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
