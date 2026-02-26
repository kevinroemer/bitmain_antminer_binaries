int __fastcall X509_NAME_hash(int a1)
{
  int v2; // r5
  int v3; // r4
  int *v4; // r0
  int result; // r0
  _BYTE v6[28]; // [sp+8h] [bp-1Ch] BYREF

  i2d_X509_NAME(a1, 0);
  v2 = *(_DWORD *)(a1 + 12);
  v3 = *(_DWORD *)(a1 + 16);
  v4 = (int *)EVP_sha1();
  result = EVP_Digest(v2, v3, (int)v6, nullptr, v4, nullptr);
  if ( result )
  {
    return (v6[2] << 16) | (v6[1] << 8) | v6[0] | (v6[3] << 24);
  }

  return result;
}
