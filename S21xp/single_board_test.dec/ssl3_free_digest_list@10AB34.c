int __fastcall ssl3_free_digest_list(int a1)
{
  int v2; // r3
  int result; // r0

  BIO_free(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 212));
  v2 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(v2 + 212) = 0;
  result = EVP_MD_CTX_free(*(_DWORD *)(v2 + 216));
  *(_DWORD *)(*(_DWORD *)(a1 + 124) + 216) = 0;
  return result;
}
