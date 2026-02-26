int __fastcall X509_issuer_and_serial_hash(int a1)
{
  char *v2; // r5
  int *v3; // r0
  int v4; // r4
  int *v6; // r3
  int v7; // r1
  int v8; // r2
  _BYTE v9[16]; // [sp+0h] [bp-2Ch] BYREF
  void *s[7]; // [sp+10h] [bp-1Ch] BYREF

  EVP_MD_CTX_init(s);
  v2 = (char *)X509_NAME_oneline(*(_DWORD *)(*(_DWORD *)a1 + 12), 0, 0);
  v3 = (int *)EVP_md5();
  if ( !EVP_DigestInit_ex((int)s, v3, nullptr) )
  {
    goto LABEL_xBFFDA;
  }

  strlen(v2);
  if ( !EVP_DigestUpdate((int)s) )
  {
    goto LABEL_xBFFDA;
  }

  CRYPTO_free(v2);
  v6 = *(int **)(*(_DWORD *)a1 + 4);
  v7 = v6[2];
  v8 = *v6;
  if ( !EVP_DigestUpdate((int)s) )
  {
    goto LABEL_xBFFDA;
  }

  if ( EVP_DigestFinal_ex(s, (int)v9, nullptr) )
  {
    v4 = (v9[2] << 16) | (v9[1] << 8) | v9[0] | (v9[3] << 24);
  }
  else
  {
LABEL_xBFFDA:
    v4 = 0;
  }

  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  return v4;
}
