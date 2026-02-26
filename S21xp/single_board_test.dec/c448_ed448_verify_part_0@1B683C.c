int __fastcall c448_ed448_verify_part_0(int *a1, int *a2, int a3, int a4, char a5, int a6, unsigned __int8 a7)
{
  int result; // r0
  _DWORD *v11; // r0
  size_t v12; // r0
  char *v13; // r9
  int v14[3]; // [sp+0h] [bp-210h] BYREF
  int v15[68]; // [sp+100h] [bp-110h] BYREF
  char *s; // [sp+210h] [bp+0h]
  int *v17; // [sp+218h] [bp+8h]
  unsigned __int16 v19[28]; // [sp+224h] [bp+14h] BYREF
  char v20[120]; // [sp+25Ch] [bp+4Ch] BYREF

  result = curve448_point_decode_like_eddsa_and_mul_by_ratio(v15, a2);
  if ( result == -1 )
  {
    result = curve448_point_decode_like_eddsa_and_mul_by_ratio(v14, a1);
    if ( result == -1 )
    {
      v17 = (int *)EVP_MD_CTX_new();
      if ( !v17 )
      {
        goto LABEL_x8CC;
      }

      s = v20;
      HIBYTE(v19[0]) = a7;
      LOBYTE(v19[0]) = a5 != 0;
      strcpy(v20, "SigEd448");
      v11 = (_DWORD *)EVP_shake256();
      if ( !EVP_DigestInit_ex(v17, v11, nullptr) )
      {
        goto LABEL_x8CC;
      }

      v12 = strlen(s);
      if ( EVP_DigestUpdate((int)v17, (int)s, v12)
        && EVP_DigestUpdate((int)v17, (int)v19, 2)
        && EVP_DigestUpdate((int)v17, a6, a7)
        && EVP_DigestUpdate((int)v17, (int)a1, 57)
        && EVP_DigestUpdate((int)v17, (int)a2, 57)
        && EVP_DigestUpdate((int)v17, a3, a4)
        && EVP_DigestFinalXOF(v17, (int)s, 114) )
      {
        EVP_MD_CTX_free(v17);
        v13 = s;
        curve448_scalar_decode_long(v19, s);
        OPENSSL_cleanse(v13, 114u);
        curve448_scalar_sub(v19, &curve448_scalar_zero, v19);
        curve448_scalar_decode_long(v13, (char *)a1 + 57);
        curve448_base_double_scalarmul_non_secret((unsigned int)v15, (unsigned __int16 *)v13, v15, v19);
        return curve448_point_eq((int)v15, (int)v14);
      }
      else
      {
LABEL_x8CC:
        EVP_MD_CTX_free(v17);
        return 0;
      }
    }
  }

  return result;
}
