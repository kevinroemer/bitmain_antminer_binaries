int __fastcall ssl3_get_server_hello(int a1)
{
  int v1; // r3
  _DWORD *v3; // r7
  int v4; // r0
  int v5; // r5
  int v6; // r3
  int v7; // r2
  Elf32_Sym *v8; // r2
  unsigned __int8 *v9; // r8
  int v10; // r3
  unsigned __int8 *v11; // r2
  _DWORD *v12; // r10
  int v13; // r12
  int v14; // lr
  int v15; // r6
  int v16; // r6
  int v17; // r12
  int v18; // lr
  size_t v19; // r6
  int (__fastcall *v20)(int, _DWORD *, _DWORD *, _DWORD, _DWORD **, int); // r12
  _DWORD *v21; // r9
  int v22; // r1
  _DWORD *v23; // r3
  _DWORD *cipher_by_char; // r0
  _DWORD *v25; // r9
  int v26; // r3
  char *v27; // r10
  _DWORD *v28; // r0
  _DWORD *v29; // r6
  int ciphers_by_id; // r0
  int v31; // r3
  int v32; // r2
  int v33; // r2
  int v34; // r1
  int v35; // r1
  _DWORD *v36; // r7
  size_t v38; // r2
  int v39; // r3
  int v40; // r6
  int *v41; // r0
  int *v42; // r1
  int v43; // r3
  int v44; // r2
  int v45; // r3
  void *src[2]; // [sp+Ch] [bp-Ch] BYREF
  _DWORD *v47; // [sp+14h] [bp-4h] BYREF

  v1 = *(_DWORD *)(a1 + 8);
  v3 = *(_DWORD **)(a1 + 152);
  if ( (*(_DWORD *)(*(_DWORD *)(v1 + 100) + 56) & 8) != 0 )
  {
    *(_DWORD *)(a1 + 268) = 1;
  }

  v4 = (*(int (__fastcall **)(int, int))(v1 + 48))(a1, 4384);
  v5 = v4;
  if ( src[1] )
  {
    v6 = *(_DWORD *)(a1 + 8);
    v7 = *(_DWORD *)(a1 + 88);
    if ( (*(_DWORD *)(*(_DWORD *)(v6 + 100) + 56) & 8) != 0 )
    {
      *(_DWORD *)(a1 + 268) = 0;
      if ( *(_DWORD *)(v7 + 832) == 3 )
      {
        if ( !**(_DWORD **)(a1 + 92) )
        {
          v5 = 1;
          *(_DWORD *)(v7 + 852) = 1;
          return v5;
        }

        v45 = 928;
        goto LABEL_xF1AE;
      }
    }

    if ( *(_DWORD *)(v7 + 832) != 2 )
    {
      v45 = 936;

LABEL_xF1AE:
      ERR_put_error(20, 146, 114, "s3_clnt.c", v45);
      v44 = 10;
      goto LABEL_xF11A;
    }

    v8 = *(Elf32_Sym **)v6;
    v9 = *(unsigned __int8 **)(a1 + 64);
    src[0] = v9;
    if ( v8 != (Elf32_Sym *)((char *)&stru_1FFF4.st_size + 3) )
    {
      v10 = *(_DWORD *)a1;
      v11 = v9;

LABEL_xEE50:
      if ( *v11 != v10 >> 8 || v11[1] != (unsigned __int8)v10 )
      {
        ERR_put_error(20, 146, 266, "s3_clnt.c", 965);
        v44 = 70;
        *(_DWORD *)a1 = *(_DWORD *)a1 & 0xFF00 | *((unsigned __int8 *)src[0] + 1);
        goto LABEL_xF11A;
      }

      v12 = *(_DWORD **)(a1 + 88);
      src[0] = v11 + 2;
      v13 = *(_DWORD *)(v11 + 6);
      v14 = *(_DWORD *)(v11 + 10);
      v15 = *(_DWORD *)(v11 + 14);
      v12[40] = *(_DWORD *)(v11 + 2);
      v12[41] = v13;
      v12[42] = v14;
      v12[43] = v15;
      v16 = *(_DWORD *)(v11 + 30);
      v17 = *(_DWORD *)(v11 + 22);
      v18 = *(_DWORD *)(v11 + 26);
      v12[44] = *(_DWORD *)(v11 + 18);
      v12[45] = v17;
      v12[46] = v18;
      v12[47] = v16;
      *(_DWORD *)(a1 + 108) = 0;
      v19 = v11[34];
      src[0] = v11 + 35;
      if ( v19 > 32 )
      {
        ERR_put_error(20, 146, 300, "s3_clnt.c", 984);
        v44 = 47;
        goto LABEL_xF11A;
      }

      if ( *(int *)a1 <= 768 )
      {
        v21 = *(_DWORD **)(a1 + 192);
      }
      else
      {
        v20 = *(int (__fastcall **)(int, _DWORD *, _DWORD *, _DWORD, _DWORD **, int))(a1 + 360);
        v21 = *(_DWORD **)(a1 + 192);
        if ( v20 && v21[57] )
        {
          v22 = *(_DWORD *)(a1 + 364);
          v47 = nullptr;
          v21[4] = 48;
          if ( !v20(a1, v21 + 5, v21 + 4, 0, &v47, v22) )
          {
            ERR_put_error(20, 146, 68, "s3_clnt.c", 1011);
            v44 = 80;
            goto LABEL_xF11A;
          }

          v23 = *(_DWORD **)(a1 + 192);
          cipher_by_char = v47;
          v25 = v23;
          if ( !v47 )
          {
            cipher_by_char = ssl_get_cipher_by_char(a1, (int)src[0] + v19);
            v23 = *(_DWORD **)(a1 + 192);
          }

          v25[45] = cipher_by_char;
          v21 = v23;
          v26 = v23[17];
          if ( !v19 )
          {
            goto LABEL_xEF22;
          }

          goto LABEL_xF05A;
        }
      }

      v26 = v21[17];
      if ( !v19 )
      {
        goto LABEL_xEF22;
      }

LABEL_xF05A:
      if ( v26 == v19 )
      {
        v27 = (char *)src[0];
        if ( !memcmp(src[0], v21 + 18, v19) )
        {
          v38 = *(_DWORD *)(a1 + 156);
          if ( v38 != v21[26] || memcmp(v21 + 27, (const void *)(a1 + 160), v38) )
          {
            ERR_put_error(20, 146, 272, "s3_clnt.c", 1025);
            v44 = 47;
            goto LABEL_xF11A;
          }

          *(_DWORD *)(a1 + 108) = 1;

LABEL_xEF3C:
          src[0] = &v27[v19];
          v28 = ssl_get_cipher_by_char(a1, (int)&v27[v19]);
          v29 = v28;
          if ( !v28 )
          {
            ERR_put_error(20, 146, 248, "s3_clnt.c", 1050);
            v44 = 47;
            goto LABEL_xF11A;
          }

          if ( (v3[6] & v28[7]) != 0 || (v3[2] & v28[3]) != 0 || (v3[3] & v28[4]) != 0 )
          {
            v43 = 1060;
          }
          else
          {
            src[0] = (char *)src[0] + (*(int (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)(a1 + 8) + 76))(0, 0);
            ciphers_by_id = ssl_get_ciphers_by_id(a1);
            if ( sk_find(ciphers_by_id, v29) >= 0 )
            {
              v31 = *(_DWORD *)(a1 + 192);
              v32 = *(_DWORD *)(v31 + 180);
              if ( v32 )
              {
                *(_DWORD *)(v31 + 184) = *(_DWORD *)(v32 + 8);
              }

              v33 = *(_DWORD *)(a1 + 108);
              if ( v33 && *(_DWORD *)(v31 + 184) != v29[2] )
              {
                ERR_put_error(20, 146, 197, "s3_clnt.c", 1089);
                v44 = 47;
                goto LABEL_xF11A;
              }

              v34 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 100);
              *(_DWORD *)(*(_DWORD *)(a1 + 88) + 836) = v29;
              if ( (*(_DWORD *)(v34 + 56) & 2) != 0 )
              {
LABEL_xEFC0:
                v35 = *(unsigned __int8 *)src[0]++;
                if ( v33 && *(_DWORD *)(*(_DWORD *)(a1 + 192) + 176) != v35 )
                {
                  ERR_put_error(20, 146, 344, "s3_clnt.c", 1122);
                  v44 = 47;
                }
                else
                {
                  if ( v35 )
                  {
                    if ( (*(_DWORD *)(a1 + 256) & 0x20000) != 0 )
                    {
                      ERR_put_error(20, 146, 343, "s3_clnt.c", 1129);
                      v44 = 47;
                      goto LABEL_xF11A;
                    }

                    v36 = ssl3_comp_find(*(_DWORD *)(*(_DWORD *)(a1 + 228) + 152), v35);
                    if ( !v36 )
                    {
                      ERR_put_error(20, 146, 257, "s3_clnt.c", 1137);
                      v44 = 47;
                      goto LABEL_xF11A;
                    }
                  }
                  else
                  {
                    v36 = nullptr;
                  }

                  *(_DWORD *)(*(_DWORD *)(a1 + 88) + 908) = v36;
                  if ( !ssl_parse_serverhello_tlsext(a1, (unsigned int *)src, (int)v9, v5) )
                  {
                    ERR_put_error(20, 146, 227, "s3_clnt.c", 1147);
                    goto LABEL_xF122;
                  }

                  if ( src[0] == &v9[v5] )
                  {
                    return 1;
                  }

                  ERR_put_error(20, 146, 115, "s3_clnt.c", 1155);
                  v44 = 50;
                }

LABEL_xF11A:
                ssl3_send_alert(a1, 2, v44);

LABEL_xF122:
                v5 = -1;
                *(_DWORD *)(a1 + 52) = 5;
                return v5;
              }

              if ( ssl3_digest_cached_records(a1) )
              {
                v33 = *(_DWORD *)(a1 + 108);
                goto LABEL_xEFC0;
              }

LABEL_xF1E0:
              v44 = 80;
              goto LABEL_xF11A;
            }

            v43 = 1070;
          }

          ERR_put_error(20, 146, 261, "s3_clnt.c", v43);
          v44 = 47;
          goto LABEL_xF11A;
        }

        goto LABEL_xF0E0;
      }

LABEL_xEF22:
      if ( !v26 )
      {
LABEL_xEF28:
        v21[17] = v19;
        memcpy(v21 + 18, src[0], v19);
        v27 = (char *)src[0];
        goto LABEL_xEF3C;
      }

LABEL_xF0E0:
      if ( !ssl_get_new_session((int *)a1, 0) )
      {
        goto LABEL_xF1E0;
      }

      v21 = *(_DWORD **)(a1 + 192);
      goto LABEL_xEF28;
    }

    v39 = *(_DWORD *)(a1 + 256);
    v40 = v9[1] | (*v9 << 8);
    if ( v40 == 65277 )
    {
      if ( (v39 & 0x8000000) == 0 )
      {
        v41 = (int *)DTLSv1_2_client_method(v4, 16 * v39);
        *(_DWORD *)(a1 + 8) = v41;
        goto LABEL_xF0D2;
      }

      if ( (*(_DWORD *)(*(_DWORD *)(a1 + 152) + 56) & 0x30000) == 0 )
      {
LABEL_xF190:
        ERR_put_error(20, 146, 266, "s3_clnt.c", 956);
        *(_DWORD *)a1 = v40;
        v44 = 70;
        goto LABEL_xF11A;
      }
    }

    else if ( (*(_DWORD *)(*(_DWORD *)(a1 + 152) + 56) & 0x30000) == 0 )
    {
      if ( v40 == 65279 && (v39 & 0x4000000) == 0 )
      {
        v41 = (int *)DTLSv1_client_method();
        *(_DWORD *)(a1 + 8) = v41;

LABEL_xF0D2:
        v10 = *v41;
        v42 = *(int **)(a1 + 192);
        v11 = (unsigned __int8 *)src[0];
        *(_DWORD *)a1 = *v41;
        *v42 = v10;
        goto LABEL_xEE50;
      }

      goto LABEL_xF190;
    }

    ERR_put_error(20, 146, 387, "s3_clnt.c", 949);
    *(_DWORD *)a1 = v40;
    v44 = 70;
    goto LABEL_xF11A;
  }

  return v5;
}
