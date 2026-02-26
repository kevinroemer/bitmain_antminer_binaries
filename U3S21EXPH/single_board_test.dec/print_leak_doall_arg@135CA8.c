int __fastcall print_leak_doall_arg(int result, _DWORD *a2)
{
  _DWORD *v2; // r4
  int v4; // r1
  const char *v5; // r8
  const char *v6; // r7
  const char *v7; // r7
  int v8; // r1
  int v9; // r4
  int v10; // r3
  int v11; // r6
  int v12; // r1
  size_t v13; // r0
  int v14; // r0
  size_t v15; // r0
  const char *v16; // r8
  size_t v17; // r7
  bool v18; // cc
  char *v19; // r0
  struct tm *v20; // r0
  size_t v21; // r0
  int v22; // r0
  _DWORD v23[2]; // [sp+8h] [bp-40Ch] BYREF
  char v24[1028]; // [sp+10h] [bp-404h] BYREF

  v2 = (_DWORD *)result;
  if ( *(_DWORD *)result != *a2 )
  {
    if ( (options & 1) != 0 )
    {
      v20 = localtime((const time_t *)(result + 28));
      BIO_snprintf(v24, 1024, "[%02d:%02d:%02d] ", v20->tm_hour, v20->tm_min, v20->tm_sec);
      v21 = sub_4B2A4(v24);
      v5 = &v24[v21];
      v4 = 1024 - v21;
    }
    else
    {
      v4 = 1024;
      v5 = v24;
    }

    v6 = (const char *)v2[2];
    BIO_snprintf(v5, v4, "%5lu file=%s, line=%d, ", v2[6], v6, v2[3]);
    v7 = &v5[sub_4B2A4(v5)];
    if ( (options & 2) != 0 )
    {
      v22 = CRYPTO_THREADID_hash((int)(v2 + 4));
      BIO_snprintf(v7, v24 - v7 + 1024, "thread=%lu, ", v22);
      v7 += sub_4B2A4(v7);
    }

    BIO_snprintf(v7, v24 - v7 + 1024, "number=%d, address=%08lX\n", v2[1], *v2);
    result = BIO_puts(*a2, v24);
    v8 = v2[1];
    v9 = v2[8];
    v10 = a2[2] + v8;
    ++a2[1];
    a2[2] = v10;
    if ( v9 )
    {
      v11 = 0;
      CRYPTO_THREADID_cpy(v23, (_DWORD *)v9);
      do
      {
        memset(v24, 62, ++v11);
        v14 = CRYPTO_THREADID_hash(v9);
        BIO_snprintf(
          &v24[v11],
          1024 - v11,
          " thread=%lu, file=%s, line=%d, info=\"",
          v14,
          *(const char **)(v9 + 8),
          *(_DWORD *)(v9 + 12));
        v15 = sub_4B2A4(v24);
        v16 = *(const char **)(v9 + 16);
        v17 = v15;
        v18 = (int)sub_4B2A4(v16) <= (int)(125 - v15);
        v19 = &v24[v17];
        if ( v18 )
        {
          BUF_strlcpy(v19, v16, 1024 - v17);
          v13 = sub_4B2A4(v24);
          v12 = 1024 - v13;
        }
        else
        {
          sub_4B2D8(v19, v16, 125 - v17);
          v12 = 899;
          v13 = 125;
        }

        BIO_snprintf(&v24[v13], v12, "\"\n");
        BIO_puts(*a2, v24);
        v9 = *(_DWORD *)(v9 + 20);
        result = v9;
        if ( !v9 )
        {
          break;
        }

        result = CRYPTO_THREADID_cmp((const void *)v9, v23);
      }
      while ( !result );
    }
  }

  return result;
}
