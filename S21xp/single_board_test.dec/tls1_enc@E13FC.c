int __fastcall tls1_enc(int a1, _DWORD *a2, unsigned int a3, int a4)
{
  int v7; // r0
  int v8; // r9
  _DWORD *v9; // r5
  int v10; // r6
  size_t v11; // r2
  const void *v12; // r1
  int v14; // r0
  int v15; // r0
  _DWORD *v16; // r6
  int v17; // r8
  int v18; // r0
  int v19; // r3
  int v20; // r0
  int v21; // r0
  _BYTE *v22; // r7
  _BOOL4 v23; // r3
  unsigned int *v24; // r8
  _DWORD *v25; // r6
  int v26; // r10
  int v27; // r3
  int v28; // r3
  unsigned int v29; // r1
  unsigned int v30; // r2
  int v31; // t1
  __int16 v32; // r1
  unsigned int v33; // r0
  int v34; // r12
  unsigned int v35; // lr
  int v36; // r0
  int v37; // r3
  int v38; // r0
  unsigned int v39; // r1
  unsigned int v40; // r3
  unsigned int v41; // r2
  int v42; // r3
  int v43; // r2
  int v44; // r3
  int v45; // r3
  int v46; // r3
  int v47; // r3
  int v48; // r3
  int v49; // r3
  int v50; // r3
  _DWORD *v51; // r3
  char *v52; // r6
  char *v53; // r7
  char *v54; // r2
  int v55; // r1
  _DWORD *v56; // r3
  int v57; // r2
  unsigned int v58; // r6
  int v59; // r0
  int v60; // r0
  unsigned int v61; // r6
  _BOOL4 v62; // r3
  _DWORD *v63; // r7
  int v64; // r8
  int v65; // r6
  _DWORD *v66; // r1
  int v67; // r0
  int v68; // r0
  int v69; // r0
  _DWORD *v70; // r3
  int v71; // r0
  int v72; // r2
  int v73; // r1
  _DWORD *v74; // r3
  int v75; // r1
  _DWORD *v76; // r3
  int v77; // r0
  int v78; // r2
  int v79; // r1
  int v80; // r3
  unsigned int v81; // [sp+8h] [bp-2E4h]
  int v82; // [sp+Ch] [bp-2E0h]
  int v83; // [sp+10h] [bp-2DCh]
  _BOOL4 v85; // [sp+18h] [bp-2D4h]
  unsigned int v86; // [sp+1Ch] [bp-2D0h]
  int v87; // [sp+20h] [bp-2CCh]
  _DWORD v88[31]; // [sp+48h] [bp-2A4h] BYREF
  char v89; // [sp+C4h] [bp-228h] BYREF
  _QWORD v90[16]; // [sp+C8h] [bp-224h] BYREF
  _BYTE v91[420]; // [sp+148h] [bp-1A4h] BYREF

  if ( !a3 )
  {
    ossl_statem_fatal(a1, 80, 401, 68, "ssl/record/ssl3_record.c", 950);
    return 0;
  }

  if ( !a4 )
  {
    if ( !EVP_MD_CTX_md(*(_DWORD *)(a1 + 992)) || (v7 = EVP_MD_CTX_md(*(_DWORD *)(a1 + 992)), EVP_MD_size(v7) >= 0) )
    {
      v8 = *(_DWORD *)(a1 + 972);
      if ( v8 )
      {
        v87 = EVP_CIPHER_CTX_cipher(*(_DWORD *)(a1 + 972));
        goto LABEL_x1440;
      }

LABEL_x144C:
      v9 = a2;
      v10 = 0;
      do
      {
        v11 = v9[2];
        ++v10;
        v12 = (const void *)v9[6];
        v9 += 12;
        memmove((void *)*(v9 - 7), v12, v11);
        *(v9 - 6) = *(v9 - 7);
      }
      while ( a3 != v10 );

      return 1;
    }

    v19 = 998;

LABEL_x188C:
    ossl_statem_fatal(a1, 80, 401, 68, "ssl/record/ssl3_record.c", v19);
    return -1;
  }

  if ( EVP_MD_CTX_md(*(_DWORD *)(a1 + 1024)) )
  {
    v14 = EVP_MD_CTX_md(*(_DWORD *)(a1 + 1024));
    if ( EVP_MD_size(v14) < 0 )
    {
      v19 = 959;
      goto LABEL_x188C;
    }
  }

  v8 = *(_DWORD *)(a1 + 1004);
  if ( !v8 )
  {
    goto LABEL_x144C;
  }

  v15 = EVP_CIPHER_CTX_cipher(*(_DWORD *)(a1 + 1004));
  v87 = v15;
  if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48) & 1) != 0
    && (EVP_CIPHER_flags(v15) & 0xF0007) == 2
    && EVP_CIPHER_iv_length(v87) > 1 )
  {
    if ( a2[6] == a2[5] )
    {
      v16 = a2;
      v17 = 0;
      while ( 1 )
      {
        ++v17;
        if ( RAND_bytes() <= 0 )
        {
          break;
        }

        if ( a3 == v17 )
        {
          goto LABEL_x1440;
        }

        v18 = v16[17];
        v16 += 12;
        if ( v18 != v16[6] )
        {
          goto LABEL_x14FA;
        }
      }

      v19 = 987;
    }
    else
    {
LABEL_x14FA:
      v19 = 983;
    }

    goto LABEL_x188C;
  }

