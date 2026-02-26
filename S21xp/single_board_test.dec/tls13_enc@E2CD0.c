int __fastcall tls13_enc(_DWORD *a1, int a2, int a3, int a4)
{
  int v7; // r7
  char *v8; // r9
  unsigned int v9; // r4
  unsigned int v10; // r10
  int v11; // r3
  int v12; // r3
  bool v13; // zf
  int v14; // r3
  unsigned int v15; // r2
  unsigned int v16; // r3
  int result; // r0
  unsigned int v18; // r3
  int v19; // lr
  int v20; // r0
  char v21; // r2
  int v22; // r2
  int v23; // r3
  int v24; // r3
  char v25; // r3
  char v26; // r3
  char v27; // r3
  char v28; // r3
  char v29; // r3
  int v30; // r1
  int v31; // r1
  int v32; // r3
  int v33; // r3
  int v34; // r3
  char v35; // lr
  char v36; // r1
  _BYTE *v37; // r12
  char v38; // lr
  unsigned int v39; // r10
  char v40; // lr
  char v41; // r2
  char v42; // r3
  char v43; // r0
  char v44; // lr
  void *src; // [sp+0h] [bp-6Ch]
  void *srca; // [sp+0h] [bp-6Ch]
  int v47; // [sp+8h] [bp-64h]
  int v48; // [sp+Ch] [bp-60h]
  unsigned int v49; // [sp+10h] [bp-5Ch]
  unsigned int v50; // [sp+10h] [bp-5Ch]
  int v51; // [sp+14h] [bp-58h]
  unsigned int v52; // [sp+18h] [bp-54h]
  unsigned int v53; // [sp+1Ch] [bp-50h]
  unsigned int v54; // [sp+20h] [bp-4Ch]
  char v55; // [sp+24h] [bp-48h]
  int v56; // [sp+2Ch] [bp-40h] BYREF
  int v57; // [sp+30h] [bp-3Ch] BYREF
  int v58; // [sp+34h] [bp-38h] BYREF
  char v59[8]; // [sp+38h] [bp-34h] BYREF
  _BYTE dest[16]; // [sp+40h] [bp-2Ch] BYREF
  _BYTE v61[28]; // [sp+50h] [bp-1Ch] BYREF

  if ( a3 != 1 )
  {
    ossl_statem_fatal(a1, 80, 609, 68, "ssl/record/ssl3_record_tls13.c", 41);
    return -1;
  }

  if ( a4 )
  {
    v7 = a1[251];
    v8 = (char *)(a1 + 252);
    v9 = (unsigned int)(a1 + 970);
  }
  else
  {
    v7 = a1[243];
    v8 = (char *)(a1 + 244);
    v9 = (unsigned int)(a1 + 968);
  }

  if ( !v7 || *(_DWORD *)(a2 + 4) == 21 )
  {
    memmove(*(void **)(a2 + 20), *(const void **)(a2 + 24), *(_DWORD *)(a2 + 8));
    *(_DWORD *)(a2 + 24) = *(_DWORD *)(a2 + 20);
    return 1;
  }

  v10 = EVP_CIPHER_CTX_iv_length(v7);
  if ( (unsigned int)(a1[26] - 3) <= 1 )
  {
    v33 = a1[285];
    if ( !v33 || !*(_DWORD *)(v33 + 480) )
    {
      v33 = a1[286];
      if ( !v33 || !*(_DWORD *)(v33 + 480) )
      {
        v34 = 77;
        goto LABEL_x2FA4;
      }
    }

    v12 = *(_DWORD *)(*(_DWORD *)(v33 + 440) + 24);
  }
  else
  {
    v11 = *(_DWORD *)(a1[31] + 528);
    if ( !v11 )
    {
      v34 = 89;
      goto LABEL_x2FA4;
    }

    v12 = *(_DWORD *)(v11 + 24);
  }

  v51 = v12 & 0x3C000;
  if ( (v12 & 0x3C000) == 0 )
  {
    if ( (v12 & 0x83000) == 0 )
    {
      v34 = 112;
      goto LABEL_x2FA4;
    }

    v48 = 16;
    if ( a4 )
    {
      v47 = 16;
      goto LABEL_x2D7C;
    }

    v15 = 17;
    v47 = 16;
    goto LABEL_x2D46;
  }

  v13 = (v12 & 0x30000) == 0;
  if ( (v12 & 0x30000) != 0 )
  {
    v14 = 8;
  }
  else
  {
    v14 = 16;
  }

  v48 = v14;
  if ( v13 )
  {
    v15 = 17;
  }
  else
  {
    v15 = 9;
  }

  v47 = v14;
  if ( a4 )
  {
    if ( EVP_CIPHER_CTX_ctrl(v7, 17, v14, 0) > 0 )
    {
      goto LABEL_x2D7C;
    }

    v34 = 103;

LABEL_x2FA4:
    ossl_statem_fatal(a1, 80, 609, 68, "ssl/record/ssl3_record_tls13.c", v34);
    return -1;
  }

LABEL_x2D46:
  v16 = *(_DWORD *)(a2 + 8);
  if ( v15 > v16 )
  {
    return 0;
  }

  *(_DWORD *)(a2 + 8) = v16 - v47;

LABEL_x2D7C:
  if ( v10 <= 7 )
  {
    v34 = 130;
    goto LABEL_x2FA4;
  }

  v49 = v10 - 8;
  memcpy(dest, v8, v10 - 8);
  v18 = v49;
  if ( ((unsigned int)&dest[v49] | (unsigned int)&v8[v49] | v9) << 30 )
  {
    v52 = v10 - 5;
    v35 = v8[v49];
    v36 = v8[v10 - 7] ^ *(_BYTE *)(v9 + 1);
    v50 = v10 - 4;
    v53 = v10 - 3;
    v61[v18 - 16] = v35 ^ *(_BYTE *)v9;
    v37 = &v61[v10 + 18];
    v54 = v10 - 2;
    v38 = v8[v10 - 6];
    v61[v10 - 23] = v36;
    v39 = v10 - 1;
    v55 = v8[v52];
    *(v37 - 40) = v38 ^ *(_BYTE *)(v9 + 2);
    v40 = v8[v50];
    v41 = *(_BYTE *)(v9 + 4);
    dest[v52] = *(_BYTE *)(v9 + 3) ^ v55;
    LOBYTE(v52) = v40 ^ v41;
    v42 = v8[v39];
    v43 = *(_BYTE *)(v9 + 5) ^ v8[v53];
    v44 = v8[v54] ^ *(_BYTE *)(v9 + 6);
    dest[v50] = v52;
    v21 = *(_BYTE *)(v9 + 7);
    dest[v53] = v43;
    dest[v54] = v44;
    v61[v39 - 16] = v42 ^ v21;
  }
  else
  {
    v19 = *(_DWORD *)&v8[v49 + 4];
    v20 = *(_DWORD *)(v9 + 4);
    v21 = *(_BYTE *)(v9 + 7);
    *(_DWORD *)&dest[v49] = *(_DWORD *)&v8[v49] ^ *(_DWORD *)v9;
    *(_DWORD *)&dest[v10 - 4] = v19 ^ v20;
  }

  v22 = (unsigned __int8)(v21 + 1);
  *(_BYTE *)(v9 + 7) = v22;
  if ( !v22 )
  {
    v23 = (unsigned __int8)(*(_BYTE *)(v9 + 6) + 1);
    *(_BYTE *)(v9 + 6) = v23;
    if ( !v23 )
    {
      v24 = (unsigned __int8)(*(_BYTE *)(v9 + 5) + 1);
      *(_BYTE *)(v9 + 5) = v24;
      if ( !(_BYTE)v24 )
      {
        v25 = *(_BYTE *)(v9 + 4) + 1;
        *(_BYTE *)(v9 + 4) = v25;
        if ( !v25 )
        {
          v26 = *(_BYTE *)(v9 + 3) + 1;
          *(_BYTE *)(v9 + 3) = v26;
          if ( !v26 )
          {
            v27 = *(_BYTE *)(v9 + 2) + 1;
            *(_BYTE *)(v9 + 2) = v27;
            if ( !v27 )
            {
              v28 = *(_BYTE *)(v9 + 1) + 1;
              *(_BYTE *)(v9 + 1) = v28;
              if ( !v28 )
              {
                v29 = *(_BYTE *)v9 + 1;
                *(_BYTE *)v9 = v29;
                if ( !v29 )
                {
                  return -1;
                }
              }
            }
          }
        }
      }
    }
  }

  if ( EVP_CipherInit_ex(v7, 0, 0, 0, dest, a4) <= 0
    || !a4 && EVP_CIPHER_CTX_ctrl(v7, 17, v48, *(_DWORD *)(a2 + 8) + *(_DWORD *)(a2 + 20)) <= 0 )
  {
    return -1;
  }

  if ( !WPACKET_init_static_len(v61, v59, 5, 0)
    || !WPACKET_put_bytes__(v61, v30, *(_DWORD *)(a2 + 4), *(int *)(a2 + 4) >> 31, 1)
    || !WPACKET_put_bytes__(v61, v31, *(_DWORD *)a2, *(int *)a2 >> 31, 2)
    || !WPACKET_put_bytes__(v61, v47, *(_DWORD *)(a2 + 8) + v47, 0, 2)
    || !WPACKET_get_total_written(v61, &v56)
    || v56 != 5
    || !WPACKET_finish(v61) )
  {
    WPACKET_cleanup(v61);
    return -1;
  }

  if ( v51 )
  {
    src = *(void **)(a2 + 8);
    if ( EVP_CipherUpdate(v7, 0, &v57) <= 0 )
    {
      return -1;
    }
  }

  if ( EVP_CipherUpdate(v7, 0, &v57) <= 0 )
  {
    return -1;
  }

  v32 = *(_DWORD *)(a2 + 24);
  srca = *(void **)(a2 + 8);
  if ( EVP_CipherUpdate(v7, *(_DWORD *)(a2 + 20), &v57) <= 0
    || EVP_CipherFinal_ex(v7, *(_DWORD *)(a2 + 20) + v57, &v58) <= 0
    || v58 + v57 != *(_DWORD *)(a2 + 8) )
  {
    return -1;
  }

  result = 1;
  if ( a4 )
  {
    if ( EVP_CIPHER_CTX_ctrl(v7, 16, v48, *(_DWORD *)(a2 + 20) + v58 + v57) > 0 )
    {
      *(_DWORD *)(a2 + 8) += v47;
      return 1;
    }

    v34 = 189;
    goto LABEL_x2FA4;
  }

  return result;
}
