void *__fastcall memmem(const void *haystack_start, size_t haystack_len, const void *needle_start, size_t needle_len)
{
  void *v8; // r9
  _BYTE *v9; // r0
  bool v10; // zf
  char *v11; // r5
  size_t v12; // r10
  unsigned int v13; // r0
  size_t v14; // r11
  size_t v15; // r3
  char *v16; // r2
  int v17; // t1
  unsigned int v18; // r1
  char *v19; // r3
  int v20; // t1
  size_t v22; // r3
  char *v23; // r11
  char *v24; // r6
  char *v25; // r2
  size_t v26; // r3
  int v27; // t1
  size_t v28; // r3
  char *v29; // r5
  size_t v31; // [sp+8h] [bp-1Ch]
  size_t v32; // [sp+8h] [bp-1Ch]
  size_t period[2]; // [sp+1Ch] [bp-8h] BYREF

  v8 = (void *)haystack_start;
  if ( needle_len )
  {
    if ( needle_len > haystack_len )
    {
      return nullptr;
    }

    if ( needle_len > 31 )
    {
      return two_way_long_needle(
               (const unsigned __int8 *)haystack_start,
               haystack_len,
               (const unsigned __int8 *)needle_start,
               needle_len);
    }

    v9 = rpl_memchr(haystack_start, *(unsigned __int8 *)needle_start, haystack_len);
    v10 = needle_len == 1;
    if ( needle_len != 1 )
    {
      v10 = v9 == nullptr;
    }

    v8 = v9;
    if ( !v10 )
    {
      v11 = (char *)((_BYTE *)haystack_start - v9 + haystack_len);
      if ( needle_len > (unsigned int)v11 )
      {
        return nullptr;
      }

      if ( needle_len <= 2 )
      {
        v12 = needle_len - 1;
        v31 = 1;
        period[0] = 1;
      }
      else
      {
        v12 = critical_factorization((const unsigned __int8 *)needle_start, needle_len, period);
        v31 = period[0];
      }

      v13 = memcmp(needle_start, (char *)needle_start + v31, v12);
      if ( !v13 )
      {
        v14 = 0;
        while ( 1 )
        {
          if ( v14 < v12 )
          {
            v15 = v12;
          }
          else
          {
            v15 = v14;
          }

          if ( needle_len > v15 )
          {
            v16 = (char *)needle_start + v15;
            if ( *((unsigned __int8 *)needle_start + v15) != *((unsigned __int8 *)v8 + v15 + v13) )
            {
LABEL_x6DC:
              v14 = 0;
              v13 += 1 - v12 + v15;
              goto LABEL_x6C2;
            }

            while ( needle_len > ++v15 )
            {
              v17 = (unsigned __int8)*++v16;
              if ( *((unsigned __int8 *)v8 + v13 + v15) != v17 )
              {
                goto LABEL_x6DC;
              }
            }
          }

          v18 = v12 - 1;
          if ( v12 > v14 && *((unsigned __int8 *)needle_start + v12 - 1) == *((unsigned __int8 *)v8 + v13 + v12 - 1) )
          {
            v19 = (char *)needle_start + v12 - 1;
            while ( v19 != (char *)needle_start + v14 )
            {
              v20 = (unsigned __int8)*--v19;
              if ( v20 != *((unsigned __int8 *)v8 + v13 + v18 - 1) )
              {
                break;
              }

              --v18;
            }
          }
          else
          {
            v18 = v12;
          }

          if ( v14 + 1 > v18 )
          {
            return (char *)v8 + v13;
          }

          v14 = needle_len - v31;
          v13 += v31;

LABEL_x6C2:
          if ( (unsigned int)&v11[-needle_len] < v13 )
          {
            return nullptr;
          }
        }
      }

      v22 = needle_len - v12;
      if ( needle_len - v12 < v12 )
      {
        v22 = v12;
      }

      v23 = &v11[-needle_len];
      v24 = nullptr;
      v32 = v22 + 1;
      period[0] = v22 + 1;
      while ( 1 )
      {
        if ( needle_len > v12 )
        {
          if ( *((unsigned __int8 *)needle_start + v12) != (unsigned __int8)v24[(_DWORD)v8 + v12] )
          {
            v26 = v12;

LABEL_x76A:
            v24 += 1 - v12 + v26;
            goto LABEL_x770;
          }

          v25 = (char *)needle_start + v12;
          v26 = v12;
          while ( needle_len > ++v26 )
          {
            v27 = (unsigned __int8)*++v25;
            if ( (unsigned __int8)v24[(_DWORD)v8 + v26] != v27 )
            {
              goto LABEL_x76A;
            }
          }
        }

        v28 = v12 - 1;
        if ( !v12 )
        {
          return &v24[(_DWORD)v8];
        }

        if ( *((unsigned __int8 *)needle_start + v12 - 1) == (unsigned __int8)v24[(_DWORD)v8 + v12 - 1] )
        {
          v29 = &v24[(_DWORD)v8];
          while ( v28-- != 0 )
          {
            if ( *((unsigned __int8 *)needle_start + v28) != (unsigned __int8)v29[v28] )
            {
              goto LABEL_x776;
            }
          }

          return v29;
        }

LABEL_x776:
        v24 += v32;

LABEL_x770:
        if ( v23 < v24 )
        {
          return nullptr;
        }
      }
    }
  }

  return v8;
}