LABEL_x1440:
  if ( !*(_DWORD *)(a1 + 1140) || !v87 )
  {
    goto LABEL_x144C;
  }

  v20 = EVP_CIPHER_CTX_cipher(v8);
  v81 = EVP_CIPHER_block_size(v20);
  if ( a3 > 1 )
  {
    v21 = EVP_CIPHER_CTX_cipher(v8);
    if ( (EVP_CIPHER_flags(v21) & 0x800000) == 0 )
    {
      ossl_statem_fatal(a1, 80, 401, 406, "ssl/record/ssl3_record.c", 1026);
      return -1;
    }
  }

  v22 = v91;
  v23 = v81 != 1;
  if ( !a4 )
  {
    v23 = 0;
  }

  v85 = v23;
  v24 = v88;
  v25 = a2;
  v83 = 0;
  if ( a4 )
  {
    v26 = a1 + 3880;
  }
  else
  {
    v26 = a1 + 3872;
  }

  do
  {
    *v24 = v25[2];
    v38 = EVP_CIPHER_CTX_cipher(v8);
    if ( (EVP_CIPHER_flags(v38) & 0x200000) != 0 )
    {
      v27 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48);
      if ( a4 )
      {
        if ( (v27 & 8) != 0 )
        {
          v28 = a1 + 3880;
          v29 = *(unsigned __int16 *)(*(_DWORD *)(a1 + 3896) + 2);
          v30 = v29 >> 8;

LABEL_x15BE:
          v31 = *(_DWORD *)(v28 + 2);
          BYTE1(v90[0]) = v29;
          LOBYTE(v90[0]) = v30;
          v32 = *(_WORD *)(v28 + 6);
          *(_DWORD *)((char *)v90 + 2) = v31;
          HIWORD(v90[0]) = v32;
          *(_QWORD *)v22 = v90[0];
          goto LABEL_x15DC;
        }
      }

      else if ( (v27 & 8) != 0 )
      {
        v28 = a1 + 3872;
        v29 = **(unsigned __int16 **)(a1 + 3896);
        v30 = v29 >> 8;
        goto LABEL_x15BE;
      }

      v43 = *(_DWORD *)v26;
      v44 = (unsigned __int8)(*(_BYTE *)(v26 + 7) + 1);
      *((_DWORD *)v22 + 1) = *(_DWORD *)(v26 + 4);
      *(_DWORD *)v22 = v43;
      *(_BYTE *)(v26 + 7) = v44;
      if ( !v44 )
      {
        v45 = (unsigned __int8)(*(_BYTE *)(v26 + 6) + 1);
        *(_BYTE *)(v26 + 6) = v45;
        if ( !v45 )
        {
          v46 = (unsigned __int8)(*(_BYTE *)(v26 + 5) + 1);
          *(_BYTE *)(v26 + 5) = v46;
          if ( !v46 )
          {
            v47 = (unsigned __int8)(*(_BYTE *)(v26 + 4) + 1);
            *(_BYTE *)(v26 + 4) = v47;
            if ( !v47 )
            {
              v48 = (unsigned __int8)(*(_BYTE *)(v26 + 3) + 1);
              *(_BYTE *)(v26 + 3) = v48;
              if ( !v48 )
              {
                v49 = (unsigned __int8)(*(_BYTE *)(v26 + 2) + 1);
                *(_BYTE *)(v26 + 2) = v49;
                if ( !v49 )
                {
                  v50 = (unsigned __int8)(*(_BYTE *)(v26 + 1) + 1);
                  *(_BYTE *)(v26 + 1) = v50;
                  if ( !v50 )
                  {
                    ++*(_BYTE *)v26;
                  }
                }
              }
            }
          }
        }
      }

LABEL_x15DC:
      v33 = v25[2];
      v34 = *(_DWORD *)a1;
      v22[12] = v33;
      v35 = v33 >> 8;
      LOBYTE(v33) = *((_BYTE *)v25 + 4);
      v22[10] = v34;
      v22[11] = v35;
      v22[8] = v33;
      v22[9] = BYTE1(v34);
      v36 = EVP_CIPHER_CTX_ctrl(v8, 22, 13, v22);
      v83 = v36;
      if ( v36 <= 0 )
      {
        v19 = 1066;
        goto LABEL_x188C;
      }

      if ( a4 )
      {
        v37 = v25[2] + v36;
        *v24 += v36;
        v25[2] = v37;
        goto LABEL_x1626;
      }

LABEL_x1694:
      if ( !*v24 || *v24 % v81 )
      {
        return 0;
      }

      goto LABEL_x1626;
    }

    if ( !v85 )
    {
      if ( a4 )
      {
        goto LABEL_x1626;
      }

      goto LABEL_x1694;
    }

    v86 = *v24;
    v39 = v81 - *v24 % v81;
    v40 = *v24;
    if ( v39 > 256 )
    {
      v19 = 1082;
      goto LABEL_x188C;
    }

    v41 = v86 + v39;
    if ( v86 + v39 > v86 )
    {
      do
      {
        *(_BYTE *)(v25[6] + v40++) = v39 - 1;
        v41 = *v24 + v39;
      }
      while ( v41 > v40 );
    }

    v42 = v25[2];
    *v24 = v41;
    v25[2] = v39 + v42;

