int __fastcall ctrl(int a1, int a2, int a3, void *a4)
{
  int v7; // r7
  int v9; // r8
  int v10; // r11
  _BYTE v11[16]; // [sp+4h] [bp-7Ch] BYREF
  _BYTE v12[20]; // [sp+14h] [bp-6Ch] BYREF
  _BYTE s[88]; // [sp+28h] [bp-58h] BYREF

  if ( a2 != 29 )
  {
    return -2;
  }

  if ( !a1 )
  {
    return 0;
  }

  v7 = EVP_MD_CTX_md_data(a1);
  if ( a3 != 48 )
  {
    return 0;
  }

  v9 = EVP_MD_CTX_md_data(a1);
  if ( !MD5_Update(v9, a4, 48u) )
  {
    return 0;
  }

  if ( SHA1_Update(v9 + 92, a4, 48u) <= 0 )
  {
    return 0;
  }

  memset(s, 54, 48u);
  if ( !MD5_Update(v7, s, 48u) )
  {
    return 0;
  }

  if ( !MD5_Final(v11, v7) )
  {
    return 0;
  }

  if ( !SHA1_Update(v7 + 92, s, 40u) )
  {
    return 0;
  }

  if ( !SHA1_Final(v12, v7 + 92) )
  {
    return 0;
  }

  v10 = EVP_MD_CTX_md_data(a1);
  if ( !MD5_Init(v10) )
  {
    return 0;
  }

  if ( !SHA1_Init(v10 + 92) )
  {
    return 0;
  }

  if ( update_0(a1, a4, 48u) <= 0 )
  {
    return 0;
  }

  memset(s, 92, 48u);
  if ( !MD5_Update(v7, s, 48u)
    || !MD5_Update(v7, v11, 16u)
    || !SHA1_Update(v7 + 92, s, 40u)
    || !SHA1_Update(v7 + 92, v12, 20u) )
  {
    return 0;
  }

  OPENSSL_cleanse((int)v11, 16u);
  OPENSSL_cleanse((int)v12, 20u);
  return 1;
}
