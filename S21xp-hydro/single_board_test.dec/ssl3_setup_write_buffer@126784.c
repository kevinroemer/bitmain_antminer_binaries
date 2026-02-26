int __fastcall ssl3_setup_write_buffer(_DWORD *a1)
{
  int v2; // r1
  int v3; // r2
  int v4; // r0
  int result; // r0
  int v6; // r3
  int v7; // r5
  int v8; // r5
  int v9; // r6
  _DWORD *v10; // r3
  int *v11; // r6
  int v12; // r1
  int v13; // r2
  int v14; // r3

  if ( SSL_version((int)a1) == 65279 )
  {
    v2 = 97;
    v3 = 14;
  }
  else
  {
    v4 = SSL_version((int)a1);
    if ( v4 == 256 )
    {
      v2 = 97;
    }
    else
    {
      v2 = 88;
    }

    if ( v4 == 256 )
    {
      v3 = 14;
    }
    else
    {
      v3 = 5;
    }
  }

  result = 1;
  if ( !*(_DWORD *)(a1[22] + 252) )
  {
    v6 = a1[64];
    v7 = v3 + a1[69];
    if ( (v6 & 0x20000) != 0 )
    {
      v8 = v7 + 83;
    }
    else
    {
      v8 = v7 + 1107;
    }

    v9 = a1[57];
    if ( (v6 & 0x800) == 0 )
    {
      v8 += v2;
    }

    CRYPTO_lock(9, 12, "s3_both.c", 603);
    v10 = *(_DWORD **)(v9 + 348);
    if ( v10 && v8 == *v10 && (v11 = (int *)v10[2]) != nullptr )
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
    }
    else
    {
      CRYPTO_lock(10, 12, "s3_both.c", 613);
      v11 = (int *)CRYPTO_malloc(v8, "s3_both.c", 615);
      if ( !v11 )
      {
        ERR_put_error(20, 291, 65, "s3_both.c", 718);
        return 0;
      }
    }

    v14 = a1[22];
    *(_DWORD *)(v14 + 252) = v11;
    *(_DWORD *)(v14 + 256) = v8;
    return 1;
  }

  return result;
}
