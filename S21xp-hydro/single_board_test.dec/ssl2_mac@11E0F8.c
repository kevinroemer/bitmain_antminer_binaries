int __fastcall ssl2_mac(_DWORD *a1, int a2, int a3)
{
  _DWORD *v5; // r0
  int v6; // r3
  int v7; // r8
  int v8; // r5
  int v9; // r6
  int v10; // r0
  _DWORD *v12; // r2
  _BYTE v13[4]; // [sp+4h] [bp-1Ch] BYREF
  _BYTE s[24]; // [sp+8h] [bp-18h] BYREF

  if ( a3 )
  {
    v12 = (_DWORD *)a1[21];
    v6 = v12[53];
    v7 = v12[24];
    v8 = v12[19];
    v9 = v12[21];
  }
  else
  {
    v5 = (_DWORD *)a1[21];
    v6 = v5[52];
    v7 = v5[23];
    v8 = v5[17];
    v9 = v5[20];
  }

  v13[3] = v6;
  v13[0] = HIBYTE(v6);
  v13[2] = BYTE1(v6);
  v13[1] = BYTE2(v6);
  EVP_MD_CTX_init(s);
  EVP_MD_CTX_copy(s, a1[33]);
  v10 = EVP_CIPHER_CTX_key_length(a1[32]);
  EVP_DigestUpdate(s, v7, v10);
  EVP_DigestUpdate(s, v9, v8);
  EVP_DigestUpdate(s, v13, 4);
  EVP_DigestFinal_ex(s, a2, 0);
  return EVP_MD_CTX_cleanup(s);
}
