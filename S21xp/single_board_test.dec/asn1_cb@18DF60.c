int __fastcall asn1_cb(char *s, int n, signed int *a3)
{
  size_t v3; // r5
  char *v6; // r7
  int v7; // r11
  char *v8; // r3
  char *v9; // r0
  int v10; // r1
  const char *v11; // r7
  int v12; // r2
  char **v13; // r4
  int v14; // r0
  signed int v15; // r3
  int v16; // r2
  signed int v18; // r3
  int v19; // r1
  signed int *v20; // r9
  signed int v21; // r3
  signed int v22; // r1
  signed int v23; // r2
  int v24; // r3
  signed int *v25; // r9
  signed int v26; // r3
  signed int v27; // r1
  signed int v28; // r2
  int v29; // r3
  signed int *v30; // r9
  signed int v31; // r2
  signed int v32; // r0
  signed int v33; // r1
  signed int *v34; // r3
  int v35; // r2
  char *v36; // [sp+Ch] [bp-34h]
  signed int v37; // [sp+10h] [bp-30h] BYREF
  signed int v38; // [sp+14h] [bp-2Ch] BYREF

  if ( !s )
  {
    return -1;
  }

  v3 = n;
  if ( n <= 0 )
  {
    v11 = nullptr;
    v7 = n;
    v36 = nullptr;
  }
  else
  {
    if ( *s == 58 )
    {
      v6 = s;
      v7 = 0;
    }
    else
    {
      v8 = s + 1;
      v9 = &s[n];
      do
      {
        v6 = v8;
        if ( v9 == v8 )
        {
          v7 = v3;
          v11 = nullptr;
          v36 = nullptr;
          goto LABEL_xDFA4;
        }

        v10 = (unsigned __int8)*v8++;
      }
      while ( v10 != 58 );

      v7 = v6 - s;
    }

    v11 = v6 + 1;
    v36 = (char *)(v3 - (v11 - s));
  }

  if ( v7 == -1 )
  {
    v3 = strlen(s);
  }
  else
  {
    v3 = v7;
  }

LABEL_xDFA4:
  v12 = 4;
  v13 = &tnst_22593;
  tntmp_22592 = (int)&tnst_22593;
  while ( 1 )
  {
    if ( v3 == v12 )
    {
      v14 = strncmp(*v13, s, v3);
      if ( !v14 )
      {
        break;
      }
    }

    v13 += 3;
    tntmp_22592 = (int)v13;
    if ( v13 == tag2str_10906 )
    {
      goto LABEL_xE002;
    }

    v12 = (int)v13[1];
  }

  v15 = (signed int)v13[2];
  if ( v15 != -1 )
  {
    v16 = v15 & 0x10000;
    if ( (v15 & 0x10000) == 0 )
    {
      a3[2] = v15;
      a3[4] = (signed int)v11;
      if ( !v11 )
      {
        if ( s[v7] )
        {
          ERR_put_error(13, 177, 189, (int)"crypto/asn1/asn1_gen.c", 277);
          return -1;
        }
      }

      return v16;
    }

    switch ( v15 )
    {
      case 65537:
        if ( *a3 != -1 )
        {
          ERR_put_error(13, 177, 181, (int)"crypto/asn1/asn1_gen.c", 288);
          return -1;
        }

        if ( !parse_tagging(v11, v36, a3, a3 + 1) )
        {
          return -1;
        }

        return 1;

      case 65538:
        if ( !parse_tagging(v11, v36, &v37, &v38) )
        {
          return -1;
        }

        if ( *a3 == -1 )
        {
          v31 = a3[105];
          if ( v31 != 20 )
          {
            v32 = v37;
            v33 = v38;
            v34 = &a3[5 * v31];
            a3[105] = v31 + 1;
            v16 = 1;
            v34[5] = v32;
            v34[6] = v33;
            v34[8] = 0;
            v34[7] = 1;
            return v16;
          }

          ERR_put_error(13, 176, 174, (int)"crypto/asn1/asn1_gen.c", 477);
        }
        else
        {
          ERR_put_error(13, 176, 179, (int)"crypto/asn1/asn1_gen.c", 472);
        }

        return -1;

      case 65540:
        v26 = a3[105];
        v27 = *a3;
        if ( v26 == 20 )
        {
          goto LABEL_xE284;
        }

        v28 = v26 + 1;
        v29 = 5 * v26;
        a3[105] = v28;
        if ( v27 != -1 )
        {
          v14 = a3[1];
          *a3 = -1;
          a3[1] = -1;
        }

        v30 = &a3[v29];
        if ( v27 == -1 )
        {
          v27 = 3;
        }

        v16 = 1;
        v30[6] = v14;
        v30[5] = v27;
        v30[7] = 0;
        v30[8] = 1;
        return v16;

      case 65541:
        v21 = a3[105];
        v22 = *a3;
        if ( v21 == 20 )
        {
          goto LABEL_xE284;
        }

        v23 = v21 + 1;
        v24 = 5 * v21;
        a3[105] = v23;
        if ( v22 != -1 )
        {
          v14 = a3[1];
          *a3 = -1;
          a3[1] = -1;
        }

        v25 = &a3[v24];
        if ( v22 == -1 )
        {
          v22 = 4;
        }

        v16 = 1;
        v25[6] = v14;
        v25[5] = v22;
        v25[7] = 0;
        v25[8] = 0;
        return v16;

      case 65542:
        v18 = a3[105];
        v19 = *a3;
        if ( v18 == 20 )
        {
          goto LABEL_xE284;
        }

        a3[105] = v18 + 1;
        if ( v19 != -1 )
        {
          goto LABEL_xE0E6;
        }

        v19 = 16;
        goto LABEL_xE0F6;

      case 65543:
        v18 = a3[105];
        v19 = *a3;
        if ( v18 == 20 )
        {
LABEL_xE284:
          ERR_put_error(13, 176, 174, (int)"crypto/asn1/asn1_gen.c", 477);
          return -1;
        }

        a3[105] = v18 + 1;
        if ( v19 == -1 )
        {
          v19 = 17;
        }
        else
        {
LABEL_xE0E6:
          v14 = a3[1];
          *a3 = -1;
          a3[1] = -1;
        }

LABEL_xE0F6:
        v20 = &a3[5 * v18];
        v20[6] = v14;
        v20[5] = v19;
        v20[8] = 0;
        v20[7] = 1;
        return 1;

      case 65544:
        if ( v11 )
        {
          if ( !strncmp(v11, "ASCII", 5u) )
          {
            v16 = 1;
            a3[3] = 1;
            return v16;
          }

          if ( !strncmp(v11, "UTF8", 4u) )
          {
            v16 = 1;
            a3[3] = 2;
            return v16;
          }

          if ( !strncmp(v11, "HEX", 3u) )
          {
            v16 = 1;
            a3[3] = 3;
            return v16;
          }

          if ( !strncmp(v11, "BITLIST", 7u) )
          {
            v16 = 1;
            a3[3] = 4;
            return v16;
          }

          v35 = 337;
        }
        else
        {
          v35 = 325;
        }

        ERR_put_error(13, 177, 160, (int)"crypto/asn1/asn1_gen.c", v35);
        return -1;

      default:
        return 1;
    }
  }

LABEL_xE002:
  ERR_put_error(13, 177, 194, (int)"crypto/asn1/asn1_gen.c", 266);
  ERR_add_error_data(2, "tag=", s);
  return -1;
}
