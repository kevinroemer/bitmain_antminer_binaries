int __fastcall sm2_plaintext_size(void *a1, int a2, _DWORD *a3)
{
  int v4; // r0
  void *v6; // [sp+Ch] [bp-8h] BYREF

  v6 = a1;
  v4 = d2i_SM2_Ciphertext(nullptr, &v6, a2);
  if ( v4 )
  {
    *a3 = **(_DWORD **)(v4 + 12);
    SM2_Ciphertext_free(v4);
    return 1;
  }
  else
  {
    ERR_put_error(53, 104, 104, (int)"crypto/sm2/sm2_crypt.c", 71);
    return 0;
  }
}
