int __fastcall tls1_PRF_constprop_0(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        _BYTE *a12,
        unsigned int a13,
        size_t a14)
{
  int v14; // r7
  int v15; // r8
  char v17; // r4
  _BYTE *v18; // r5
  int v19; // r6
  int v20; // r0
  unsigned int v21; // r8
  bool v22; // cf
  char v23; // r3
  int v24; // r4
  int v25; // r3
  int v26; // r3
  int v27; // r11
  int v28; // r4
  int v29; // r7
  int v30; // r10
  int v31; // r0
  int v32; // r4
  int v34; // r4
  _BYTE *v35; // r2
  unsigned int v36; // r0
  int v37; // r1
  int v38; // r5
  bool v39; // cc
  int v40; // r6
  unsigned int v41; // r3
  unsigned int v42; // r12
  int v43; // r1
  int v44; // r5
  _BYTE *v45; // r1
  int v46; // r6
  int v47; // r5
  int v48; // r6
  int v49; // r5
  int v50; // r6
  int v51; // r5
  int v52; // r6
  int v53; // r5
  int v54; // r5
  int v55; // r4
  int v56; // r3
  signed int v57; // r7
  char *v58; // r5
  void *dest; // [sp+8h] [bp-E4h]
  int v61; // [sp+20h] [bp-CCh]
  int v62; // [sp+24h] [bp-C8h]
  int v66; // [sp+34h] [bp-B8h]
  int v67; // [sp+38h] [bp-B4h]
  _BYTE *v68; // [sp+44h] [bp-A8h]
  int v69; // [sp+4Ch] [bp-A0h]
  int v70; // [sp+50h] [bp-9Ch] BYREF
  int v71; // [sp+54h] [bp-98h] BYREF
  int v72; // [sp+58h] [bp-94h] BYREF
  int v73; // [sp+5Ch] [bp-90h] BYREF
  _BYTE s[24]; // [sp+60h] [bp-8Ch] BYREF
  _BYTE v75[24]; // [sp+78h] [bp-74h] BYREF
  _BYTE v76[24]; // [sp+90h] [bp-5Ch] BYREF
  _BYTE v77[68]; // [sp+A8h] [bp-44h] BYREF

  v14 = 0;
  v15 = 0;
  v17 = a11;
  v18 = a12;
  v19 = a14;
  while ( 1 )
  {
    v20 = v15++;
    if ( !ssl_get_handshake_digest(v20, &v70, &v71) )
    {
      break;
    }

    if ( (a1 & (v70 << 10)) != 0 )
    {
      ++v14;
    }
  }

  if ( v14 )
  {
    v67 = a11 / v14;
    memset(a12, 0, a14);
    v21 = a14 >> 2;
    v22 = a13 >= (unsigned int)(a12 + 4);
    if ( a13 < (unsigned int)(a12 + 4) )
    {
      v22 = (unsigned int)a12 >= a13 + 4;
    }

    v23 = v22;
    if ( v14 == 1 )
    {
      v17 = 0;
    }

    v24 = v17 & 1;
    if ( a14 <= 3 )
    {
      v23 = 0;
    }

    if ( (((unsigned __int8)a13 | (unsigned __int8)a12) & 3) != 0 )
    {
      v25 = 0;
    }
    else
    {
      v25 = v23 & 1;
    }

    v26 = v25 ^ 1;
    v27 = 0;
    if ( !v21 )
    {
      v26 |= 1u;
    }

    v66 = v26;
    v61 = v67 + v24;
    v28 = 4 * v21;
    if ( v26 )
    {
      v28 = 0;
    }

    v62 = v28;
    while ( 1 )
    {
      if ( !ssl_get_handshake_digest(v27, &v70, &v71) )
      {
        return 1;
      }

      if ( (a1 & (v70 << 10)) != 0 )
      {
        break;
      }

LABEL_x405C:
      ++v27;
    }

    v29 = v71;
    if ( v71 )
    {
      v30 = EVP_MD_size(v71);
      if ( v30 < 0 )
      {
        OpenSSLDie("t1_enc.c", 170, "chunk >= 0");
      }

      EVP_MD_CTX_init(s);
      EVP_MD_CTX_init(v75);
      EVP_MD_CTX_init(v76);
      EVP_MD_CTX_set_flags(v76, 8);
      v31 = EVP_PKEY_new_mac_key(855, 0, a10, v61);
      v32 = v31;
      if ( v31
        && EVP_DigestSignInit(v76, 0, v29, 0, v31)
        && EVP_MD_CTX_copy_ex(s)
        && (!a2 || EVP_DigestUpdate(s, a2, a3))
        && (!a4 || EVP_DigestUpdate(s, a4, a5))
        && (!a6 || EVP_DigestUpdate(s, a6, a7))
        && (!a8 || EVP_DigestUpdate(s, a8, a9))
        && EVP_DigestSignFinal(s, v77, &v73) )
      {
        v57 = v19;
        v68 = v18;
        v58 = (char *)a13;
        v69 = v19;
        while ( EVP_MD_CTX_copy_ex(s)
             && EVP_DigestUpdate(s, v77, v73)
             && (v30 >= v57 || EVP_MD_CTX_copy_ex(v75))
             && (!a2 || EVP_DigestUpdate(s, a2, a3))
             && (!a4 || EVP_DigestUpdate(s, a4, a5))
             && (!a6 || EVP_DigestUpdate(s, a6, a7))
             && (!a8 || EVP_DigestUpdate(s, a8, a9)) )
        {
          if ( v30 >= v57 )
          {
            dest = v58;
            v18 = v68;
            if ( !EVP_DigestSignFinal(s, v77, &v73) )
            {
              break;
            }

            a10 += v67;
            memcpy(dest, v77, v57);
            EVP_PKEY_free(v32);
            EVP_MD_CTX_cleanup(s);
            EVP_MD_CTX_cleanup(v75);
            EVP_MD_CTX_cleanup(v76);
            OPENSSL_cleanse((int)v77, 64u);
            if ( v19 > 0 )
            {
              v34 = v66;
              if ( v66 )
              {
                goto LABEL_x404A;
              }

              if ( v21 <= 8 )
              {
                v42 = a13;
                v45 = v68;
                v41 = 0;
              }
              else
              {
                v35 = v68 + 32;
                v36 = a13 + 32;
                do
                {
                  v37 = *(_DWORD *)(v36 - 32);
                  v38 = *((_DWORD *)v35 - 8);
                  v39 = v21 - 7 > v34 + 9;
                  v40 = *((_DWORD *)v35 - 7);
                  v41 = v34 + 8;
                  __pld(v35 + 48);
                  v42 = v36;
                  v43 = v37 ^ v38;
                  v44 = *((_DWORD *)v35 - 6);
                  *((_DWORD *)v35 - 8) = v43;
                  v34 += 8;
                  *((_DWORD *)v35 - 7) = *(_DWORD *)(v36 - 28) ^ v40;
                  v45 = v35;
                  v46 = *(_DWORD *)(v36 - 24) ^ v44;
                  v47 = *((_DWORD *)v35 - 5);
                  *((_DWORD *)v35 - 6) = v46;
                  v48 = *(_DWORD *)(v36 - 20) ^ v47;
                  v49 = *((_DWORD *)v35 - 4);
                  *((_DWORD *)v35 - 5) = v48;
                  v50 = *(_DWORD *)(v36 - 16) ^ v49;
                  v51 = *((_DWORD *)v35 - 3);
                  *((_DWORD *)v35 - 4) = v50;
                  v52 = *(_DWORD *)(v36 - 12) ^ v51;
                  v53 = *((_DWORD *)v35 - 2);
                  *((_DWORD *)v35 - 3) = v52;
                  *((_DWORD *)v35 - 2) = *(_DWORD *)(v36 - 8) ^ v53;
                  v54 = *(_DWORD *)(v36 - 4);
                  v36 += 32;
                  *((_DWORD *)v35 - 1) ^= v54;
                  v35 += 32;
                }
                while ( v39 );

                v19 = v69;
                v18 = v68;
              }

              v55 = 0;
              do
              {
                ++v41;
                *(_DWORD *)&v45[v55] ^= *(_DWORD *)(v42 + v55);
                v55 += 4;
              }
              while ( v21 > v41 );

              if ( v19 != 4 * v21 )
              {
LABEL_x404A:
                v56 = v62;
                do
                {
                  v18[v56] ^= *(_BYTE *)(a13 + v56);
                  ++v56;
                }
                while ( v19 > v56 );
              }
            }

            goto LABEL_x405C;
          }

          if ( EVP_DigestSignFinal(s, v58, &v72) )
          {
            v58 += v72;
            v57 -= v72;
            if ( EVP_DigestSignFinal(v75, v77, &v73) )
            {
              continue;
            }
          }

          break;
        }
      }

      EVP_PKEY_free(v32);
      EVP_MD_CTX_cleanup(s);
      EVP_MD_CTX_cleanup(v75);
      EVP_MD_CTX_cleanup(v76);
      OPENSSL_cleanse((int)v77, 64u);
      return 0;
    }
    else
    {
      ERR_put_error(20, 284, 326, "t1_enc.c", 276);
      return 0;
    }
  }
  else
  {
    ERR_put_error(20, 284, 68, "t1_enc.c", 265);
    return 0;
  }
}
