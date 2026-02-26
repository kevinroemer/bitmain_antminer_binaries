int __fastcall RSA_padding_add_PKCS1_OAEP_mgf1(
        _BYTE *a1,
        int a2,
        const void *a3,
        signed int a4,
        int a5,
        int a6,
        _DWORD *a7,
        _DWORD *a8)
{
  _DWORD *v8; // r4
  int v11; // r6
  _DWORD *v12; // r10
  int v13; // r0
  int v14; // r5
  int v15; // r9
  int v16; // r8
  int v18; // r4
  char *v19; // r0
  unsigned int v20; // r6
  _BYTE *v21; // r0
  unsigned int v22; // r0
  unsigned int v23; // r12
  unsigned int v24; // r2
  bool v25; // cf
  char v26; // r2
  int v27; // r2
  int v28; // r2
  unsigned int v29; // r0
  int v30; // r3
  int v31; // r7
  int v32; // r1
  char *v33; // r2
  unsigned int v34; // r6
  int v35; // r4
  int v36; // r0
  bool v37; // cc
  unsigned int v38; // lr
  _BYTE *v39; // r9
  int v40; // r11
  int v41; // r4
  int v42; // r0
  int v43; // r1
  unsigned int v44; // r6
  _BOOL4 v45; // r3
  int v46; // r11
  unsigned int v47; // r3
  unsigned int v48; // r9
  int v49; // r8
  char *v50; // r1
  _BYTE *v51; // r2
  int v52; // r4
  int v53; // r6
  char *v54; // r12
  int v55; // r0
  int v56; // r6
  int v57; // r0
  int v58; // r6
  int v59; // r0
  int v60; // r6
  int v61; // r0
  int v62; // r6
  int v63; // r0
  int v64; // r0
  int v65; // r0
  _BYTE *v66; // r3
  char v67; // r1
  int v68; // [sp+8h] [bp-64h]
  unsigned int v69; // [sp+Ch] [bp-60h]
  int v70; // [sp+10h] [bp-5Ch]
  _BYTE *ptr; // [sp+1Ch] [bp-50h]
  unsigned int v73; // [sp+24h] [bp-48h]
  _BYTE v74[32]; // [sp+28h] [bp-44h] BYREF
  char v75; // [sp+48h] [bp-24h] BYREF

  v8 = a7;
  v11 = a2 - 1;
  v12 = a8;
  if ( !a7 )
  {
    v8 = EVP_sha1();
  }

  if ( !a8 )
  {
    v12 = v8;
  }

  v13 = EVP_MD_size((int)v8);
  v14 = v13;
  if ( -2 * v13 + v11 <= a4 )
  {
    ERR_put_error(4, 160, 110, (int)"rsa_oaep.c", 58);
    return 0;
  }

  if ( v11 <= 2 * v13 )
  {
    ERR_put_error(4, 160, 120, (int)"rsa_oaep.c", 64);
    return 0;
  }

  v15 = 0;
  v16 = (int)&a1[v13 + 1];
  *a1 = 0;
  v68 = -2 * v13;
  if ( !EVP_Digest(a5, a6, v16, nullptr, v8, nullptr) )
  {
    return 0;
  }

  v18 = (int)(a1 + 1);
  memset((void *)(v16 + v14), 0, v68 + v11 - a4 - 1);
  v19 = (char *)(v16 + v11 - a4 - v14);
  *(v19 - 1) = 1;
  sub_4B2D8(v19, a3, a4);
  if ( RAND_bytes((int)(a1 + 1)) <= 0 )
  {
    return 0;
  }

  v20 = v11 - v14;
  v21 = CRYPTO_malloc(v20, (int)"rsa_oaep.c", 85);
  ptr = v21;
  if ( v21 )
  {
    if ( PKCS1_MGF1((int)v21, v20, v18, v14, v12) >= 0 )
    {
      if ( (int)v20 > 0 )
      {
        v22 = v20 >> 2;
        v23 = (unsigned int)&a1[v14 + 1];
        v24 = (unsigned int)&a1[v14 + 5];
        v25 = (unsigned int)ptr >= v24;
        if ( (unsigned int)ptr < v24 )
        {
          v25 = v23 >= (unsigned int)(ptr + 4);
        }

        v26 = v25;
        v69 = v20 >> 2;
        if ( v20 <= 3 )
        {
          v26 = 0;
        }

        if ( (((unsigned __int8)v23 | (unsigned __int8)ptr) & 3) != 0 )
        {
          v27 = 0;
        }
        else
        {
          v27 = v26 & 1;
        }

        v28 = v27 ^ 1;
        if ( !v22 )
        {
          v28 |= 1u;
        }

        v70 = 4 * v22;
        if ( v28 )
        {
          goto LABEL_60;
        }

        v29 = v22 - 7;
        if ( v20 >> 2 <= 8 )
        {
          v38 = 0;
          v40 = (int)&a1[v14 + 1];
          v39 = ptr;
        }
        else
        {
          v30 = (int)&a1[v14 + 33];
          v31 = 0;
          v32 = v30;
          v73 = v20;
          v33 = ptr + 32;
          v34 = v29;
          do
          {
            v35 = *((_DWORD *)v33 - 8);
            v36 = *(_DWORD *)(v30 - 32);
            v37 = v34 > v31 + 9;
            v38 = v31 + 8;
            __pld((void *)(v30 + 48));
            v23 = v30;
            v39 = v33;
            v40 = v32;
            *(_DWORD *)(v32 - 32) = v35 ^ v36;
            v31 += 8;
            *(_DWORD *)(v32 - 28) = *((_DWORD *)v33 - 7) ^ *(_DWORD *)(v30 - 28);
            *(_DWORD *)(v32 - 24) = *((_DWORD *)v33 - 6) ^ *(_DWORD *)(v30 - 24);
            *(_DWORD *)(v32 - 20) = *((_DWORD *)v33 - 5) ^ *(_DWORD *)(v30 - 20);
            *(_DWORD *)(v32 - 16) = *((_DWORD *)v33 - 4) ^ *(_DWORD *)(v30 - 16);
            *(_DWORD *)(v32 - 12) = *((_DWORD *)v33 - 3) ^ *(_DWORD *)(v30 - 12);
            *(_DWORD *)(v32 - 8) = *((_DWORD *)v33 - 2) ^ *(_DWORD *)(v30 - 8);
            v41 = *((_DWORD *)v33 - 1);
            v33 += 32;
            v42 = *(_DWORD *)(v30 - 4);
            v30 += 32;
            *(_DWORD *)(v32 - 4) = v41 ^ v42;
            v32 += 32;
          }
          while ( v37 );

          v18 = (int)(a1 + 1);
          v20 = v73;
        }

        v43 = 0;
        do
        {
          ++v38;
          *(_DWORD *)(v40 + v43) = *(_DWORD *)(v23 + v43) ^ *(_DWORD *)&v39[v43];
          v43 += 4;
        }
        while ( v69 > v38 );

        v15 = v70;
        if ( v20 != v70 )
        {
LABEL_60:
          do
          {
            *(_BYTE *)(v16 + v15) ^= ptr[v15];
            ++v15;
          }
          while ( (int)v20 > v15 );
        }
      }

      if ( PKCS1_MGF1((int)v74, v14, v16, v20, v12) >= 0 )
      {
        if ( v14 > 0 )
        {
          v44 = (unsigned int)v14 >> 2;
          v45 = (unsigned int)v14 > 3 && (v18 & 3) == 0;
          v46 = 4 * v44;
          v47 = !v45;
          if ( !v44 )
          {
            v47 |= 1u;
          }

          if ( v47 )
          {
            v46 = 0;
          }
          else
          {
            v48 = v44 - 7;
            if ( v44 <= 8 )
            {
              v54 = v74;
            }
            else
            {
              v49 = 0;
              v50 = &v75;
              v51 = a1 + 33;
              do
              {
                v52 = *((_DWORD *)v50 - 8);
                v53 = *((_DWORD *)v51 - 8);
                v37 = v48 > v49 + 9;
                v47 = v49 + 8;
                __pld(v51 + 48);
                v54 = v50;
                v49 += 8;
                v55 = v53 ^ v52;
                v56 = *((_DWORD *)v51 - 7);
                *((_DWORD *)v51 - 8) = v55;
                v18 = (int)v51;
                *((_DWORD *)v51 - 7) = v56 ^ *((_DWORD *)v50 - 7);
                v57 = *((_DWORD *)v51 - 5);
                *((_DWORD *)v51 - 6) ^= *((_DWORD *)v50 - 6);
                v58 = v57 ^ *((_DWORD *)v50 - 5);
                v59 = *((_DWORD *)v51 - 4);
                *((_DWORD *)v51 - 5) = v58;
                v60 = v59 ^ *((_DWORD *)v50 - 4);
                v61 = *((_DWORD *)v51 - 3);
                *((_DWORD *)v51 - 4) = v60;
                v62 = v61 ^ *((_DWORD *)v50 - 3);
                v63 = *((_DWORD *)v51 - 2);
                *((_DWORD *)v51 - 3) = v62;
                *((_DWORD *)v51 - 2) = v63 ^ *((_DWORD *)v50 - 2);
                v64 = *((_DWORD *)v50 - 1);
                v50 += 32;
                *((_DWORD *)v51 - 1) ^= v64;
                v51 += 32;
              }
              while ( v37 );

              v44 = (unsigned int)v14 >> 2;
            }

            v65 = 0;
            do
            {
              ++v47;
              *(_DWORD *)(v18 + v65) ^= *(_DWORD *)&v54[v65];
              v65 += 4;
            }
            while ( v44 > v47 );

            if ( v14 == v46 )
            {
              goto LABEL_x6F0;
            }
          }

          v66 = &a1[v46];
          do
          {
            v67 = v74[v46++];
            *++v66 ^= v67;
          }
          while ( v14 > v46 );
        }

LABEL_x6F0:
        CRYPTO_free(ptr);
        return 1;
      }
    }

    return 0;
  }

  ERR_put_error(4, 160, 65, (int)"rsa_oaep.c", 87);
  return 0;
}
