int __fastcall RSA_padding_add_PKCS1_PSS_mgf1(int a1, _BYTE *a2, int a3, _DWORD *a4, _DWORD *a5, int a6)
{
  _DWORD *v6; // r5
  int v10; // r4
  int v11; // r8
  int v12; // r11
  int v13; // r0
  int v14; // r7
  _BYTE *v15; // r0
  _BYTE *v16; // r9
  int v17; // r4
  int v19; // r3
  _BYTE *v20; // r3
  unsigned int v21; // r8
  bool v22; // cf
  char v23; // r2
  int v24; // r2
  int v25; // r2
  unsigned int v26; // r3
  char *v27; // r5
  int v28; // r1
  unsigned int v29; // r6
  int v30; // r0
  int v31; // r2
  bool v32; // cc
  unsigned int v33; // r12
  _BYTE *v34; // r7
  _BYTE *v35; // r10
  int v36; // r0
  int v37; // r2
  _BYTE *v38; // r0
  _BYTE *v39; // r6
  int v40; // r1
  int v41; // r3
  int v42; // r2
  unsigned int v43; // [sp+Ch] [bp-38h]
  int v44; // [sp+10h] [bp-34h]
  int v45; // [sp+14h] [bp-30h]
  int v46; // [sp+18h] [bp-2Ch]
  _BYTE *v47; // [sp+20h] [bp-24h]
  void *s[7]; // [sp+28h] [bp-1Ch] BYREF

  v6 = a5;
  if ( !a5 )
  {
    v6 = a4;
  }

  v10 = a6;
  v11 = EVP_MD_size((int)a4);
  if ( v11 < 0 )
  {
    return 0;
  }

  if ( a6 == -1 )
  {
    v10 = v11;
  }

  else if ( a6 < -2 )
  {
    ERR_put_error(4, 148, 136, (int)"rsa_pss.c", 215);
    return 0;
  }

  v12 = ((unsigned __int8)BN_num_bits(*(_DWORD **)(a1 + 16)) - 1) & 7;
  v13 = RSA_size(a1);
  v14 = v13;
  if ( !v12 )
  {
    v14 = v13 - 1;
    *a2++ = 0;
  }

  if ( v10 == -2 )
  {
    v10 = v14 - v11 - 2;
    goto LABEL_xB6EC;
  }

  if ( v14 <= v11 + v10 + 1 )
  {
    ERR_put_error(4, 148, 110, (int)"rsa_pss.c", 229);
    return 0;
  }

LABEL_xB6EC:
  if ( v10 <= 0 )
  {
    v16 = nullptr;
    goto LABEL_xB70E;
  }

  v15 = CRYPTO_malloc(v10, (int)"rsa_pss.c", 233);
  v16 = v15;
  if ( !v15 )
  {
    ERR_put_error(4, 148, 65, (int)"rsa_pss.c", 236);
    return 0;
  }

  if ( RAND_bytes((int)v15) <= 0 )
  {
    v17 = 0;
    goto LABEL_xB728;
  }

LABEL_xB70E:
  EVP_MD_CTX_init(s);
  if ( !EVP_DigestInit_ex((int)s, a4, nullptr)
    || !EVP_DigestUpdate((int)s)
    || !EVP_DigestUpdate((int)s)
    || v10 && !EVP_DigestUpdate((int)s)
    || !EVP_DigestFinal_ex(s, (int)&a2[v14 - v11 - 1], nullptr)
    || (EVP_MD_CTX_cleanup((unsigned __int8 **)s), PKCS1_MGF1((int)a2, v14 - v11 - 1, (int)&a2[v14 - v11 - 1], v11, v6)) )
  {
    v17 = 0;
    goto LABEL_xB722;
  }

  v19 = v14 - v10 - v11;
  v44 = (int)&a2[v19 - 1];
  a2[v19 - 2] ^= 1u;
  if ( v10 > 0 )
  {
    v20 = &a2[v19];
    v21 = (unsigned int)(v20 - 1);
    v22 = v16 >= v20 + 3;
    if ( v16 < v20 + 3 )
    {
      v22 = v21 >= (unsigned int)(v16 + 4);
    }

    v23 = v22;
    if ( (unsigned int)v10 <= 3 )
    {
      v23 = 0;
    }

    if ( (((unsigned __int8)v21 | (unsigned __int8)v16) & 3) != 0 )
    {
      v24 = 0;
    }
    else
    {
      v24 = v23 & 1;
    }

    v25 = v24 ^ 1;
    v43 = (unsigned int)v10 >> 2;
    if ( !((unsigned int)v10 >> 2) )
    {
      v25 |= 1u;
    }

    v45 = 4 * ((unsigned int)v10 >> 2);
    if ( v25 )
    {
      v41 = 0;
    }
    else
    {
      if ( v43 <= 8 )
      {
        v33 = 0;
        v39 = v20 - 1;
        v38 = v16;
      }
      else
      {
        v26 = (unsigned int)(v20 + 31);
        v27 = v16 + 32;
        v28 = 0;
        v29 = v26;
        v46 = v14;
        v47 = a2;
        do
        {
          v30 = *((_DWORD *)v27 - 8);
          v31 = *(_DWORD *)(v26 - 32);
          v32 = v43 - 7 > v28 + 9;
          v33 = v28 + 8;
          __pld((void *)(v26 + 48));
          v21 = v26;
          v34 = v27;
          v35 = (_BYTE *)v29;
          *(_DWORD *)(v29 - 32) = v30 ^ v31;
          v28 += 8;
          *(_DWORD *)(v29 - 28) = *((_DWORD *)v27 - 7) ^ *(_DWORD *)(v26 - 28);
          *(_DWORD *)(v29 - 24) = *((_DWORD *)v27 - 6) ^ *(_DWORD *)(v26 - 24);
          *(_DWORD *)(v29 - 20) = *((_DWORD *)v27 - 5) ^ *(_DWORD *)(v26 - 20);
          *(_DWORD *)(v29 - 16) = *((_DWORD *)v27 - 4) ^ *(_DWORD *)(v26 - 16);
          *(_DWORD *)(v29 - 12) = *((_DWORD *)v27 - 3) ^ *(_DWORD *)(v26 - 12);
          *(_DWORD *)(v29 - 8) = *((_DWORD *)v27 - 2) ^ *(_DWORD *)(v26 - 8);
          v36 = *((_DWORD *)v27 - 1);
          v27 += 32;
          v37 = *(_DWORD *)(v26 - 4);
          v26 += 32;
          *(_DWORD *)(v29 - 4) = v36 ^ v37;
          v29 += 32;
        }
        while ( v32 );

        v38 = v34;
        v39 = v35;
        v14 = v46;
        a2 = v47;
      }

      v40 = 0;
      do
      {
        ++v33;
        *(_DWORD *)&v39[v40] = *(_DWORD *)(v21 + v40) ^ *(_DWORD *)&v38[v40];
        v40 += 4;
      }
      while ( v43 > v33 );

      v41 = 4 * ((unsigned int)v10 >> 2);
      v44 += v45;
      if ( v10 == v45 )
      {
        goto LABEL_xB94A;
      }
    }

    v42 = v44 - v41;
    do
    {
      *(_BYTE *)(v42 + v41) ^= v16[v41];
      ++v41;
    }
    while ( v10 > v41 );
  }

LABEL_xB94A:
  if ( v12 )
  {
    *a2 &= 255 >> (8 - v12);
  }

  v17 = 1;
  a2[v14 - 1] = -68;

LABEL_xB722:
  if ( v16 )
  {
LABEL_xB728:
    CRYPTO_free(v16);
  }

  return v17;
}
