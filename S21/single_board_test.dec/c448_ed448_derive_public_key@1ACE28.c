int __fastcall c448_ed448_derive_public_key(int a1, int a2)
{
  int v4; // r0
  int *v5; // r4
  _DWORD *v6; // r0
  int v8[3]; // [sp+0h] [bp-110h] BYREF
  _BYTE v9[56]; // [sp+114h] [bp+4h] BYREF
  _BYTE v10[55]; // [sp+14Ch] [bp+3Ch] BYREF
  char v11; // [sp+183h] [bp+73h]
  char v12; // [sp+184h] [bp+74h]

  v4 = EVP_MD_CTX_new();
  if ( v4 )
  {
    v5 = (int *)v4;
    v6 = (_DWORD *)EVP_shake256();
    if ( EVP_DigestInit_ex(v5, v6, nullptr) && EVP_DigestUpdate((int)v5, a2, 57) && EVP_DigestFinalXOF(v5, (int)v10, 57) )
    {
      EVP_MD_CTX_free(v5);
      v12 = 0;
      v10[0] &= 252u;
      v11 |= 128u;
      curve448_scalar_decode_long(v9, v10);
      curve448_scalar_halve(v9, v9);
      curve448_scalar_halve(v9, v9);
      curve448_precomputed_scalarmul(v8, (int)curve448_precomputed_base, (int)v9);
      curve448_point_mul_by_ratio_and_encode_like_eddsa(a1, v8);
      curve448_scalar_destroy(v9);
      curve448_point_destroy(v8);
      OPENSSL_cleanse(v10, 57u);
      return -1;
    }

    EVP_MD_CTX_free(v5);
  }

  return 0;
}
