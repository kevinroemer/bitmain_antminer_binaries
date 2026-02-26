int __fastcall CMS_RecipientInfo_kari_decrypt(int a1, _DWORD *a2, int a3)
{
  signed int *v3; // r2
  signed int v6; // r6
  char *v7; // r7
  int result; // r0
  int v9; // r4
  unsigned __int8 *v10; // r0
  int v11; // r3
  void *ptr; // [sp+8h] [bp-8h] BYREF
  int v13; // [sp+Ch] [bp-4h] BYREF

  v3 = *(signed int **)(a3 + 4);
  v6 = *v3;
  v7 = (char *)v3[2];
  ptr = nullptr;
  if ( cms_env_asn1_ctrl(a2, 1) && cms_kek_cipher(&ptr, &v13, v7, v6, a2[1], 0) )
  {
    v9 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
    v10 = *(unsigned __int8 **)(v9 + 16);
    if ( v10 )
    {
      OPENSSL_cleanse(v10, *(_DWORD *)(v9 + 20));
      CRYPTO_free(*(void **)(v9 + 16));
    }

    v11 = v13;
    *(_DWORD *)(v9 + 16) = ptr;
    *(_DWORD *)(v9 + 20) = v11;
    return 1;
  }
  else
  {
    result = (int)ptr;
    if ( ptr )
    {
      CRYPTO_free(ptr);
      return 0;
    }
  }

  return result;
}
