int __fastcall CMAC_CTX_copy(_DWORD *a1, int a2)
{
  size_t v5; // r6

  if ( *(_DWORD *)(a2 + 268) == -1 || !EVP_CIPHER_CTX_copy(a1, (const void **)a2) )
  {
    return 0;
  }

  v5 = EVP_CIPHER_CTX_block_size(a2);
  sub_4B2D8(a1 + 35, (const void *)(a2 + 140), v5);
  sub_4B2D8(a1 + 43, (const void *)(a2 + 172), v5);
  sub_4B2D8(a1 + 51, (const void *)(a2 + 204), v5);
  sub_4B2D8(a1 + 59, (const void *)(a2 + 236), v5);
  a1[67] = *(_DWORD *)(a2 + 268);
  return 1;
}
