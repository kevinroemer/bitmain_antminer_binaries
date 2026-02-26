int __fastcall hmac_signctx(int a1, int a2, int *a3, int a4)
{
  int v4; // r6
  int v7; // r0
  int v8; // r0
  int result; // r0
  int v10; // [sp+4h] [bp-4h] BYREF

  v4 = *(_DWORD *)(a1 + 20);
  v7 = EVP_MD_CTX_md(a4);
  v8 = EVP_MD_size(v7);
  if ( v8 < 0 )
  {
    return 0;
  }

  *a3 = v8;
  result = 1;
  if ( !a2 )
  {
    return result;
  }

  if ( !HMAC_Final((_DWORD *)(v4 + 20), a2, (int)&v10) )
  {
    return 0;
  }

  result = 1;
  *a3 = v10;
  return result;
}
