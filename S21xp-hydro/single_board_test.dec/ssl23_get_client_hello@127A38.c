int __fastcall ssl23_get_client_hello(int a1)
{
  int *v1; // r4
  int v2; // r3
  size_t v3; // r5
  unsigned int v4; // r7
  int v5; // r9
  signed int bytes; // r6
  int v7; // r8
  int v9; // r3
  int v10; // r3
  int v11; // r2
  void *v12; // r0
  void *v13; // r0
  int v14; // r3
  int v15; // r0
  int v16; // r3
  _BYTE *v17; // r3
  char v18; // r5
  int v19; // r3
  int v20; // r0
  void (__fastcall *v21)(_DWORD, int, _DWORD, int, int, int *, int); // r7
  unsigned __int8 *v22; // r3
  unsigned __int8 *v23; // r9
  unsigned int v24; // r7
  unsigned int v25; // r2
  unsigned int v26; // r10
  _BYTE *v27; // r8
  size_t v28; // r5
  _BYTE *v29; // r5
  unsigned __int8 *v30; // r1
  unsigned int i; // r3
  char v33; // r1
  int v34; // r5
  _DWORD *v35; // r1
  int v36; // r0
  int v37; // r2
  int v38; // r5
  int v39; // r1
  int v40; // r3
  void *v41; // r0
  int v42; // r3
  unsigned int v43; // r3
  int v44; // r3
  unsigned int v45; // r3
  bool v46; // zf
  bool v47; // cc
  int v48; // r3
  int v49; // r2
  unsigned int v50; // r2
  bool v51; // zf
  int v52; // r3
  _DWORD src[2]; // [sp+14h] [bp-10h] BYREF
  __int16 v54; // [sp+1Ch] [bp-8h]
  char v55; // [sp+1Eh] [bp-6h]

  v1 = (int *)a1;
  if ( *(_DWORD *)(a1 + 52) != 8720 )
  {
    v2 = *(_DWORD *)a1;
    v3 = 0;
    v4 = -1;
    v5 = 0;
    bytes = 0;
    v7 = -2;
    goto LABEL_x27A5C;
  }

  if ( !ssl3_setup_buffers((_DWORD *)a1) )
  {
    return -1;
  }

  bytes = ssl23_read_bytes(v1, 11u);
  if ( bytes != 11 )
  {
    return bytes;
  }

  v38 = v1[19];
  v39 = *(_DWORD *)(v38 + 4);
  src[0] = *(_DWORD *)v38;
  src[1] = v39;
  a1 = *(unsigned __int16 *)(v38 + 8);
  v55 = *(_BYTE *)(v38 + 10);
  v54 = a1;
  if ( (src[0] & 0x80) == 0 || (v5 = *(unsigned __int8 *)(v38 + 2), v5 != 1) )
  {
    if ( LOBYTE(src[0]) != 22 || *(_BYTE *)(v38 + 1) != 3 || *(_BYTE *)(v38 + 5) != 1 )
    {
      goto LABEL_x27D2A;
    }

    if ( *(_BYTE *)(v38 + 3) )
    {
      v43 = *(unsigned __int8 *)(v38 + 9);
      if ( v43 > 2 )
      {
LABEL_x27E90:
        if ( v43 > 3 )
        {
          goto LABEL_x27FD4;
        }

        if ( !*(_BYTE *)(v38 + 10) )
        {
          v44 = v1[64];
          if ( (v44 & 0x2000000) == 0 )
          {
LABEL_x27EA8:
            *v1 = 768;

LABEL_x27EAE:
            v2 = *v1;
            v4 = 2;
            v7 = 1;
            v3 = 11;
            v5 = 3;
            goto LABEL_x27A62;
          }

          if ( (v44 & 0x4000000) != 0 )
          {
            goto LABEL_x27D7A;
          }

          goto LABEL_x2801E;
        }

        if ( *(unsigned __int8 *)(v38 + 10) > 2u )
        {
LABEL_x27FD4:
          v52 = v1[64];
          if ( (v52 & 0x8000000) == 0 )
          {
            *v1 = 771;
            goto LABEL_x27EAE;
          }
        }
        else
        {
          v52 = v1[64];
          if ( *(_BYTE *)(v38 + 10) == 1 )
          {
            goto LABEL_x27FF0;
          }
        }

        if ( (v52 & 0x10000000) == 0 )
        {
          *v1 = 770;
          goto LABEL_x27EAE;
        }

LABEL_x27FF0:
        a1 = 32 * v52;
        if ( (v52 & 0x4000000) != 0 )
        {
          if ( (v52 & 0x2000000) != 0 )
          {
            goto LABEL_x27D7A;
          }

          goto LABEL_x27EA8;
        }

LABEL_x2801E:
        *v1 = 769;
        goto LABEL_x27EAE;
      }

LABEL_x27D2A:
      if ( !strncmp("GET ", (const char *)v38, 4u)
        || !strncmp("POST ", (const char *)v38, 5u)
        || !strncmp("HEAD ", (const char *)v38, 5u)
        || !strncmp("PUT ", (const char *)v38, 4u) )
      {
        ERR_put_error(20, 118, 156, "s23_srvr.c", 394);
        return -1;
      }

      a1 = strncmp("CONNECT", (const char *)v38, 7u);
      if ( !a1 )
      {
        ERR_put_error(20, 118, 155, "s23_srvr.c", 397);
        return -1;
      }

      goto LABEL_x27D7A;
    }

    v50 = *(unsigned __int8 *)(v38 + 4);
    if ( v50 > 4 )
    {
      v43 = *(unsigned __int8 *)(v38 + 9);
      if ( v43 <= 2 )
      {
        goto LABEL_x27D2A;
      }

      if ( v50 > 5 )
      {
        goto LABEL_x27E90;
      }
    }

    ERR_put_error(20, 118, 298, "s23_srvr.c", 348);
    return -1;
  }

  if ( !*(_BYTE *)(v38 + 3) )
  {
    if ( *(_BYTE *)(v38 + 4) == 2 && (v1[64] & 0x1000000) == 0 )
    {
      v4 = 0;
      v7 = -1;
      v3 = 11;
      v2 = *v1;
      goto LABEL_x27A5C;
    }

LABEL_x27D7A:
    v4 = -1;
    v7 = -2;
    v3 = 11;
    v5 = 0;
    v2 = *v1;
    goto LABEL_x27A5C;
  }

  if ( *(_BYTE *)(v38 + 3) != 3 )
  {
    goto LABEL_x27D7A;
  }

  v45 = *(unsigned __int8 *)(v38 + 4);
  if ( !*(_BYTE *)(v38 + 4) )
  {
    v48 = v1[64];
    goto LABEL_x27F52;
  }

  v46 = v45 == 2;
  v47 = v45 > 2;
  v48 = v1[64];
  if ( !v47 )
  {
    if ( !v46 )
    {
LABEL_x27F16:
      v5 = v48 & 0x4000000;
      if ( (v48 & 0x4000000) == 0 )
      {
        v49 = 769;

LABEL_x27F20:
        *v1 = v49;
        v1[13] = 8721;
        v4 = -1;
        v7 = -2;
        v3 = 11;
        v2 = v49;
        goto LABEL_x27A5C;
      }

LABEL_x27F52:
      v5 = v48 & 0x2000000;
      if ( (v48 & 0x2000000) != 0 )
      {
        v3 = 11;
        v51 = (v48 & 0x1000000) == 0;
        v2 = *v1;
        if ( v51 )
        {
          v4 = 0;
        }
        else
        {
          v4 = -1;
        }

        if ( v51 )
        {
          v7 = -1;
        }
        else
        {
          v7 = -2;
          v5 = 0;
        }

        if ( v51 )
        {
          v5 = 1;
        }

        goto LABEL_x27A5C;
      }

      v49 = 768;
      goto LABEL_x27F20;
    }

LABEL_x27FC8:
    v5 = v48 & 0x10000000;
    if ( (v48 & 0x10000000) == 0 )
    {
      v49 = 770;
      goto LABEL_x27F20;
    }

    goto LABEL_x27F16;
  }

  if ( (v48 & 0x8000000) != 0 )
  {
    goto LABEL_x27FC8;
  }

  v1[13] = 8721;
  v4 = -1;
  *v1 = 771;
  v7 = -2;
  v3 = 11;
  v5 = 0;
  v2 = 771;

LABEL_x27A5C:
  if ( v2 >= 772 )
  {
    OpenSSLDie("s23_srvr.c", 403, "s->version <= TLS_MAX_VERSION");
  }

LABEL_x27A62:
  if ( v2 > 770 || (*(_DWORD *)(v1[38] + 56) & 0x30000) == 0 )
  {
    if ( v1[13] != 8721 )
    {
      if ( v5 == 1 )
      {
        if ( v1[21] )
        {
          ssl2_clear(v1);
        }

        else if ( !ssl2_new(v1) )
        {
          return -1;
        }

        if ( v1[22] )
        {
          ssl3_free((int)v1);
        }

        if ( BUF_MEM_grow_clean(v1[15], 16383) )
        {
          v9 = v1[64];
          v1[13] = 8208;
          v46 = (v9 & 0x6000000) == 100663296;
          v10 = v1[21];
          v11 = !v46;
          v12 = *(void **)(v10 + 48);
          *(_DWORD *)(v10 + 12) = v11;
          v1[14] = 240;
          v1[20] = v3;
          v1[19] = (int)v12;
          v13 = memcpy(v12, src, v3);
          v14 = v1[21];
          *(_DWORD *)(v14 + 40) = bytes;
          *(_DWORD *)(v14 + 44) = 0;
          v15 = SSLv2_server_method(v13);
          v16 = *(_DWORD *)(v15 + 16);
          v1[2] = v15;
          v1[8] = v16;
          goto LABEL_x27A82;
        }

        return -1;
      }

      if ( v7 != 1 )
      {
LABEL_x27A82:
        if ( v4 <= 2 )
        {
          v1[17] = 0;
          return SSL_accept((int)v1);
        }

        ERR_put_error(20, 118, 252, "s23_srvr.c", 640);
        return -1;
      }

LABEL_x27C82:
      switch ( v2 )
      {
        case 2:
          v36 = SSLv2_server_method(a1);
          break;

        case 768:
          v36 = SSLv3_server_method();
          break;

        case 769:
          v36 = TLSv1_server_method();
          break;

        case 770:
          v36 = TLSv1_1_server_method();
          break;

        case 771:
          v36 = TLSv1_2_server_method();
          break;

        default:
          goto LABEL_x27DCC;
      }

      if ( v36 )
      {
        v1[2] = v36;
        if ( ssl_init_wbio_buffer((int)v1, 1) )
        {
          v1[13] = 8464;
          if ( v5 != 3 )
          {
            v37 = v1[22];
            v1[20] = 0;
            *(_DWORD *)(v37 + 248) = 0;
            *(_DWORD *)(v37 + 244) = 0;

LABEL_x27CE2:
            v1[8] = *(_DWORD *)(v1[2] + 16);
            goto LABEL_x27A82;
          }

          v40 = v1[22];
          v1[20] = bytes;
          v1[14] = 240;
          v41 = *(void **)(v40 + 236);
          if ( v41 )
          {
LABEL_x27DF6:
            v1[19] = (int)v41;
            memcpy(v41, src, bytes);
            v42 = v1[22];
            *(_DWORD *)(v42 + 248) = bytes;
            *(_DWORD *)(v42 + 244) = 0;
            goto LABEL_x27CE2;
          }

          if ( ssl3_setup_read_buffer(v1) )
          {
            v41 = *(void **)(v1[22] + 236);
            goto LABEL_x27DF6;
          }
        }

        return -1;
      }

LABEL_x27DCC:
      ERR_put_error(20, 118, 258, "s23_srvr.c", 602);
      return -1;
    }

    v17 = (_BYTE *)v1[19];
    v18 = v17[4];
    bytes = (unsigned __int8)v17[1] | ((*v17 & 0x7F) << 8);
    if ( bytes > 4096 )
    {
      ERR_put_error(20, 118, 214, "s23_srvr.c", 444);
      return -1;
    }

    if ( bytes > 8 )
    {
      v20 = ssl23_read_bytes(v1, bytes + 2);
      if ( v20 <= 0 )
      {
        return v20;
      }

      ssl3_finish_mac((int)v1, v1[19] + 2, v1[20] - 2);
      v21 = (void (__fastcall *)(_DWORD, int, _DWORD, int, int, int *, int))v1[25];
      if ( v21 )
      {
        v21(0, 2, 0, v1[19] + 2, v1[20] - 2, v1, v1[26]);
      }

      v22 = (unsigned __int8 *)v1[19];
      v23 = v22 + 11;
      v24 = v22[6] | (v22[5] << 8);
      v25 = v22[10] | (v22[9] << 8);
      v26 = (v22[8] | (v22[7] << 8)) + v24;
      v27 = *(_BYTE **)(v1[15] + 4);
      if ( v25 + 11 + v26 == v1[20] )
      {
        v27[5] = v18;
        *v27 = 1;
        if ( v25 >= 32 )
        {
          v28 = 32;
        }
        else
        {
          v28 = v25;
        }

        v27[4] = 3;
        memset(v27 + 6, 0, 32u);
        memcpy(&v27[32 - v28 + 6], &v23[v26], v28);
        LOWORD(a1) = 0;
        v29 = v27 + 41;
        v27[38] = 0;
        if ( v24 )
        {
          v30 = v23;
          for ( i = 0; i < v24; i += 3 )
          {
            if ( !v23[i] )
            {
              LOWORD(a1) = a1 + 2;
              *v29 = v30[1];
              v29[1] = v30[2];
              v29 += 2;
            }

            v30 += 3;
          }

          v33 = BYTE1(a1);
          a1 = (unsigned __int8)a1;
        }
        else
        {
          a1 = 0;
          v33 = 0;
        }

        v27[39] = v33;
        v4 = 1;
        v27[40] = a1;
        v5 = 2;
        *v29 = 1;
        v29[1] = 0;
        v34 = (int)&v29[-*(_DWORD *)(v1[15] + 4) - 2];
        v27[3] = v34;
        v27[1] = BYTE2(v34);
        v27[2] = BYTE1(v34);
        v35 = (_DWORD *)v1[22];
        v2 = *v1;
        v35[213] = 1;
        v35[208] = 1;
        v35[207] = v34;
        goto LABEL_x27C82;
      }

      v19 = 483;
    }
    else
    {
      v19 = 449;
    }

    bytes = -1;
    ERR_put_error(20, 118, 213, "s23_srvr.c", v19);
    return bytes;
  }

  ERR_put_error(20, 118, 379, "s23_srvr.c", 407);
  return -1;
}
