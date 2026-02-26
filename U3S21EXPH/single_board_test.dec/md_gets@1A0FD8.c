int __fastcall md_gets(int a1, int a2, int a3)
{
  void **v3; // r0
  int v5; // [sp+4h] [bp-8h] BYREF

  v3 = *(void ***)(a1 + 32);
  if ( *((_DWORD *)*v3 + 2) > a3 )
  {
    return 0;
  }

  if ( EVP_DigestFinal_ex(v3, a2, &v5) <= 0 )
  {
    return -1;
  }

  return v5;
}
