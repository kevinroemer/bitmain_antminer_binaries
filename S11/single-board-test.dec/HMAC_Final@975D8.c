bool __fastcall HMAC_Final(_DWORD *a1, int a2, int a3)
{
  void *v5; // r5
  int v7; // [sp+4h] [bp-48h] BYREF
  _BYTE v8[68]; // [sp+8h] [bp-44h] BYREF

  if ( *a1
    && (v5 = a1 + 1, EVP_DigestFinal_ex(a1 + 1, v8, &v7))
    && EVP_MD_CTX_copy_ex(v5)
    && EVP_DigestUpdate(v5, v8, v7) )
  {
    return EVP_DigestFinal_ex(v5, a2, a3) != 0;
  }
  else
  {
    return 0;
  }
}