LABEL_x1626:
    v22 += 13;
    v25 += 12;
    ++v24;
  }
  while ( &v91[13 * a3] != v22 );

  if ( a3 <= 1 )
  {
    goto LABEL_x17BC;
  }

  v51 = a2;
  v52 = &v89;
  v53 = (char *)v90 + 4 * a3 + -4;
  v54 = &v89;
  do
  {
    v55 = v51[5];
    v51 += 12;
    *((_DWORD *)v54 + 1) = v55;
    v54 += 4;
  }
  while ( v53 != v54 );

  if ( EVP_CIPHER_CTX_ctrl(v8, 34, a3, v90) <= 0 )
  {
    v80 = 1108;

LABEL_x19A2:
    ossl_statem_fatal(a1, 80, 401, 406, "ssl/record/ssl3_record.c", v80);
    return -1;
  }

  v56 = a2;
  do
  {
    v57 = v56[6];
    v56 += 12;
    *((_DWORD *)v52 + 1) = v57;
    v52 += 4;
  }
  while ( v53 != v52 );

  if ( EVP_CIPHER_CTX_ctrl(v8, 35, a3, v90) <= 0 || EVP_CIPHER_CTX_ctrl(v8, 36, a3, v88) <= 0 )
  {
    v80 = 1120;
    goto LABEL_x19A2;
  }

LABEL_x17BC:
  v58 = EVP_Cipher(v8, a2[5], a2[6], v88[0]);
  v59 = EVP_CIPHER_CTX_cipher(v8);
  v60 = EVP_CIPHER_flags(v59);
  if ( (v60 & 0x100000) != 0 )
  {
    v61 = v58 >> 31;
  }
  else
  {
    v61 = __clz(v58);
  }

  if ( (v60 & 0x100000) == 0 )
  {
    v61 >>= 5;
  }

  if ( v61 )
  {
    return -1;
  }

  if ( !a4 )
  {
    if ( (EVP_CIPHER_flags(v87) & (unsigned int)&loc_F0006) == 6 )
    {
      v70 = a2;
      do
      {
        v71 = v70[5];
        v70 += 12;
        v72 = *(v70 - 10);
        v73 = *(v70 - 6) + 8;
        *(v70 - 7) = v71 + 8;
        *(v70 - 6) = v73;
        *(v70 - 10) = v72 - 8;
      }
      while ( v70 != &a2[12 * a3] );
    }

    else if ( (EVP_CIPHER_flags(v87) & (unsigned int)&loc_F0006) == 7 )
    {
      v76 = a2;
      do
      {
        v77 = v76[5];
        v76 += 12;
        v78 = *(v76 - 10);
        v79 = *(v76 - 6) + 8;
        *(v76 - 7) = v77 + 8;
        *(v76 - 6) = v79;
        *(v76 - 10) = v78 - 8;
      }
      while ( v76 != &a2[12 * a3] );
    }
  }

  if ( (**(_DWORD **)(a1 + 124) & 0x100) != 0 || !EVP_MD_CTX_md(*(_DWORD *)(a1 + 992)) )
  {
    v82 = 0;
  }
  else
  {
    v68 = EVP_MD_CTX_md(*(_DWORD *)(a1 + 992));
    v69 = EVP_MD_size(v68);
    if ( v69 < 0 )
    {
      v19 = 1155;
      goto LABEL_x188C;
    }

    v82 = v69;
  }

  v62 = a4 == 0;
  if ( v81 != 1 && v62 )
  {
    v63 = a2;
    v64 = 0;
    v65 = 1;
    while ( 1 )
    {
      v66 = v63;
      ++v64;
      v63 += 12;
      v67 = tls1_cbc_remove_padding(a1, v66, v81, v82);
      if ( !v67 )
      {
        return 0;
      }

      LODWORD(v90[0]) = ~((((v67 ^ 1) - 1) & ~(v67 ^ 1)) >> 31);
      v65 = v65 & ((((v67 ^ 1) - 1) & ~(v67 ^ 1)) >> 31) | LODWORD(v90[0]);
      if ( a3 == v64 )
      {
        if ( v83 )
        {
          goto LABEL_x1914;
        }

        return v65;
      }
    }
  }

  if ( !v83 )
  {
    v62 = 0;
  }

  if ( !v62 )
  {
    return 1;
  }

  v65 = 1;

LABEL_x1914:
  v74 = a2;
  do
  {
    v75 = v74[2];
    v74 += 12;
    *(v74 - 10) = v75 - v83;
  }
  while ( v74 != &a2[12 * a3] );

  return v65;
}
