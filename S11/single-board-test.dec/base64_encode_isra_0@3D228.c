int __fastcall base64_encode_isra_0(int a1, char *s, int a3, const char **a4, size_t *a5)
{
  int v7; // r4
  char *v8; // r5
  const char *v9; // r9
  const char *v10; // r6
  int v11; // r3
  int v12; // r2
  char v13; // t1
  int v14; // r1
  int v15; // r3
  int v16; // lr
  size_t v17; // r0
  int v18; // r3
  size_t v20; // r6
  const char *v21; // r0
  unsigned __int8 v22; // [sp+14h] [bp-8h]
  unsigned __int8 v23; // [sp+15h] [bp-7h]
  unsigned __int8 v24; // [sp+16h] [bp-6h]

  *a4 = nullptr;
  v7 = a3;
  v8 = s;
  *a5 = 0;
  if ( a3 )
  {
    v9 = (const char *)Curl_cmalloc(4 * a3 / 3u + 4);
    if ( v9 )
    {
      goto LABEL_x262;
    }

    return 27;
  }

  v20 = strlen(s);
  v7 = v20;
  v21 = (const char *)Curl_cmalloc(4 * v20 / 3 + 4);
  v9 = v21;
  if ( !v21 )
  {
    return 27;
  }

  if ( v20 )
  {
LABEL_x262:
    v10 = v9;
    do
    {
      v11 = 0;
      v12 = 0;
      do
      {
        if ( v7 )
        {
          v13 = *v8++;
          ++v12;
          --v7;
          *(&v22 + v11) = v13;
        }
        else
        {
          *(&v22 + v11) = 0;
        }

        ++v11;
      }
      while ( v11 != 3 );

      v14 = (v23 >> 4) | (16 * (v22 & 3));
      v15 = v22 >> 2;
      v16 = (v24 >> 6) | (4 * (v23 & 0xF));
      if ( v12 == 1 )
      {
        curl_msnprintf(v10, 5, "%c%c==", *(unsigned __int8 *)(a1 + v15), *(unsigned __int8 *)(a1 + v14));
      }

      else if ( v12 == 2 )
      {
        curl_msnprintf(
          v10,
          5,
          "%c%c%c=",
          *(unsigned __int8 *)(a1 + v15),
          *(unsigned __int8 *)(a1 + v14),
          *(unsigned __int8 *)(a1 + v16));
      }
      else
      {
        curl_msnprintf(
          v10,
          5,
          "%c%c%c%c",
          *(unsigned __int8 *)(a1 + v15),
          *(unsigned __int8 *)(a1 + v14),
          *(unsigned __int8 *)(a1 + v16),
          *(unsigned __int8 *)(a1 + (v24 & 0x3F)));
      }

      v10 += 4;
    }
    while ( v7 );

    goto LABEL_x2DA;
  }

  v10 = v21;

LABEL_x2DA:
  *v10 = 0;
  *a4 = v9;
  Curl_cfree(nullptr);
  v17 = strlen(v9);
  v18 = 0;
  *a5 = v17;
  return v18;
}
