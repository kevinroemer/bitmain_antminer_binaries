int __fastcall aes_ctr_cipher(_DWORD *a1, int a2, int a3, int a4)
{
  int v4; // r5
  int v6; // r6
  _DWORD v8[2]; // [sp+14h] [bp+0h] BYREF

  v4 = a1[24];
  v6 = *(_DWORD *)(v4 + 252);
  v8[0] = a1[20];
  if ( v6 )
  {
    CRYPTO_ctr128_encrypt_ctr32(a3, a2, a4, v4, (int)(a1 + 8), a1 + 12, (int)v8, v6);
  }
  else
  {
    CRYPTO_ctr128_encrypt(a3, a2, a4, v4, a1 + 8, a1 + 12, v8, *(_DWORD *)(v4 + 248));
  }

  a1[20] = v8[0];
  return 1;
}
