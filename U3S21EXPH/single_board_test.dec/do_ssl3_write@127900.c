int __fastcall do_ssl3_write(int *a1, int a2, int a3, int a4, int a5)
{
  int *v5; // r4
  int v6; // r9
  size_t v7; // r8
  _DWORD *v8; // r6
  bool v9; // zf
  _BOOL4 v10; // r10
  _DWORD *v11; // r5
  int v12; // r3
  int v13; // r0
  int result; // r0
  int v15; // r3
  int v16; // r2
  _BYTE *v17; // r3
  int v18; // r2
  int v19; // r2
  _BYTE *v20; // r11
  int v21; // r0
  int v22; // r12
  int v23; // r0
  _DWORD *v24; // r10
  int v25; // r0
  int v26; // r12
  int v27; // r3
  void (__fastcall *v28)(int, _DWORD, int, _BYTE *, int, int *, int); // r12
  int v29; // r0
  _DWORD *v30; // r5
  int v31; // r2
  int v32; // r0
  int v33; // r3
  int v34; // r2
  int v35; // r0
  int v36; // r3
  int v37; // r0
  int v38; // [sp+18h] [bp-1Ch]
  int v39; // [sp+18h] [bp-1Ch]
  int v40; // [sp+18h] [bp-1Ch]
  _BYTE *v41; // [sp+1Ch] [bp-18h]
  const void *v42; // [sp+20h] [bp-14h]
  int v43; // [sp+24h] [bp-10h]
  int v44; // [sp+28h] [bp-Ch]
  int v45; // [sp+2Ch] [bp-8h]

  v5 = a1;
  v6 = a2;
  v7 = a4;
  v8 = (_DWORD *)a1[22];
  v42 = (const void *)a3;
  if ( v8[66] )
  {
    return ssl3_write_pending(a1, a2, a3, a4);
  }

  if ( !v8[99] || (result = (*(int (**)(void))(a1[2] + 60))(), result > 0) )
  {
    if ( !v8[63] && !ssl3_setup_write_buffer(v5) )
    {
      return -1;
    }

    v9 = a5 == 0;
    if ( !a5 )
    {
      v9 = v7 == 0;
    }

    if ( v9 )
    {
      return 0;
    }

    v10 = 0;
    v11 = (_DWORD *)v5[22];
    if ( v5[48] )
    {
      v12 = v5[35];
      if ( !v12 )
      {
LABEL_xAF0:
        v10 = v12 == 0;
        v43 = 0;
        goto LABEL_xB00;
      }

      if ( EVP_MD_CTX_md(v5[36]) )
      {
        v13 = EVP_MD_CTX_md(v5[36]);
        v43 = EVP_MD_size(v13);
        if ( v43 < 0 )
        {
          return -1;
        }

LABEL_xB00:
        if ( v10 | a5 )
        {
          if ( a5 )
          {
            v15 = v8[63];
            v45 = 0;
            v16 = (6 - (_BYTE)v15) & 7;
            v17 = (_BYTE *)(v15 + v16);
            v8[65] = v16;

LABEL_x9AC:
            *v17 = v6;
            v18 = *v5;
            v11[76] = v6;
            v17[1] = BYTE1(v18);
            if ( v5[13] != 4369 || v5[100] )
            {
              v19 = *v5;
            }
            else
            {
              v19 = *v5;
              if ( *v5 >> 8 == 3 && v19 > 769 )
              {
                v20 = v17 + 3;
                LOBYTE(v19) = 1;
                goto LABEL_x9CE;
              }
            }

            v20 = v17 + 3;

LABEL_x9CE:
            v17[2] = v19;
            v21 = v5[35];
            v41 = v20 + 2;
            if ( v21 && (*(_DWORD *)(*(_DWORD *)(v5[2] + 100) + 56) & 1) != 0 )
            {
              v36 = EVP_CIPHER_CTX_flags(v21) & 0xF0007;
              if ( v36 == 2 )
              {
                v37 = EVP_CIPHER_CTX_iv_length(v5[35]);
                v44 = v37;
                if ( v37 > 1 )
                {
                  v22 = v37;
                  goto LABEL_x9F0;
                }
              }

              else if ( v36 == 6 )
              {
                v22 = 8;
                v44 = 8;
                goto LABEL_x9F0;
              }
            }

            v22 = 0;
            v44 = 0;

LABEL_x9F0:
            v23 = v5[37];
            v11[77] = v7;
            v11[79] = &v41[v22];
            v11[80] = v42;
            if ( v23 )
            {
              v24 = (_DWORD *)v5[22];
              v38 = v22;
              v25 = COMP_compress_block(v23, v24[79], 17408, v24[80], v24[77]);
              v26 = v38;
              if ( v25 < 0 )
              {
                ERR_put_error(20, 104, 141, "s3_pkt.c", 1012);
                return -1;
              }

              v27 = v24[79];
              v24[77] = v25;
              v24[80] = v27;
            }
            else
            {
              v40 = v22;
              sub_4B2D8(&v41[v22], v42, v7);
              v26 = v40;
              v11[80] = v11[79];
            }

            if ( v43 )
            {
              v39 = v26;
              v35 = (*(int (__fastcall **)(int *, _BYTE *, int))(*(_DWORD *)(v5[2] + 100) + 4))(
                      v5,
                      &v41[v26 + v11[77]],
                      1);
              v26 = v39;
              if ( v35 < 0 )
              {
                return -1;
              }

              v11[77] += v43;
            }

            v11[80] = v41;
            v11[79] = v41;
            if ( v44 )
            {
              v11[77] += v26;
            }

            if ( (**(int (__fastcall ***)(int *, int))(v5[2] + 100))(v5, 1) <= 0 )
            {
              return -1;
            }

            *v20 = BYTE1(v11[77]);
            v20[1] = v11[77];
            v28 = (void (__fastcall *)(int, _DWORD, int, _BYTE *, int, int *, int))v5[25];
            if ( v28 )
            {
              v28(1, 0, 256, v20 - 3, 5, v5, v5[26]);
            }

            v29 = v11[77];
            v11[76] = v6;
            result = v29 + 5;
            v11[77] = result;
            if ( a5 )
            {
              return result;
            }

            a2 = v6;
            a3 = (int)v42;
            a4 = v7;
            v30 = (_DWORD *)v5[22];
            v8[66] = v45 + result;
            a1 = v5;
            v30[90] = v7;
            v30[93] = v42;
            v30[91] = v6;
            v30[92] = v7;
            return ssl3_write_pending(a1, a2, a3, a4);
          }
        }
        else
        {
          v31 = v5[22];
          if ( !*(_DWORD *)(v31 + 228) )
          {
            if ( *(_DWORD *)(v31 + 224) )
            {
              if ( v6 == 23 )
              {
                v32 = do_ssl3_write(v5, 23, v42);
                if ( v32 <= 0 )
                {
                  return -1;
                }

                if ( v32 > 85 )
                {
                  ERR_put_error(20, 104, 68, "s3_pkt.c", 934);
                  return -1;
                }

                v31 = v5[22];
              }
              else
              {
                v32 = *(_DWORD *)(v31 + 228);
              }
            }
            else
            {
              v32 = 0;
            }

            *(_DWORD *)(v31 + 228) = 1;
            if ( v32 )
            {
              v45 = v32;
              v17 = (_BYTE *)(v8[63] + v32 + v8[65]);
              goto LABEL_x9AC;
            }
          }
        }

        v33 = v8[63];
        v45 = 0;
        v34 = (3 - (_BYTE)v33) & 7;
        v17 = (_BYTE *)(v33 + v34);
        v8[65] = v34;
        goto LABEL_x9AC;
      }
    }

    v12 = v5[35];
    goto LABEL_xAF0;
  }

  return result;
}
