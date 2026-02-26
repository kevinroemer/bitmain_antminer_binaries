int __fastcall Curl_base64_decode(const char *a1, _DWORD *a2, size_t *a3)
{
  _DWORD *v3; // r7
  size_t *v4; // r6
  size_t v6; // r0
  int v8; // r2
  int v9; // r3
  bool v10; // zf
  _BOOL4 v11; // r1
  const char *v12; // r1
  int v13; // t1
  bool v14; // zf
  int v15; // r3
  size_t v16; // r5
  void *v17; // r0
  _BYTE *v18; // r10
  int v19; // r6
  const char *v20; // r9
  unsigned int v21; // r7
  const char *v22; // r4
  unsigned int v23; // lr
  int v24; // r1
  int v25; // t1
  int v26; // r3
  unsigned int v27; // r4
  int v28; // r1
  void *ptr; // [sp+0h] [bp-14h]
  size_t v30; // [sp+4h] [bp-10h]
  _DWORD *v31; // [sp+8h] [bp-Ch]
  size_t *v32; // [sp+Ch] [bp-8h]

  *a2 = 0;
  v3 = a2;
  v4 = a3;
  *a3 = 0;
  v6 = strlen(a1);
  if ( !v6 )
  {
    return 61;
  }

  v8 = v6 & 3;
  if ( (v6 & 3) != 0 )
  {
    return 61;
  }

  v9 = *(unsigned __int8 *)a1;
  v10 = v9 == 61;
  if ( v9 != 61 )
  {
    v10 = v9 == 0;
    *a1;
  }

  v11 = !v10;
  if ( v10 )
  {
    v8 = v11;
  }
  else
  {
    v12 = a1;
    do
    {
      v13 = *(unsigned __int8 *)++v12;
      v9 = v13;
      ++v8;
      v14 = v13 == 0;
      if ( v13 )
      {
        v14 = v9 == 61;
      }
    }
    while ( !v14 );
  }

  if ( v9 == 61 )
  {
    v15 = v8 + 1;
    v28 = (unsigned __int8)a1[v8 + 1];
    if ( v28 == 61 )
    {
      v8 += 2;
      v15 = 2;
    }
    else
    {
      ++v8;
    }

    if ( v28 != 61 )
    {
      v15 = 1;
    }
  }
  else
  {
    v15 = 0;
  }

  if ( v6 != v8 )
  {
    return 61;
  }

  v16 = v6 >> 2;
  v30 = 3 * (v6 >> 2) - v15;
  v17 = Curl_cmalloc(v30 + 1);
  ptr = v17;
  if ( v17 )
  {
    v18 = v17;
    if ( !v16 )
    {
LABEL_x462:
      *v18 = 0;
      *v3 = ptr;
      *v4 = v30;
      return 0;
    }

    v18 = v17;
    v32 = v4;
    v19 = 0;
    v20 = a1 + 3;
    v31 = v3;
    while ( 2 )
    {
      v21 = 0;
      v22 = v20 - 4;
      v23 = 0;
      do
      {
        v25 = *(unsigned __int8 *)++v22;
        v24 = v25;
        if ( v25 == 61 )
        {
          v23 <<= 6;
          ++v21;
        }
        else
        {
          v26 = 0;
          if ( v24 != 65 )
          {
            while ( base64[++v26] )
            {
              if ( v24 == (unsigned __int8)base64[v26] )
              {
                goto LABEL_x42E;
              }
            }

            if ( v24 )
            {
              goto LABEL_x4AC;
            }
          }

LABEL_x42E:
          v23 = v26 + (v23 << 6);
        }
      }
      while ( v20 != v22 );

      if ( v21 )
      {
        v27 = v23 >> 8;
        if ( v21 > 1 )
        {
LABEL_x440:
          *v18 = curlx_ultouc(BYTE1(v27));
          if ( v21 == 3 )
          {
LABEL_x4AC:
            Curl_cfree(ptr);
            return 61;
          }

          ++v19;
          v18 += 3 - v21;
          v20 += 4;
          if ( v19 != v16 )
          {
            continue;
          }

          v3 = v31;
          v4 = v32;
          goto LABEL_x462;
        }
      }
      else
      {
        v27 = v23 >> 8;
        v18[2] = curlx_ultouc((unsigned __int8)v23);
      }

      break;
    }

    v18[1] = curlx_ultouc((unsigned __int8)v27);
    goto LABEL_x440;
  }

  return 27;
}
