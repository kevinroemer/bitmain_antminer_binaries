int __fastcall dtls1_process_record(_DWORD *a1)
{
  _DWORD *v1; // r5
  unsigned int v3; // r2
  int v4; // r7
  int v5; // r3
  int v6; // r2
  int result; // r0
  int v8; // r2
  int v9; // r6
  int v10; // r0
  unsigned int v11; // r0
  size_t v12; // r7
  unsigned int v13; // r8
  size_t v14; // r3
  _BYTE *v15; // r9
  _BOOL4 v16; // r8
  unsigned int v17; // r3
  _BYTE v18[64]; // [sp+8h] [bp-84h] BYREF
  _BYTE v19[68]; // [sp+48h] [bp-44h] BYREF

  v1 = (_DWORD *)a1[22];
  v3 = v1[68];
  v4 = a1[48];
  v5 = a1[19] + 13;
  v1[71] = v5;
  if ( v3 > 17728 )
  {
    ERR_put_error(20, 257, 150, "d1_pkt.c", 427);
    v6 = 22;

LABEL_xBEB0:
    ssl3_send_alert((int)a1, 2, v6);
    return 0;
  }

  v8 = a1[2];
  v1[70] = v5;
  result = (**(int (***)(void))(v8 + 100))();
  v9 = result;
  if ( result )
  {
    if ( v4 && a1[32] && EVP_MD_CTX_md(a1[33]) )
    {
      v10 = EVP_MD_CTX_md(a1[33]);
      v11 = EVP_MD_size(v10);
      v12 = v11;
      if ( v11 > 64 )
      {
        OpenSSLDie("d1_pkt.c", 464, "mac_size <= EVP_MAX_MD_SIZE");
      }

      v13 = v1[68] + (v1[67] >> 8);
      if ( v11 > v13 || (EVP_CIPHER_CTX_flags(a1[32]) & 0xF0007) == 2 && v13 < v12 + 1 )
      {
        ERR_put_error(20, 257, 160, "d1_pkt.c", 482);
        v6 = 50;
        goto LABEL_xBEB0;
      }

      if ( (EVP_CIPHER_CTX_flags(a1[32]) & 0xF0007) == 2 )
      {
        v17 = v13;
        v15 = v19;
        v16 = 0;
        ssl3_cbc_copy_mac((int)v19, (int)(v1 + 67), v12, v17);
        v1[68] -= v12;
      }
      else
      {
        v14 = v1[68] - v12;
        v15 = (_BYTE *)(v1[70] + v14);
        v1[68] = v14;
        v16 = v15 == nullptr;
      }

      if ( v16
         | ((unsigned int)(*(int (__fastcall **)(_DWORD *, _BYTE *, _DWORD))(*(_DWORD *)(a1[2] + 100) + 4))(a1, v18, 0) >> 31) )
      {
        v9 = -1;
      }

      else if ( CRYPTO_memcmp(v18, v15, v12) )
      {
        v9 = -1;
      }

      if ( v1[68] > v12 + 17408 )
      {
        goto LABEL_xBF7C;
      }
    }

    if ( v9 < 0 )
    {
LABEL_xBF7C:
      v1[68] = 0;
      a1[20] = 0;
      return 0;
    }
    else
    {
      if ( a1[34] )
      {
        if ( v1[68] > 17408u )
        {
          ERR_put_error(20, 257, 140, "d1_pkt.c", 526);
          v6 = 22;
          goto LABEL_xBEB0;
        }

        if ( !ssl3_do_uncompress((int)a1) )
        {
          ERR_put_error(20, 257, 107, "d1_pkt.c", 531);
          v6 = 30;
          goto LABEL_xBEB0;
        }
      }

      if ( v1[68] > 16384u )
      {
        ERR_put_error(20, 257, 146, "d1_pkt.c", 538);
        v6 = 22;
        goto LABEL_xBEB0;
      }

      v1[69] = 0;
      a1[20] = 0;
      return 1;
    }
  }
  else
  {
    v1[68] = 0;
    a1[20] = 0;
  }

  return result;
}
