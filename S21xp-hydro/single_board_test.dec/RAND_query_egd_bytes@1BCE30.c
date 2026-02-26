int __fastcall RAND_query_egd_bytes(const char *a1, int a2, int a3)
{
  socklen_t v6; // r4
  int v7; // r5
  int v8; // r6
  char v9; // r3
  int v10; // r4
  ssize_t v11; // r0
  int v12; // r3
  int *v14; // r0
  int v15; // r3
  int v16; // r4
  ssize_t v17; // r0
  int v18; // r3
  int v19; // r3
  _BYTE *v20; // r10
  int v21; // r4
  ssize_t v22; // r0
  int v23; // r3
  _BYTE v24[8]; // [sp+0h] [bp-178h] BYREF
  struct sockaddr s[7]; // [sp+8h] [bp-170h] BYREF
  _BYTE v26[256]; // [sp+78h] [bp-100h] BYREF

  memset(s, 0, 110u);
  s[0].sa_family = 1;
  if ( strlen(a1) > 107 )
  {
    return -1;
  }

  BUF_strlcpy(s[0].sa_data, a1, 108u);
  v6 = strlen(a1) + 2;
  v7 = socket(1, 1, 0);
  if ( v7 == -1 )
  {
    return -1;
  }

  while ( connect(v7, s, v6) )
  {
    v14 = _errno_location();
    v15 = *v14;
    if ( *v14 == 106 )
    {
      break;
    }

    if ( *v14 > 106 )
    {
      if ( (unsigned int)(v15 - 114) > 1 )
      {
        v8 = 0;
        goto LABEL_xED4;
      }
    }

    else if ( v15 != 4 && v15 != 11 )
    {
      v8 = 0;
      goto LABEL_xED4;
    }
  }

  v8 = 0;
  if ( a3 > 0 )
  {
LABEL_xE94:
    if ( a3 >= 255 )
    {
      v9 = -1;
    }
    else
    {
      v9 = a3;
    }

    v10 = 0;
    v24[0] = 1;
    v24[1] = v9;
    do
    {
      v11 = write(v7, &v24[v10], 2 - v10);
      if ( v11 < 0 )
      {
        v12 = *_errno_location();
        if ( v12 != 4 && v12 != 11 )
        {
LABEL_xED0:
          v8 = -1;
          goto LABEL_xED4;
        }
      }
      else
      {
        v10 += v11;
      }
    }
    while ( v10 != 2 );

    v16 = 0;
    while ( 1 )
    {
      v17 = read(v7, v24, 1u);
      if ( !v17 )
      {
        break;
      }

      if ( v17 <= 0 )
      {
        v18 = *_errno_location();
        if ( v18 != 4 && v18 != 11 )
        {
          goto LABEL_xED0;
        }
      }
      else
      {
        v16 += v17;
      }

      if ( v16 == 1 )
      {
        v19 = v24[0];
        if ( v24[0] )
        {
          v20 = (_BYTE *)(a2 + v8);
          if ( !a2 )
          {
            v20 = v26;
          }

          v21 = 0;
          while ( v19 != v21 )
          {
            v22 = read(v7, &v20[v21], v19 - v21);
            if ( !v22 )
            {
              goto LABEL_xED4;
            }

            if ( v22 <= 0 )
            {
              v23 = *_errno_location();
              if ( v23 != 4 && v23 != 11 )
              {
                goto LABEL_xED0;
              }
            }
            else
            {
              v21 += v22;
            }

            v19 = v24[0];
          }

          v8 += v19;
          a3 -= v19;
          if ( !a2 )
          {
            RAND_seed((int)v26);
          }

          if ( a3 > 0 )
          {
            goto LABEL_xE94;
          }
        }

        break;
      }
    }
  }

LABEL_xED4:
  close(v7);
  return v8;
}
