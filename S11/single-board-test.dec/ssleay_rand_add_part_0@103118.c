int __fastcall ssleay_rand_add_part_0(int a1, int a2)
{
  double v2; // d0
  int v5; // r4
  int v6; // lr
  int v7; // r3
  int v8; // r7
  int *v9; // r0
  int v10; // r11
  _DWORD *v11; // r3
  char *v12; // r2
  char v13; // r1
  char v14; // t1
  char v15; // r0
  int result; // r0
  int v17; // r4
  int v18; // [sp+4h] [bp-40h]
  int v19; // [sp+10h] [bp-34h] BYREF
  int v20; // [sp+14h] [bp-30h] BYREF
  int v21; // [sp+18h] [bp-2Ch]
  int v22; // [sp+1Ch] [bp-28h]
  int v23; // [sp+20h] [bp-24h]
  int v24; // [sp+24h] [bp-20h]
  void *s[7]; // [sp+28h] [bp-1Ch] BYREF

  if ( !crypto_lock_rand )
  {
    goto LABEL_x138;
  }

  CRYPTO_THREADID_current(&v20);
  CRYPTO_lock(5, 19, (int)"md_rand.c", 223);
  v17 = CRYPTO_THREADID_cmp(locking_threadid, &v20);
  CRYPTO_lock(6, 19, (int)"md_rand.c", 225);
  if ( v17 )
  {
LABEL_x138:
    CRYPTO_lock(9, 18, (int)"md_rand.c", 230);
    v18 = 0;
  }
  else
  {
    v18 = 1;
  }

  v5 = state_index;
  v6 = state_index + a2;
  state_index = v6;
  v20 = md;
  v21 = dword_3B4A78;
  v22 = dword_3B4A7C;
  v23 = dword_3B4A80;
  v24 = dword_3B4A84;
  v19 = dword_3B4A8C;
  if ( v6 <= 1022 )
  {
    if ( state_num <= 1022 && v6 > state_num )
    {
      state_num = v5 + a2;
    }
  }
  else
  {
    state_num = 1023;
    state_index = v6 % 1023;
  }

  v7 = a2 / 20;
  if ( a2 % 20 > 0 )
  {
    ++v7;
  }

  dword_3B4A8C += v7;
  if ( !v18 )
  {
    CRYPTO_lock(10, 18, (int)"md_rand.c", 262);
  }

  EVP_MD_CTX_init(s);
  if ( a2 > 0 )
  {
    v8 = 0;
    do
    {
      v9 = (int *)EVP_sha1();
      v10 = a2 - v8;
      EVP_DigestInit_ex((int)s, v9, nullptr);
      if ( a2 - v8 >= 20 )
      {
        v10 = 20;
      }

      EVP_DigestUpdate((int)s);
      if ( v10 + v5 - 1023 > 0 )
      {
        EVP_DigestUpdate((int)s);
      }

      EVP_DigestUpdate((int)s);
      a1 += v10;
      EVP_DigestUpdate((int)s);
      EVP_DigestUpdate((int)s);
      EVP_DigestFinal_ex(s, (int)&v20, nullptr);
      ++v19;
      if ( v10 > 0 )
      {
        v11 = (int *)((char *)&v19 + 3);
        do
        {
          v12 = (char *)&crypto_lock_rand + v5;
          v14 = *((_BYTE *)v11 + 1);
          v11 = (_DWORD *)((char *)v11 + 1);
          v13 = v14;
          v15 = *((_BYTE *)&crypto_lock_rand + v5++ + 24);
          if ( v5 > 1022 )
          {
            v5 = 0;
          }

          v12[24] = v15 ^ v13;
        }
        while ( v11 != (int *)((char *)&v19 + v10 + 3) );
      }

      v8 += 20;
    }
    while ( a2 > v8 );
  }

  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  if ( !v18 )
  {
    CRYPTO_lock(9, 18, (int)"md_rand.c", 311);
  }

  result = dword_3B4A80;
  md ^= v20;
  dword_3B4A78 ^= v21;
  dword_3B4A7C ^= v22;
  dword_3B4A80 ^= v23;
  dword_3B4A84 ^= v24;
  if ( entropy < 32.0 )
  {
    entropy = entropy + v2;
  }

  if ( !v18 )
  {
    return CRYPTO_lock(10, 18, (int)"md_rand.c", 324);
  }

  return result;
}
