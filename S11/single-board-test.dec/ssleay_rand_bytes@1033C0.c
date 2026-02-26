int __fastcall ssleay_rand_bytes(char *a1, int a2, int a3, int a4)
{
  int v6; // r9
  int v7; // r0
  double v8; // d7
  int v9; // r6
  int v10; // r7
  int v11; // r6
  char *v12; // r2
  char v13; // r0
  int v14; // r3
  bool v15; // cc
  char *v16; // r3
  bool v17; // cc
  char v18; // r2
  char v19; // r2
  int v20; // r3
  char *v21; // r7
  char v22; // r1
  bool v23; // cc
  int v24; // r2
  char *v25; // r3
  bool v26; // cc
  char v27; // r1
  int v28; // r3
  char *v29; // r2
  bool v30; // cc
  char v31; // r1
  int v32; // r2
  char *v33; // r3
  bool v34; // cc
  char v35; // r1
  int v36; // r3
  char *v37; // r2
  bool v38; // cc
  char v39; // r1
  int v40; // r2
  char *v41; // r3
  bool v42; // cc
  char v43; // r1
  int v44; // r3
  char *v45; // r2
  char *v46; // r3
  int *v47; // r1
  int v48; // r10
  int *v50; // r0
  _BOOL4 v52; // [sp+10h] [bp-4Ch]
  __pid_t v54; // [sp+1Ch] [bp-40h]
  int v55; // [sp+28h] [bp-34h] BYREF
  int v56; // [sp+2Ch] [bp-30h]
  int v57; // [sp+30h] [bp-2Ch]
  int v58; // [sp+34h] [bp-28h]
  int v59; // [sp+38h] [bp-24h]
  void *s[7]; // [sp+40h] [bp-1Ch] BYREF

  v54 = getpid();
  if ( a2 <= 0 )
  {
    return 1;
  }

  EVP_MD_CTX_init(s);
  v6 = 10 * ((a2 - 1) / 10 + 1);
  if ( a4 )
  {
    CRYPTO_lock(9, 18, (int)"md_rand.c", 386);
  }

  CRYPTO_lock(9, 19, (int)"md_rand.c", 389);
  CRYPTO_THREADID_current(locking_threadid);
  v7 = CRYPTO_lock(10, 19, (int)"md_rand.c", 391);
  crypto_lock_rand = 1;
  if ( !initialized_0 )
  {
    RAND_poll(v7);
    initialized_0 = 1;
  }

  v52 = entropy >= 32.0;
  if ( entropy < 32.0 )
  {
    v8 = entropy - (double)a2;
    if ( v8 < 0.0 )
    {
      v8 = 0.0;
    }

    entropy = v8;
  }

  if ( !stirred_pool_10802 )
  {
    v9 = 52;
    do
    {
      ssleay_rand_add_part_0((int)"....................", 20);
      --v9;
    }
    while ( v9 );

    if ( v52 )
    {
      stirred_pool_10802 = 1;
    }
  }

  v10 = state_index;
  v11 = state_num;
  v55 = md;
  v56 = dword_3B4A78;
  v57 = dword_3B4A7C;
  v58 = dword_3B4A80;
  v59 = dword_3B4A84;
  if ( state_num < v6 + state_index )
  {
    state_index = (v6 + state_index) % state_num;
  }
  else
  {
    state_index += v6;
  }

  ++md_count;
  crypto_lock_rand = 0;
  if ( a4 )
  {
    CRYPTO_lock(10, 18, (int)"md_rand.c", 466);
  }

  do
  {
    v47 = (int *)EVP_sha1();
    if ( a2 >= 10 )
    {
      v48 = 10;
    }
    else
    {
      v48 = a2;
    }

    EVP_DigestInit_ex((int)s, v47, nullptr);
    a2 -= v48;
    if ( v54 )
    {
      EVP_DigestUpdate((int)s);
      v54 = 0;
    }

    EVP_DigestUpdate((int)s);
    EVP_DigestUpdate((int)s);
    EVP_DigestUpdate((int)s);
    EVP_DigestUpdate((int)s);
    if ( v10 + 10 - v11 > 0 )
    {
      EVP_DigestUpdate((int)s);
    }

    EVP_DigestFinal_ex(s, (int)&v55, nullptr);
    v12 = (char *)&crypto_lock_rand + v10;
    v13 = *((_BYTE *)&crypto_lock_rand + v10 + 24);
    v14 = v10 + 1;
    v15 = v11 <= v10 + 1;
    if ( v11 > v10 + 1 )
    {
      v10 += 2;
    }
    else
    {
      v14 = 0;
    }

    v16 = (char *)&crypto_lock_rand + v14;
    v12[24] = v13 ^ v55;
    if ( v15 )
    {
      v10 = 1;
    }

    v17 = v11 <= v10;
    v18 = BYTE1(v55);
    if ( v11 <= v10 )
    {
      v10 = 0;
    }

    *a1 = BYTE2(v57);
    v19 = v16[24] ^ v18;
    v16[24] = v19;
    if ( v17 )
    {
      v20 = 1;
    }
    else
    {
      v20 = v10 + 1;
    }

    if ( v48 != 1 )
    {
      v19 = HIBYTE(v57);
    }

    v21 = (char *)&crypto_lock_rand + v10;
    if ( v48 == 1 )
    {
      ++a1;
    }
    else
    {
      a1[1] = v19;
      a1 += 2;
    }

    v22 = v21[24];
    v23 = v11 <= v20;
    if ( v11 <= v20 )
    {
      v20 = 0;
    }

    v21[24] = v22 ^ BYTE2(v55);
    if ( v23 )
    {
      v24 = 1;
    }
    else
    {
      v24 = v20 + 1;
    }

    if ( v48 > 2 )
    {
      v22 = v58;
    }

    v25 = (char *)&crypto_lock_rand + v20;
    if ( v48 > 2 )
    {
      *a1++ = v22;
    }

    v26 = v11 <= v24;
    if ( v11 <= v24 )
    {
      v24 = 0;
    }

    v27 = v25[24] ^ HIBYTE(v55);
    v25[24] = v27;
    if ( v26 )
    {
      v28 = 1;
    }
    else
    {
      v28 = v24 + 1;
    }

    if ( v48 > 3 )
    {
      v27 = BYTE1(v58);
    }

    v29 = (char *)&crypto_lock_rand + v24;
    if ( v48 > 3 )
    {
      *a1++ = v27;
    }

    v30 = v11 <= v28;
    if ( v11 <= v28 )
    {
      v28 = 0;
    }

    v31 = v29[24] ^ v56;
    v29[24] = v31;
    if ( v30 )
    {
      v32 = 1;
    }
    else
    {
      v32 = v28 + 1;
    }

    if ( v48 > 4 )
    {
      v31 = BYTE2(v58);
    }

    v33 = (char *)&crypto_lock_rand + v28;
    if ( v48 > 4 )
    {
      *a1++ = v31;
    }

    v34 = v11 <= v32;
    if ( v11 <= v32 )
    {
      v32 = 0;
    }

    v35 = v33[24] ^ BYTE1(v56);
    v33[24] = v35;
    if ( v34 )
    {
      v36 = 1;
    }
    else
    {
      v36 = v32 + 1;
    }

    if ( v48 > 5 )
    {
      v35 = HIBYTE(v58);
    }

    v37 = (char *)&crypto_lock_rand + v32;
    if ( v48 > 5 )
    {
      *a1++ = v35;
    }

    v38 = v11 <= v36;
    if ( v11 <= v36 )
    {
      v36 = 0;
    }

    v39 = v37[24] ^ BYTE2(v56);
    v37[24] = v39;
    if ( v38 )
    {
      v40 = 1;
    }
    else
    {
      v40 = v36 + 1;
    }

    if ( v48 > 6 )
    {
      v39 = v59;
    }

    v41 = (char *)&crypto_lock_rand + v36;
    if ( v48 > 6 )
    {
      *a1++ = v39;
    }

    v42 = v11 <= v40;
    if ( v11 <= v40 )
    {
      v40 = 0;
    }

    v43 = v41[24] ^ HIBYTE(v56);
    v41[24] = v43;
    if ( v42 )
    {
      v44 = 1;
    }
    else
    {
      v44 = v40 + 1;
    }

    if ( v48 > 7 )
    {
      v43 = BYTE1(v59);
    }

    v45 = (char *)&crypto_lock_rand + v40;
    if ( v48 > 7 )
    {
      *a1++ = v43;
    }

    if ( v11 <= v44 )
    {
      v10 = 1;
      v44 = 0;
    }
    else
    {
      v10 = v44 + 1;
    }

    v46 = (char *)&crypto_lock_rand + v44;
    v45[24] ^= v57;
    if ( v48 > 8 )
    {
      *a1++ = BYTE2(v59);
    }

    if ( v11 <= v10 )
    {
      v10 = 0;
    }

    v46[24] ^= BYTE1(v57);
    if ( v48 == 10 )
    {
      *a1++ = HIBYTE(v59);
    }
  }
  while ( a2 > 0 );

  v50 = (int *)EVP_sha1();
  EVP_DigestInit_ex((int)s, v50, nullptr);
  EVP_DigestUpdate((int)s);
  EVP_DigestUpdate((int)s);
  if ( a4 )
  {
    CRYPTO_lock(9, 18, (int)"md_rand.c", 515);
    EVP_DigestUpdate((int)s);
    EVP_DigestFinal_ex(s, (int)&md, nullptr);
    CRYPTO_lock(10, 18, (int)"md_rand.c", 519);
  }
  else
  {
    EVP_DigestUpdate((int)s);
    EVP_DigestFinal_ex(s, (int)&md, nullptr);
  }

  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  if ( v52 )
  {
    return 1;
  }

  if ( !a3 )
  {
    ERR_put_error(36, 100, 100, (int)"md_rand.c", 527);
    ERR_add_error_data(1, "You need to read the OpenSSL FAQ, http://www.openssl.org/support/faq.html");
  }

  return 0;
}
