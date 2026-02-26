int __fastcall PKCS5_PBKDF2_HMAC(const char *a1, size_t a2, int a3, int a4, int a5, int a6, signed int a7, char *a8)
{
  signed int v12; // r8
  unsigned int v13; // r11
  _BOOL4 v14; // r3
  int v15; // r5
  int v16; // r3
  int v17; // r5
  char *v18; // r2
  char *v19; // r0
  int v20; // r4
  int v21; // r1
  bool v22; // cc
  int v23; // r6
  unsigned int v24; // r3
  char *v25; // lr
  int v26; // r1
  int v27; // r6
  int v28; // r4
  int v29; // r6
  char *v30; // r4
  int v31; // r1
  int v32; // r6
  int v33; // r1
  int v34; // r6
  int v35; // r1
  int v36; // r6
  int v37; // r6
  char *v38; // r1
  int v39; // r5
  signed int v40; // r3
  bool v41; // zf
  int v42; // [sp+8h] [bp-214h]
  int v43; // [sp+Ch] [bp-210h]
  int v44; // [sp+10h] [bp-20Ch]
  int v45; // [sp+18h] [bp-204h]
  int v46; // [sp+20h] [bp-1FCh]
  signed int v47; // [sp+24h] [bp-1F8h]
  _BYTE v50[4]; // [sp+34h] [bp-1E8h] BYREF
  _BYTE v51[32]; // [sp+38h] [bp-1E4h] BYREF
  char v52; // [sp+58h] [bp-1C4h] BYREF
  int v53[52]; // [sp+78h] [bp-1A4h] BYREF
  _DWORD v54[53]; // [sp+148h] [bp-D4h] BYREF

  v44 = EVP_MD_size(a6);
  if ( v44 < 0 )
  {
    return 0;
  }

  HMAC_CTX_init(v53);
  if ( a1 )
  {
    if ( a2 == -1 )
    {
      a2 = strlen(a1);
    }
  }
  else
  {
    a2 = 0;
  }

  if ( HMAC_Init_ex(v53, a1, a2, a6, 0) )
  {
    if ( !a7 )
    {
LABEL_x4134:
      HMAC_CTX_cleanup((int)v53);
      return 1;
    }

    v47 = a7;
    v46 = 1;
    while ( 1 )
    {
      v12 = v47;
      v50[3] = v46;
      v50[0] = HIBYTE(v46);
      v50[1] = BYTE2(v46);
      if ( v47 >= v44 )
      {
        v12 = v44;
      }

      v50[2] = BYTE1(v46);
      if ( !HMAC_CTX_copy(v54, v53) )
      {
        break;
      }

      if ( !HMAC_Update(v54, a3, a4) || !HMAC_Update(v54, (int)v50, 4) || !HMAC_Final(v54, (int)v51, 0) )
      {
LABEL_x414C:
        HMAC_CTX_cleanup((int)v53);
        HMAC_CTX_cleanup((int)v54);
        return 0;
      }

      HMAC_CTX_cleanup((int)v54);
      memcpy(a8, v51, v12);
      if ( a5 > 1 )
      {
        v13 = (unsigned int)v12 >> 2;
        v14 = (unsigned int)v12 > 3 && ((unsigned __int8)a8 & 3) == 0;
        v15 = 4 * v13;
        v16 = !v14;
        if ( !v13 )
        {
          v16 |= 1u;
        }

        if ( v16 )
        {
          v15 = 0;
        }

        v43 = v16;
        v45 = v15;
        v42 = 1;
        while ( HMAC_CTX_copy(v54, v53) )
        {
          if ( !HMAC_Update(v54, (int)v51, v44) || !HMAC_Final(v54, (int)v51, 0) )
          {
            goto LABEL_x414C;
          }

          HMAC_CTX_cleanup((int)v54);
          if ( v12 > 0 )
          {
            v17 = v43;
            if ( v43 )
            {
              goto LABEL_x40FA;
            }

            if ( v13 <= 8 )
            {
              v38 = a8;
              v24 = 0;
              v30 = v51;
            }
            else
            {
              v18 = a8 + 32;
              v19 = &v52;
              do
              {
                v20 = *((_DWORD *)v19 - 8);
                v21 = *((_DWORD *)v18 - 8);
                v22 = v13 - 7 > v17 + 9;
                v23 = *((_DWORD *)v18 - 7);
                v24 = v17 + 8;
                __pld(v18 + 48);
                v25 = v18;
                v17 += 8;
                *((_DWORD *)v18 - 8) = v21 ^ v20;
                v26 = v23 ^ *((_DWORD *)v19 - 7);
                v27 = *((_DWORD *)v18 - 6);
                *((_DWORD *)v18 - 7) = v26;
                v28 = v27 ^ *((_DWORD *)v19 - 6);
                v29 = *((_DWORD *)v18 - 5);
                *((_DWORD *)v18 - 6) = v28;
                v30 = v19;
                v31 = v29 ^ *((_DWORD *)v19 - 5);
                v32 = *((_DWORD *)v18 - 4);
                *((_DWORD *)v18 - 5) = v31;
                v33 = v32 ^ *((_DWORD *)v19 - 4);
                v34 = *((_DWORD *)v18 - 3);
                *((_DWORD *)v18 - 4) = v33;
                v35 = v34 ^ *((_DWORD *)v19 - 3);
                v36 = *((_DWORD *)v18 - 2);
                *((_DWORD *)v18 - 3) = v35;
                *((_DWORD *)v18 - 2) = v36 ^ *((_DWORD *)v19 - 2);
                v37 = *((_DWORD *)v19 - 1);
                v19 += 32;
                *((_DWORD *)v18 - 1) ^= v37;
                v18 += 32;
              }
              while ( v22 );

              v38 = v25;
            }

            v39 = 0;
            do
            {
              ++v24;
              *(_DWORD *)&v38[v39] ^= *(_DWORD *)&v30[v39];
              v39 += 4;
            }
            while ( v13 > v24 );

            if ( v12 != 4 * v13 )
            {
LABEL_x40FA:
              v40 = v45;
              do
              {
                a8[v40] ^= v51[v40];
                ++v40;
              }
              while ( v12 > v40 );
            }
          }

          if ( ++v42 == a5 )
          {
            goto LABEL_x411E;
          }
        }

        break;
      }

LABEL_x411E:
      a8 += v12;
      v41 = v47 == v12;
      v47 -= v12;
      ++v46;
      if ( v41 )
      {
        goto LABEL_x4134;
      }
    }
  }

  HMAC_CTX_cleanup((int)v53);
  return 0;
}
