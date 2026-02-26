int __fastcall RSA_verify_PKCS1_PSS_mgf1(int a1, int a2, _DWORD *a3, _DWORD *a4, unsigned __int8 *a5, int a6)
{
  _DWORD *v6; // r5
  _DWORD *v7; // r4
  int v9; // r0
  size_t v10; // r8
  char v11; // r7
  int v12; // r0
  int v13; // r7
  int v14; // r4
  size_t v16; // r0
  int v17; // r11
  unsigned __int8 *v18; // r0
  unsigned __int8 *v19; // r9
  unsigned int v20; // r2
  bool v21; // cf
  char v22; // r6
  int v23; // r6
  unsigned int v24; // r6
  int v25; // r12
  _BYTE *v26; // r4
  unsigned __int8 *v27; // r1
  unsigned int v28; // r7
  int v29; // r5
  int v30; // r2
  bool v31; // cc
  unsigned __int8 *v32; // lr
  int v33; // r3
  int v34; // r5
  int v35; // r2
  unsigned __int8 *v36; // r3
  int v37; // r5
  int v38; // r2
  int v39; // r5
  int v40; // r2
  int v41; // r5
  int v42; // r2
  int v43; // r5
  int v44; // r2
  int v45; // r2
  int v46; // r0
  int v47; // r3
  unsigned __int8 *v48; // r0
  int v49; // r2
  int v50; // r3
  unsigned __int8 *v51; // r1
  int v52; // t1
  int v53; // r4
  _DWORD *v54; // [sp+8h] [bp-74h]
  size_t v55; // [sp+10h] [bp-6Ch]
  unsigned __int8 *s2; // [sp+14h] [bp-68h]
  int v57; // [sp+18h] [bp-64h]
  int v58; // [sp+1Ch] [bp-60h]
  void *s[6]; // [sp+20h] [bp-5Ch] BYREF
  _BYTE s1[68]; // [sp+38h] [bp-44h] BYREF

  v6 = a3;
  v7 = a4;
  if ( !a4 )
  {
    v7 = a3;
  }

  EVP_MD_CTX_init(s);
  v9 = EVP_MD_size((int)v6);
  v10 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_xDECE;
  }

  if ( a6 == -1 )
  {
    a6 = v9;
  }

  else if ( a6 < -2 )
  {
    ERR_put_error(4, 149, 136, (int)"rsa_pss.c", 111);
    goto LABEL_xDECE;
  }

  v11 = BN_num_bits(*(_DWORD **)(a1 + 16)) - 1;
  v12 = RSA_size(a1);
  v13 = v11 & 7;
  if ( ((255 << v13) & *a5) != 0 )
  {
    ERR_put_error(4, 149, 133, (int)"rsa_pss.c", 118);
    goto LABEL_xDECE;
  }

  if ( !v13 )
  {
    --v12;
    ++a5;
  }

  if ( v12 <= (int)(v10 + a6 + 1) )
  {
    ERR_put_error(4, 149, 109, (int)"rsa_pss.c", 126);
    goto LABEL_xDECE;
  }

  if ( a5[v12 - 1] == 188 )
  {
    v16 = v12 - v10;
    v17 = v16 - 1;
    v55 = v16;
    s2 = &a5[v16 - 1];
    v18 = CRYPTO_malloc(v16 - 1, (int)"rsa_pss.c", 135);
    v19 = v18;
    if ( !v18 )
    {
      ERR_put_error(4, 149, 65, (int)"rsa_pss.c", 137);
      goto LABEL_xDECE;
    }

    if ( PKCS1_MGF1((int)v18, v17, (int)s2, v10, v7) < 0 )
    {
      goto LABEL_xE0FC;
    }

    if ( v17 > 0 )
    {
      v20 = (unsigned int)v17 >> 2;
      v21 = v19 >= a5 + 4;
      if ( v19 < a5 + 4 )
      {
        v21 = a5 >= v19 + 4;
      }

      v22 = v21;
      if ( (unsigned int)v17 <= 3 )
      {
        v22 = 0;
      }

      if ( (((unsigned __int8)v19 | (unsigned __int8)a5) & 3) != 0 )
      {
        v23 = 0;
      }
      else
      {
        v23 = v22 & 1;
      }

      v24 = v23 ^ 1;
      if ( !v20 )
      {
        v24 |= 1u;
      }

      v57 = 4 * v20;
      if ( v24 )
      {
        v47 = 0;
        v48 = a5;
        do
        {
LABEL_xE080:
          v19[v47] ^= v48[v47];
          ++v47;
        }
        while ( v17 > v47 );

        goto LABEL_xE092;
      }

      if ( v20 <= 8 )
      {
        v32 = a5;
        v36 = v19;
      }
      else
      {
        v58 = v13;
        v25 = 0;
        v26 = v19 + 32;
        v27 = a5 + 32;
        v28 = v20 - 7;
        v54 = v6;
        do
        {
          v29 = *((_DWORD *)v27 - 8);
          v30 = *((_DWORD *)v26 - 8);
          v31 = v28 > v25 + 9;
          v24 = v25 + 8;
          __pld(v26 + 48);
          v32 = v27;
          v25 += 8;
          v33 = v29 ^ v30;
          v34 = *((_DWORD *)v26 - 7);
          *((_DWORD *)v26 - 8) = v33;
          v35 = *((_DWORD *)v26 - 6);
          *((_DWORD *)v26 - 7) = *((_DWORD *)v27 - 7) ^ v34;
          v36 = v26;
          v37 = *((_DWORD *)v27 - 6) ^ v35;
          v38 = *((_DWORD *)v26 - 5);
          *((_DWORD *)v26 - 6) = v37;
          v39 = *((_DWORD *)v27 - 5) ^ v38;
          v40 = *((_DWORD *)v26 - 4);
          *((_DWORD *)v26 - 5) = v39;
          v41 = *((_DWORD *)v27 - 4) ^ v40;
          v42 = *((_DWORD *)v26 - 3);
          *((_DWORD *)v26 - 4) = v41;
          v43 = *((_DWORD *)v27 - 3) ^ v42;
          v44 = *((_DWORD *)v26 - 2);
          *((_DWORD *)v26 - 3) = v43;
          *((_DWORD *)v26 - 2) = *((_DWORD *)v27 - 2) ^ v44;
          v45 = *((_DWORD *)v27 - 1);
          v27 += 32;
          *((_DWORD *)v26 - 1) ^= v45;
          v26 += 32;
        }
        while ( v31 );

        v13 = v58;
        v6 = v54;
      }

      v46 = 0;
      do
      {
        ++v24;
        *(_DWORD *)&v36[v46] ^= *(_DWORD *)&v32[v46];
        v46 += 4;
      }
      while ( (unsigned int)v17 >> 2 > v24 );

      v47 = v57;
      if ( v17 != v57 )
      {
        v48 = a5;
        goto LABEL_xE080;
      }
    }

LABEL_xE092:
    if ( v13 )
    {
      v49 = *v19 & (255 >> (8 - v13));
      *v19 = v49;
    }
    else
    {
      v49 = *v19;
    }

    if ( v49 )
    {
      v53 = 1;
    }
    else
    {
      if ( (int)(v55 - 2) <= 0 )
      {
        goto LABEL_xE100;
      }

      v50 = 0;
      v51 = v19;
      while ( 1 )
      {
        v52 = *++v51;
        v49 = v52;
        ++v50;
        if ( v52 )
        {
          break;
        }

        if ( v50 == v55 - 2 )
        {
          goto LABEL_xE100;
        }
      }

      v53 = v50 + 1;
    }

    if ( v49 == 1 )
    {
      if ( a6 >= 0 && v17 - v53 != a6 )
      {
        v14 = 0;
        ERR_put_error(4, 149, 136, (int)"rsa_pss.c", 152);

LABEL_xE0EE:
        CRYPTO_free(v19);
        goto LABEL_xDED0;
      }

      if ( EVP_DigestInit_ex((int)s, v6, nullptr)
        && EVP_DigestUpdate((int)s)
        && EVP_DigestUpdate((int)s)
        && (v17 == v53 || EVP_DigestUpdate((int)s))
        && EVP_DigestFinal_ex(s, (int)s1, nullptr) )
      {
        if ( !memcmp(s1, s2, v10) )
        {
          v14 = 1;
        }
        else
        {
          ERR_put_error(4, 149, 104, (int)"rsa_pss.c", 166);
          v14 = 0;
        }

        goto LABEL_xE0EE;
      }

LABEL_xE0FC:
      v14 = 0;
      goto LABEL_xE0EE;
    }

LABEL_xE100:
    ERR_put_error(4, 149, 135, (int)"rsa_pss.c", 148);
    v14 = 0;
    goto LABEL_xE0EE;
  }

  ERR_put_error(4, 149, 134, (int)"rsa_pss.c", 130);

LABEL_xDECE:
  v14 = 0;

LABEL_xDED0:
  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  return v14;
}
