int __fastcall ctrl_0(int a1, int a2, int a3, void *a4)
{
  int v6; // r0
  int v7; // r6
  _BYTE v9[20]; // [sp+4h] [bp-54h] BYREF
  _BYTE s[64]; // [sp+18h] [bp-40h] BYREF

  if ( a2 != 29 )
  {
    return -2;
  }

  if ( !a1 )
  {
    return 0;
  }

  v6 = EVP_MD_CTX_md_data(a1);
  v7 = v6;
  if ( a3 != 48 )
  {
    return 0;
  }

  if ( SHA1_Update(v6, a4, 48u) <= 0 )
  {
    return 0;
  }

  memset(s, 54, 40u);
  if ( !SHA1_Update(v7, s, 40u) )
  {
    return 0;
  }

  if ( !SHA1_Final(v9, v7) )
  {
    return 0;
  }

  if ( !SHA1_Init(v7) )
  {
    return 0;
  }

  if ( SHA1_Update(v7, a4, 48u) <= 0 )
  {
    return 0;
  }

  memset(s, 92, 40u);
  if ( !SHA1_Update(v7, s, 40u) || !SHA1_Update(v7, v9, 20u) )
  {
    return 0;
  }

  OPENSSL_cleanse((int)v9, 20u);
  return 1;
}
