int __fastcall asn1_cb(const char *a1, int a2, signed int *a3)
{
  size_t v4; // r5
  const char *v6; // r9
  const char *v7; // r3
  const char *v8; // r1
  const char *v9; // r9
  char *v10; // r4
  int v11; // r2
  signed int v12; // r3
  int result; // r0
  size_t v14; // r3
  signed int v15; // r3
  signed int v16; // r1
  int v17; // r2
  signed int *v18; // r3
  signed int v19; // r4
  signed int v20; // r3
  signed int v21; // r3
  signed int v22; // r1
  int v23; // r2
  bool v24; // zf
  int v25; // r0
  signed int v26; // r3
  signed int *v27; // r2
  _DWORD *v28; // r2
  signed int v29; // r3
  signed int v30; // r1
  bool v31; // zf
  int v32; // r0
  signed int v33; // r6
  signed int v34; // r5
  signed int v35; // r3
  signed int *v36; // r1
  size_t v37; // [sp+8h] [bp-14h]
  int v38; // [sp+Ch] [bp-10h]
  signed int v39; // [sp+10h] [bp-Ch] BYREF
  signed int v40; // [sp+14h] [bp-8h] BYREF

  v4 = a2;
  if ( !a1 )
  {
    return -1;
  }

  if ( a2 <= 0 )
  {
    v9 = nullptr;
    v37 = a2;
    v38 = 0;
    v14 = a2;
  }
  else
  {
    if ( *a1 == 58 )
    {
      v6 = a1;
      v37 = 0;
    }
    else
    {
      v7 = a1 + 1;
      v8 = &a1[a2];
      do
      {
        v24 = v7 == v8;
        v6 = v7++;
        if ( v24 )
        {
          v9 = nullptr;
          v37 = v4;
          v38 = 0;
          goto LABEL_x284;
        }
      }
      while ( *v6 != 58 );

      v37 = v6 - a1;
    }

    v14 = v37;
    v9 = v6 + 1;
    v38 = a1 - v9 + v4;
  }

  if ( v14 == -1 )
  {
    v4 = sub_4B2A4(a1);
  }
  else
  {
    v4 = v14;
  }

LABEL_x284:
  v10 = (char *)&unk_2291CC;
  tntmp_16050 = (int)&tnst_16051;
  while ( 1 )
  {
    v11 = *((_DWORD *)v10 - 2);
    __pld(v10 + 88);
    if ( v11 == v4 && !sub_4B5A4(*((const char **)v10 - 3), a1, v4) )
    {
      break;
    }

    tntmp_16050 = (int)v10;
    v10 += 12;
    if ( v10 == "string=" )
    {
      goto LABEL_x2E0;
    }
  }

  v12 = *((_DWORD *)v10 - 1);
  if ( v12 == -1 )
  {
LABEL_x2E0:
    ERR_put_error(13, 177, 194, (int)"asn1_gen.c", 318);
    ERR_add_error_data(2, "tag=", a1);
    return -1;
  }

  result = v12 & 0x10000;
  if ( (v12 & 0x10000) != 0 )
  {
    switch ( v12 )
    {
      case 65537:
        if ( *a3 == -1 )
        {
          if ( !parse_tagging(v9, v38, a3, a3 + 1) )
          {
            return -1;
          }

          goto LABEL_x364;
        }

        ERR_put_error(13, 177, 181, (int)"asn1_gen.c", 340);
        result = -1;
        break;

      case 65538:
        if ( !parse_tagging(v9, v38, &v39, &v40) )
        {
          return -1;
        }

        v33 = v39;
        v34 = v40;
        if ( *a3 != -1 )
        {
          ERR_put_error(13, 176, 179, (int)"asn1_gen.c", 531);
          return -1;
        }

        v35 = a3[105];
        if ( v35 == 20 )
        {
          ERR_put_error(13, 176, 174, (int)"asn1_gen.c", 536);
          return -1;
        }

        v36 = &a3[5 * v35];
        a3[105] = v35 + 1;
        v36[5] = v33;
        v36[6] = v34;
        v36[8] = 0;
        v36[7] = 1;
        result = 1;
        break;

      case 65540:
        v29 = a3[105];
        v30 = *a3;
        if ( v29 == 20 )
        {
          goto LABEL_x5B0;
        }

        v32 = v30 + 1;
        v31 = v30 == -1;
        if ( v30 != -1 )
        {
          v10 = (char *)a3[1];
        }

        a3[105] = v29 + 1;
        if ( v30 == -1 )
        {
          v32 = 3;
          v30 = 0;
        }

        if ( v31 )
        {
          a3[5 * v29 + 5] = v32;
          a3[5 * v29 + 6] = v30;
        }
        else
        {
          a3[5 * v29 + 5] = v30;
          v32 = -1;
        }

        if ( !v31 )
        {
          a3[5 * v29 + 6] = (signed int)v10;
          *a3 = v32;
          a3[1] = v32;
        }

        a3[5 * v29 + 7] = 0;
        a3[5 * v29 + 8] = 1;
        result = 1;
        break;

      case 65541:
        v21 = a3[105];
        v22 = *a3;
        if ( v21 == 20 )
        {
          goto LABEL_x5B0;
        }

        v23 = 5 * v21;
        v25 = v22 + 1;
        v24 = v22 == -1;
        if ( v22 != -1 )
        {
          v10 = (char *)a3[1];
        }

        v26 = v21 + 1;
        v27 = &a3[v23];
        if ( v22 == -1 )
        {
          v25 = 4;
        }

        a3[105] = v26;
        if ( v22 != -1 )
        {
          v25 = -1;
        }

        v28 = v27 + 4;
        if ( v22 == -1 )
        {
          v22 = 0;
        }

        if ( v24 )
        {
          v28[1] = v25;
        }
        else
        {
          v28[1] = v22;
        }

        if ( v24 )
        {
          v28[2] = v22;
        }
        else
        {
          v28[2] = v10;
        }

        if ( !v24 )
        {
          *a3 = v25;
          a3[1] = v25;
        }

        v28[3] = 0;
        v28[4] = 0;
        result = 1;
        break;

      case 65542:
        v20 = a3[105];
        v16 = *a3;
        if ( v20 == 20 )
        {
          goto LABEL_x5B0;
        }

        a3[105] = v20 + 1;
        v17 = (int)&a3[5 * v20 + 4];
        v18 = &a3[5 * v20 + 5];
        if ( v16 != -1 )
        {
          goto LABEL_x3E6;
        }

        *(_DWORD *)(v17 + 4) = 16;
        v18[1] = 0;
        goto LABEL_x3FA;

      case 65543:
        v15 = a3[105];
        v16 = *a3;
        if ( v15 == 20 )
        {
LABEL_x5B0:
          ERR_put_error(13, 176, 174, (int)"asn1_gen.c", 536);
          result = -1;
        }
        else
        {
          a3[105] = v15 + 1;
          v17 = (int)&a3[5 * v15 + 4];
          v18 = &a3[5 * v15 + 5];
          if ( v16 == -1 )
          {
            *(_DWORD *)(v17 + 4) = 17;
            v18[1] = 0;
          }
          else
          {
LABEL_x3E6:
            v19 = a3[1];
            *(_DWORD *)(v17 + 4) = v16;
            v18[1] = v19;
            *a3 = -1;
            a3[1] = -1;
          }

LABEL_x3FA:
          v18[2] = 1;
          v18[3] = 0;
          result = 1;
        }

        break;

      case 65544:
        if ( v9 )
        {
          if ( sub_4B5A4(v9, "ASCII", 5u) )
          {
            if ( sub_4B5A4(v9, "UTF8", 4u) )
            {
              if ( sub_4B5A4(v9, "HEX", 3u) )
              {
                if ( sub_4B5A4(v9, "BITLIST", 7u) )
                {
                  ERR_put_error(13, 177, 195, (int)"asn1_gen.c", 389);
                  result = -1;
                }
                else
                {
                  a3[3] = 4;
                  result = 1;
                }
              }
              else
              {
                a3[3] = 3;
                result = 1;
              }
            }
            else
            {
              a3[3] = 2;
              result = 1;
            }
          }
          else
          {
            a3[3] = 1;
            result = 1;
          }
        }
        else
        {
          ERR_put_error(13, 177, 160, (int)"asn1_gen.c", 377);
          result = -1;
        }

        break;

      default:
LABEL_x364:
        result = 1;
        break;
    }
  }
  else
  {
    a3[2] = v12;
    a3[4] = (signed int)v9;
    if ( !v9 )
    {
      result = 0;
      if ( a1[v37] )
      {
        ERR_put_error(13, 177, 189, (int)"asn1_gen.c", 329);
        return -1;
      }
    }
  }

  return result;
}
