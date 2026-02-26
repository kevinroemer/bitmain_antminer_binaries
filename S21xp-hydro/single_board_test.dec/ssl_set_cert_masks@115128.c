int __fastcall ssl_set_cert_masks(int result, int a2)
{
  _BOOL4 v2; // r12
  _DWORD *v3; // r4
  int v4; // r0
  int v5; // r5
  int v6; // r3
  int v7; // r6
  _BOOL4 v8; // r10
  int v9; // r3
  int v10; // r9
  int v11; // r2
  int v12; // r7
  int v13; // r8
  _BOOL4 v14; // r1
  int v15; // r2
  int v16; // r11
  int v17; // r5
  int v18; // r3
  int v19; // r6
  int v20; // r10
  int v21; // r9
  int v22; // r6
  int v23; // r7
  int v24; // r3
  _DWORD *v25; // r8
  int v26; // r1
  int v27; // r3
  int v28; // r2
  int pubkey; // r0
  int v30; // r2
  int v31; // r0
  int *v32; // r2
  int v33; // r0
  bool v34; // zf
  int v35; // [sp+4h] [bp-28h]
  _BOOL4 v36; // [sp+4h] [bp-28h]
  int v37; // [sp+8h] [bp-24h]
  int v38; // [sp+8h] [bp-24h]
  int v39; // [sp+Ch] [bp-20h]
  _BOOL4 v40; // [sp+10h] [bp-1Ch]
  int v41; // [sp+14h] [bp-18h]
  int v42; // [sp+14h] [bp-18h]
  int v43; // [sp+18h] [bp-14h]
  int v44; // [sp+1Ch] [bp-10h]
  int v45; // [sp+20h] [bp-Ch] BYREF
  int v46; // [sp+24h] [bp-8h] BYREF

  v3 = (_DWORD *)result;
  v45 = 0;
  v46 = 0;
  if ( result )
  {
    v4 = *(_DWORD *)(result + 28);
    if ( (*(_DWORD *)(a2 + 32) & 8) != 0 )
    {
      v5 = 512;
    }
    else
    {
      v5 = 1024;
    }

    if ( v4 )
    {
      if ( !v3[8] && v5 < 8 * RSA_size() )
      {
        v43 = 0;
        v44 = 1;
        goto LABEL_x2BC;
      }
    }
    else
    {
      v24 = v3[8];
      if ( !v24 )
      {
LABEL_x2B8:
        v44 = v24;
        v43 = v24;

LABEL_x2BC:
        result = v3[9];
        if ( result )
        {
          if ( !v3[10] )
          {
            result = DH_size();
            if ( v5 < 8 * result )
            {
              v41 = 0;
              v39 = 1;
              goto LABEL_x17A;
            }
          }
        }
        else
        {
          v6 = v3[10];
          if ( !v6 )
          {
LABEL_x176:
            v39 = v6;
            v41 = v6;

LABEL_x17A:
            v40 = v3[11] || v3[12] || v3[13] != 0;
            v7 = v3[21] & 1;
            if ( v7 )
            {
              result = EVP_PKEY_size(v3[16]);
              v8 = v5 >= 8 * result;
            }
            else
            {
              v8 = 0;
            }

            v9 = v3[42];
            v10 = v9 & 1;
            v11 = v3[35] & 2;
            if ( (v9 & 1) == 0 )
            {
              v2 = 0;
            }

            v12 = v3[28] & 2;
            v37 = v3[35] & 2;
            if ( (v9 & 1) != 0 )
            {
              result = EVP_PKEY_size(v3[37]);
              v2 = v5 >= 8 * result;
              v13 = v3[49] & 1;
              if ( (v3[49] & 1) == 0 )
              {
                v14 = 0;

LABEL_x1C4:
                v15 = v3[56] & 1;
                if ( !v3[64] )
                {
                  goto LABEL_x3F0;
                }

LABEL_x1D6:
                if ( v3[65] )
                {
                  v16 = 768;
                  v17 = 512;
                  if ( v3[57] )
                  {
                    goto LABEL_x1F2;
                  }

                  goto LABEL_x400;
                }

LABEL_x3F0:
                v16 = 256;
                v17 = 0;
                if ( v3[57] )
                {
LABEL_x1F2:
                  if ( v3[58] )
                  {
                    v17 = 512;
                  }
                  else
                  {
                    v16 = v17;
                  }

                  goto LABEL_x202;
                }

LABEL_x400:
                v16 = v17;

LABEL_x202:
                if ( v7 || (v12 ? (v18 = v44) : (v18 = 0), v18) )
                {
                  v17 |= 1u;
                }

                if ( v8 )
                {
                  v19 = v7 | v12;
                  v20 = 1;
                }
                else
                {
                  v19 = v7 | v12;
                  if ( v43 )
                  {
                    v20 = v19 != 0;
                  }
                  else
                  {
                    v20 = 0;
                  }
                }

                if ( v41 )
                {
                  v20 |= 8u;
                }

                if ( v39 )
                {
                  v17 |= 8u;
                }

                if ( v10 )
                {
                  v17 |= 2u;
                }

                if ( v2 )
                {
                  v20 |= 2u;
                }

                if ( v13 )
                {
                  v17 |= 4u;
                }

                if ( v14 )
                {
                  v20 |= 4u;
                }

                v21 = v19;
                if ( (v17 & 6) != 0 )
                {
                  v16 |= 8u;
                }

                if ( v19 )
                {
                  v16 |= 1u;
                  v21 = 1;
                }

                if ( v37 )
                {
                  v16 |= 2u;
                  v21 |= 2u;
                }

                v22 = v16 | 4;
                v23 = v21 | 4;
                if ( v15 )
                {
                  v25 = (_DWORD *)v3[50];
                  X509_check_purpose(v25, -1, 0);
                  v28 = v25[10] << 30;
                  if ( (v25[10] & 2) != 0 )
                  {
                    v28 = v25[11];
                  }
                  else
                  {
                    v27 = 1;
                    v39 = 1;
                  }

                  if ( (v25[10] & 2) != 0 )
                  {
                    v39 = v28 & 8;
                    v27 = v28 & 0x80;
                  }

                  if ( (v3[56] & 2) == 0 )
                  {
                    v27 = 0;
                  }

                  v38 = v27;
                  pubkey = X509_get_pubkey(v25, v26);
                  v30 = pubkey;
                  if ( pubkey )
                  {
                    v35 = pubkey;
                    v31 = EVP_PKEY_bits();
                    v30 = v35;
                    v42 = v31;
                  }
                  else
                  {
                    v42 = 0;
                  }

                  result = EVP_PKEY_free(v30);
                  v32 = (int *)v25[1];
                  if ( v32 )
                  {
                    result = *v32;
                    if ( *v32 )
                    {
                      v33 = OBJ_obj2nid();
                      result = OBJ_find_sigid_algs(v33, &v46, &v45);
                    }
                  }

                  if ( v39 )
                  {
                    v34 = v45 == 6;
                    if ( v45 != 6 )
                    {
                      v34 = v45 == 19;
                    }

                    if ( v34 )
                    {
                      v17 |= 32u;
                      v22 = v16 | 0x14;
                      if ( v42 <= 163 )
                      {
                        v20 |= 32u;
                        v23 = v21 | 0x14;
                      }
                    }

                    if ( v45 == 408 )
                    {
                      v17 |= 64u;
                      v22 |= 16u;
                      if ( v42 <= 163 )
                      {
                        v20 |= 64u;
                        v23 |= 16u;
                      }
                    }
                  }

                  if ( v38 )
                  {
                    v22 |= 64u;
                    v23 |= 64u;
                  }
                }

                if ( v40 )
                {
                  v17 |= 128u;
                  v20 |= 128u;
                }

                v3[2] = v17 | 0x100;
                v3[3] = v22 | 0x80;
                v3[4] = v20 | 0x100;
                v3[5] = v23 | 0x80;
                v3[1] = 1;
                return result;
              }
            }
            else
            {
              v13 = v3[49] & 1;
              if ( !v13 )
              {
                v14 = 0;
                goto LABEL_x1C4;
              }
            }

            v36 = v2;
            result = EVP_PKEY_size(v3[44]);
            v14 = v5 >= 8 * result;
            v2 = v36;
            v15 = v3[56] & 1;
            if ( !v3[64] )
            {
              goto LABEL_x3F0;
            }

            goto LABEL_x1D6;
          }
        }

        v6 = 1;
        goto LABEL_x176;
      }
    }

    v24 = 1;
    goto LABEL_x2B8;
  }

  return result;
}
