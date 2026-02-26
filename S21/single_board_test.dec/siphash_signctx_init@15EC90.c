int __fastcall siphash_signctx_init(int a1, int a2)
{
  int data; // r6
  _DWORD *v5; // r0
  int result; // r0
  int v7; // r4
  int v8; // [sp+4h] [bp-4h] BYREF

  data = EVP_PKEY_CTX_get_data(a1);
  v5 = (_DWORD *)EVP_PKEY_CTX_get0_pkey(a1);
  result = EVP_PKEY_get0_siphash(v5, &v8);
  v7 = result;
  if ( result )
  {
    if ( v8 == 16 )
    {
      EVP_MD_CTX_set_flags(a2, 256);
      EVP_MD_CTX_set_update_fn(a2, (int)int_update_1);
      return SipHash_Init(data + 16, v7, 0);
    }
    else
    {
      return 0;
    }
  }

  return result;
}
