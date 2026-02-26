int __fastcall EVP_DigestVerifyFinal(int a1, int a2, int a3)
{
  int v6; // r4
  int v8; // [sp+Ch] [bp-60h] BYREF
  void *s[4]; // [sp+10h] [bp-5Ch] BYREF
  int v10; // [sp+20h] [bp-4Ch]
  _BYTE v11[68]; // [sp+28h] [bp-44h] BYREF

  if ( *(_DWORD *)(**(_DWORD **)(a1 + 16) + 72) )
  {
    EVP_MD_CTX_init(s);
    if ( EVP_MD_CTX_copy_ex((unsigned __int8 **)s, a1) )
    {
      v6 = (*(int (__fastcall **)(int, int, int, void **))(*(_DWORD *)v10 + 72))(v10, a2, a3, s);
      EVP_MD_CTX_cleanup((unsigned __int8 **)s);
      return v6;
    }

    return -1;
  }

  EVP_MD_CTX_init(s);
  if ( !EVP_MD_CTX_copy_ex((unsigned __int8 **)s, a1) )
  {
    return -1;
  }

  v6 = EVP_DigestFinal_ex(s, (int)v11, &v8);
  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  if ( v6 )
  {
    return EVP_PKEY_verify(*(_DWORD **)(a1 + 16));
  }

  return v6;
}
