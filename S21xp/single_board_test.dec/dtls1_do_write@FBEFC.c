int __fastcall dtls1_do_write(_DWORD *a1, int a2)
{
  unsigned int v4; // r4
  int v5; // r3
  bool v6; // zf
  int v7; // r3
  int v8; // r0
  int v9; // r0
  int v10; // r11
  int v11; // r0
  int v12; // r0
  int result; // r0
  int v14; // r9
  int v15; // r7
  unsigned int v16; // r3
  unsigned int v17; // r0
  unsigned int v18; // r4
  unsigned int v19; // r3
  size_t max_send_fragment; // r4
  int v21; // r2
  int v22; // r3
  char v23; // r0
  int v24; // r1
  _BYTE *v25; // r3
  int v26; // r3
  int v27; // r2
  int v28; // r1
  int v29; // r3
  int v30; // r0
  int wbio; // r0
  int v32; // r3
  int v33; // r2
  int v34; // lr
  _BYTE *v35; // r1
  size_t v36; // r2
  __int16 v37; // r0
  void (__fastcall *v38)(int, _DWORD, int, _DWORD, size_t, _DWORD *, _DWORD); // r7
  int v39; // [sp+14h] [bp-10h]
  size_t v40[2]; // [sp+1Ch] [bp-8h] BYREF

  if ( !((int (*)(void))dtls1_query_mtu)() )
  {
    return -1;
  }

  v4 = *(_DWORD *)(a1[32] + 284);
  if ( v4 < dtls1_min_mtu(a1) )
  {
    return -1;
  }

  v5 = a1[30];
  v6 = v5 == 0;
  if ( !v5 )
  {
    v6 = a2 == 22;
  }

  if ( v6 && a1[29] != *(_DWORD *)(a1[32] + 292) + 12 )
  {
    return -1;
  }

  v7 = a1[256];
  if ( !v7 )
  {
    goto LABEL_xBF4E;
  }

  v8 = a1[251];
  if ( !v8 )
  {
LABEL_xC0E4:
    v30 = EVP_MD_CTX_md(v7);
    v10 = EVP_MD_size(v30);
    goto LABEL_xBF52;
  }

  v9 = EVP_CIPHER_CTX_cipher(v8);
  if ( (EVP_CIPHER_flags(v9) & 0x200000) == 0 )
  {
    v7 = a1[256];
    goto LABEL_xC0E4;
  }

LABEL_xBF4E:
  v10 = 0;

LABEL_xBF52:
  v11 = a1[251];
  if ( v11 && (v12 = EVP_CIPHER_CTX_cipher(v11), (EVP_CIPHER_flags(v12) & 0xF0007) == 2) )
  {
    v39 = 2 * EVP_CIPHER_CTX_block_size(a1[251]);
  }
  else
  {
    v39 = 0;
  }

  result = a1[29];
  a1[5] = 1;
  v14 = 1;
  v15 = 0;
  while ( result )
  {
    if ( a2 == 22 )
    {
      v16 = a1[30];
      if ( v16 )
      {
        if ( v15 )
        {
          if ( v16 <= 12 )
          {
            return -1;
          }

          a1[30] = v16 - 12;
          a1[29] = result + 12;
        }
        else
        {
          v15 = *(_DWORD *)(a1[32] + 300);
        }
      }
    }

    v17 = BIO_ctrl(a1[3], 13, 0, 0) + v10 + 13 + v39;
    v18 = *(_DWORD *)(a1[32] + 284);
    if ( v17 >= v18 || (max_send_fragment = v18 - v17, max_send_fragment <= 12) )
    {
      result = BIO_ctrl(a1[3], 11, 0, 0);
      if ( result <= 0 )
      {
        a1[5] = 2;
        return result;
      }

      v19 = *(_DWORD *)(a1[32] + 284);
      if ( v19 <= v10 + v39 + 25 )
      {
        return -1;
      }

      max_send_fragment = v19 - 13 - (v10 + v39);
    }

    if ( max_send_fragment >= a1[29] )
    {
      max_send_fragment = a1[29];
    }

    if ( ssl_get_max_send_fragment((int)a1) < max_send_fragment )
    {
      max_send_fragment = ssl_get_max_send_fragment((int)a1);
    }

    if ( a2 == 22 )
    {
      if ( max_send_fragment <= 11 )
      {
        return -1;
      }

      v21 = a1[32];
      v22 = a1[30];
      v23 = *(_BYTE *)(v21 + 288);
      v24 = *(_DWORD *)(a1[27] + 4);
      *(_DWORD *)(v21 + 300) = v15;
      *(_DWORD *)(v21 + 304) = max_send_fragment - 12;
      *(_BYTE *)(v24 + v22) = v23;
      v25 = (_BYTE *)(v22 + v24);
      v25[1] = *(_WORD *)(v21 + 294);
      v25[2] = BYTE1(*(_DWORD *)(v21 + 292));
      v25[3] = *(_DWORD *)(v21 + 292);
      v25[4] = HIBYTE(*(_WORD *)(v21 + 296));
      v25[5] = *(_WORD *)(v21 + 296);
      v25[6] = *(_WORD *)(v21 + 302);
      v25[7] = BYTE1(*(_DWORD *)(v21 + 300));
      v25[8] = *(_DWORD *)(v21 + 300);
      v25[9] = *(_WORD *)(v21 + 306);
      v25[10] = BYTE1(*(_DWORD *)(v21 + 304));
      v25[11] = *(_DWORD *)(v21 + 304);
    }

    if ( dtls1_write_bytes((int)a1, a2, (const void *)(a1[30] + *(_DWORD *)(a1[27] + 4)), max_send_fragment, v40) <= 0 )
    {
      if ( !v14 )
      {
        return -1;
      }

      wbio = SSL_get_wbio((int)a1);
      if ( BIO_ctrl(wbio, 43, 0, 0) <= 0 )
      {
        return -1;
      }

      v14 = SSL_get_options((int)a1) & 0x1000;
      if ( v14 || !dtls1_query_mtu(a1) )
      {
        return -1;
      }

      result = a1[29];
    }
    else
    {
      if ( max_send_fragment != v40[0] )
      {
        return -1;
      }

      if ( a2 != 22 || (v32 = a1[32], *(_DWORD *)(v32 + 400)) )
      {
        v26 = a1[29];
        if ( v26 == max_send_fragment )
        {
          goto LABEL_xC1B8;
        }
      }
      else
      {
        v33 = a1[30];
        v34 = *(_DWORD *)(a1[27] + 4);
        v35 = (_BYTE *)(v34 + v33);
        if ( v15 || *a1 == 256 )
        {
          v35 += 12;
          v36 = max_send_fragment - 12;
        }
        else
        {
          *(_BYTE *)(v34 + v33) = *(_BYTE *)(v32 + 288);
          v35[1] = *(_WORD *)(v32 + 294);
          v35[2] = BYTE1(*(_DWORD *)(v32 + 292));
          v35[3] = *(_DWORD *)(v32 + 292);
          v36 = v40[0];
          v35[4] = HIBYTE(*(_WORD *)(v32 + 296));
          v37 = *(_WORD *)(v32 + 296);
          v35[6] = 0;
          v35[7] = 0;
          v35[5] = v37;
          v35[8] = 0;
          v35[9] = *(_WORD *)(v32 + 294);
          v35[10] = BYTE1(*(_DWORD *)(v32 + 292));
          v35[11] = *(_DWORD *)(v32 + 292);
        }

        if ( !ssl3_finish_mac(a1, v35, v36) )
        {
          return -1;
        }

        max_send_fragment = v40[0];
        v26 = a1[29];
        if ( v26 == v40[0] )
        {
LABEL_xC1B8:
          v38 = (void (__fastcall *)(int, _DWORD, int, _DWORD, size_t, _DWORD *, _DWORD))a1[33];
          if ( v38 )
          {
            v38(1, *a1, a2, *(_DWORD *)(a1[27] + 4), max_send_fragment + a1[30], a1, a1[34]);
          }

          a1[30] = 0;
          a1[29] = 0;
          return 1;
        }
      }

      v27 = a1[30];
      v28 = a1[32];
      v29 = v26 - max_send_fragment;
      v15 += max_send_fragment - 12;
      a1[29] = v29;
      v40[0] = max_send_fragment - 12;
      a1[30] = max_send_fragment + v27;
      result = v29;
      *(_DWORD *)(v28 + 300) = v15;
      *(_DWORD *)(v28 + 304) = 0;
    }
  }

  return result;
}
