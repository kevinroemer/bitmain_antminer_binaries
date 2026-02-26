int __fastcall X509_NAME_hash(int a1)
{
  int v2; // r5
  int v3; // r4
  _DWORD *v4; // r0
  int result; // r0
  _DWORD v6[6]; // [sp+Ch] [bp-18h] BYREF

  i2d_X509_NAME(a1, 0);
  v2 = *(_DWORD *)(a1 + 12);
  v3 = *(_DWORD *)(a1 + 16);
  v4 = EVP_sha1();
  result = EVP_Digest(v2, v3, (int)v6, nullptr, v4, nullptr);
  if ( result )
  {
    return v6[0];
  }

  return result;
}
