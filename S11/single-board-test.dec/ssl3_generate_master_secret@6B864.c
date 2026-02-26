int __fastcall ssl3_generate_master_secret(int a1, int a2, int a3, int a4)
{
  int v8; // r7
  int v9; // r8
  int v10; // r8
  int v11; // r7
  int v12; // r7
  int v14; // [sp+4h] [bp-5Ch] BYREF
  _BYTE s[24]; // [sp+8h] [bp-58h] BYREF
  _BYTE v16[64]; // [sp+20h] [bp-40h] BYREF

  EVP_MD_CTX_init(s);
  EVP_DigestInit_ex(s, *(_DWORD *)(*(_DWORD *)(a1 + 228) + 144), 0);
  EVP_DigestUpdate(s, "A", 1);
  EVP_DigestUpdate(s, a3, a4);
  EVP_DigestUpdate(s, *(_DWORD *)(a1 + 88) + 192, 32);
  EVP_DigestUpdate(s, *(_DWORD *)(a1 + 88) + 160, 32);
  EVP_DigestFinal_ex(s, v16, &v14);
  EVP_DigestInit_ex(s, *(_DWORD *)(*(_DWORD *)(a1 + 228) + 140), 0);
  EVP_DigestUpdate(s, a3, a4);
  EVP_DigestUpdate(s, v16, v14);
  EVP_DigestFinal_ex(s, a2, &v14);
  v8 = v14;
  EVP_DigestInit_ex(s, *(_DWORD *)(*(_DWORD *)(a1 + 228) + 144), 0);
  EVP_DigestUpdate(s, "BB", 2);
  v9 = a2 + v8;
  EVP_DigestUpdate(s, a3, a4);
  EVP_DigestUpdate(s, *(_DWORD *)(a1 + 88) + 192, 32);
  EVP_DigestUpdate(s, *(_DWORD *)(a1 + 88) + 160, 32);
  EVP_DigestFinal_ex(s, v16, &v14);
  EVP_DigestInit_ex(s, *(_DWORD *)(*(_DWORD *)(a1 + 228) + 140), 0);
  EVP_DigestUpdate(s, a3, a4);
  EVP_DigestUpdate(s, v16, v14);
  EVP_DigestFinal_ex(s, v9, &v14);
  v10 = v9 + v14;
  v11 = v8 + v14;
  EVP_DigestInit_ex(s, *(_DWORD *)(*(_DWORD *)(a1 + 228) + 144), 0);
  EVP_DigestUpdate(s, "CCC", 3);
  EVP_DigestUpdate(s, a3, a4);
  EVP_DigestUpdate(s, *(_DWORD *)(a1 + 88) + 192, 32);
  EVP_DigestUpdate(s, *(_DWORD *)(a1 + 88) + 160, 32);
  EVP_DigestFinal_ex(s, v16, &v14);
  EVP_DigestInit_ex(s, *(_DWORD *)(*(_DWORD *)(a1 + 228) + 140), 0);
  EVP_DigestUpdate(s, a3, a4);
  EVP_DigestUpdate(s, v16, v14);
  EVP_DigestFinal_ex(s, v10, &v14);
  v12 = v11 + v14;
  EVP_MD_CTX_cleanup(s);
  OPENSSL_cleanse((int)v16, 64u);
  return v12;
}
