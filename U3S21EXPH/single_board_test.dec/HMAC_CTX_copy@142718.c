int __fastcall HMAC_CTX_copy(_DWORD *a1, int *a2)
{
  int v5; // r3

  if ( !EVP_MD_CTX_copy(a1 + 7, a2 + 7) || !EVP_MD_CTX_copy(a1 + 13, a2 + 13) || !EVP_MD_CTX_copy(a1 + 1, a2 + 1) )
  {
    return 0;
  }

  sub_4B2D8(a1 + 20, a2 + 20, 128u);
  v5 = *a2;
  a1[19] = a2[19];
  *a1 = v5;
  return 1;
}
