bool __fastcall ssl3_setup_buffers(_DWORD *a1)
{
  int v2; // r5
  int v3; // r1
  int v4; // r0
  int v5; // r2
  _DWORD *v6; // r3
  int v8; // r3
  int v9; // r6
  _DWORD *v10; // r3
  _DWORD *v11; // r6
  int v12; // r1
  int v13; // r2
  int v14; // r2

  if ( SSL_version((int)a1) == 65279 )
  {
    v2 = 33104;
    v3 = 13;
  }
  else
  {
    v2 = 33096;
    v4 = SSL_version((int)a1);
    if ( v4 == 256 )
    {
      v3 = 13;
    }
    else
    {
      v3 = 5;
    }

    if ( v4 == 256 )
    {
      v2 = 33104;
    }
  }

  v5 = a1[22];
  v6 = *(_DWORD **)(v5 + 236);
  if ( v6 )
  {
    goto LABEL_x8A2;
  }

  v8 = a1[64];
  v9 = a1[57];
  if ( (v8 & 0x20) != 0 )
  {
    *(_DWORD *)(v5 + 232) = 1;
  }
  else
  {
    v2 = v3 + 16640;
  }

  if ( (v8 & 0x20) == 0 )
  {
    v2 += 67;
  }

  if ( (v8 & 0x20000) == 0 )
  {
    v2 += 1024;
  }

  CRYPTO_lock(9, 12, "s3_both.c", 603);
  v10 = *(_DWORD **)(v9 + 352);
  if ( v10 )
  {
    if ( v2 == *v10 )
    {
      v11 = (_DWORD *)v10[2];
      if ( v11 )
      {
        v12 = *v11;
        v13 = v10[1] - 1;
        v10[1] = v13;
        v10[2] = v12;
        if ( !v13 )
        {
          *v10 = 0;
        }

        CRYPTO_lock(10, 12, "s3_both.c", 613);
        goto LABEL_x948;
      }
    }
  }

  CRYPTO_lock(10, 12, "s3_both.c", 613);
  v11 = (_DWORD *)CRYPTO_malloc(v2, "s3_both.c", 615);
  if ( v11 )
  {
LABEL_x948:
    v14 = a1[22];
    v6 = v11;
    *(_DWORD *)(v14 + 236) = v11;
    *(_DWORD *)(v14 + 240) = v2;

LABEL_x8A2:
    a1[19] = v6;
    return ssl3_setup_write_buffer(a1) != 0;
  }

  ERR_put_error(20, 156, 65, "s3_both.c", 681);
  return 0;
}
