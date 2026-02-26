int __fastcall curl_getdate(char *a1)
{
  int v1; // r5
  int v2; // r6
  int v3; // r8
  int v4; // r11
  int v5; // r4
  char *v6; // r10
  const unsigned __int16 **v7; // r7
  const unsigned __int16 *v8; // r2
  int v9; // t1
  unsigned __int16 v10; // r3
  int v11; // r6
  int *v12; // r6
  int v13; // r9
  int v14; // r0
  int v15; // r2
  int v16; // r0
  int v17; // r2
  char *v18; // r1
  int v19; // r6
  _BOOL4 v20; // r1
  bool v21; // zf
  int result; // r0
  size_t v23; // r0
  char **v24; // r6
  char *v25; // t1
  _DWORD *v26; // r9
  int v27; // r6
  int v28; // t1
  bool v29; // zf
  int v30; // r6
  char **v32; // r9
  bool v33; // zf
  bool v34; // cc
  int v35; // r7
  int v36; // r3
  __int64 v37; // kr00_8
  int v38; // r12
  char **v39; // r7
  bool v40; // cf
  int v41; // r3
  char **v42; // r3
  int v43; // [sp+Ch] [bp-50h]
  int v44; // [sp+10h] [bp-4Ch]
  _BOOL4 v45; // [sp+14h] [bp-48h]
  size_t v47; // [sp+1Ch] [bp-40h]
  int v48; // [sp+28h] [bp-34h] BYREF
  int v49; // [sp+2Ch] [bp-30h] BYREF
  int v50; // [sp+30h] [bp-2Ch] BYREF
  char *endptr; // [sp+34h] [bp-28h] BYREF
  char s[4]; // [sp+38h] [bp-24h] BYREF
  int v53; // [sp+3Ch] [bp-20h]
  int v54; // [sp+40h] [bp-1Ch]
  int v55; // [sp+44h] [bp-18h]
  int v56; // [sp+48h] [bp-14h]
  int v57; // [sp+4Ch] [bp-10h]
  int v58; // [sp+50h] [bp-Ch]
  int v59; // [sp+54h] [bp-8h]

  v1 = -1;
  v2 = (unsigned __int8)*a1;
  v48 = -1;
  v49 = -1;
  v50 = -1;
  if ( !v2 )
  {
    v3 = -1;
    result = 1;
    v43 = -1;
    v44 = -1;

LABEL_xD994:
    v48 = 0;
    v49 = 0;
    v50 = 0;
    goto LABEL_xD7A4;
  }

  v44 = -1;
  v3 = -1;
  v43 = -1;
  v4 = -1;
  v5 = 6;
  v6 = a1;
  v7 = _ctype_b_loc();
  v45 = 0;
  do
  {
    if ( v2 )
    {
      v8 = *v7;
      while ( 1 )
      {
        v10 = v8[v2];
        if ( (v10 & 8) != 0 )
        {
          break;
        }

        v9 = (unsigned __int8)*++v6;
        v2 = v9;
        if ( !v9 )
        {
          v10 = *v8;
          v11 = *v8 & 0x400;
          if ( (*v8 & 0x400) == 0 )
          {
            goto LABEL_xD714;
          }

          goto LABEL_xD7D4;
        }
      }
    }
    else
    {
      v10 = **v7;
    }

    v11 = v10 & 0x400;
    if ( (v10 & 0x400) != 0 )
    {
LABEL_xD7D4:
      *(_DWORD *)s = 0;
      v53 = 0;
      v54 = 0;
      v55 = 0;
      v56 = 0;
      v57 = 0;
      v58 = 0;
      v59 = 0;
      if ( _isoc99_sscanf(v6, "%31[ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz]", s) )
      {
        v23 = strlen(s);
        v47 = v23;
        if ( v4 != -1 )
        {
LABEL_xD7FE:
          if ( v43 == -1 )
          {
LABEL_xD85A:
            v26 = &unk_138374;
            v27 = 0;
            while ( 1 )
            {
              v28 = v26[1];
              ++v26;
              if ( Curl_raw_equal(s, v28) )
              {
                break;
              }

              if ( ++v27 == 12 )
              {
                goto LABEL_xD804;
              }
            }

            v43 = v27;
          }
          else
          {
LABEL_xD804:
            if ( v44 != -1 )
            {
              return -1;
            }

            v32 = (char **)&tz;
            while ( !Curl_raw_equal(s, v32) )
            {
              v32 += 3;
              if ( v32 == Curl_month )
              {
                return -1;
              }
            }

            v44 = 60 * (_DWORD)v32[2];
          }

          goto LABEL_xD974;
        }

        v42 = Curl_wkday;
        if ( v23 > 3 )
        {
          v42 = weekday;
        }
      }
      else
      {
        if ( v4 != -1 )
        {
          v47 = 0;
          goto LABEL_xD7FE;
        }

        v42 = Curl_wkday;
        v47 = 0;
      }

      v24 = v42 - 1;
      v4 = 0;
      while ( 1 )
      {
        v25 = v24[1];
        ++v24;
        if ( Curl_raw_equal(s, v25) )
        {
          break;
        }

        if ( ++v4 == 7 )
        {
          v4 = -1;
          if ( v43 != -1 )
          {
            goto LABEL_xD804;
          }

          goto LABEL_xD85A;
        }
      }

LABEL_xD974:
      v6 += v47;
      goto LABEL_xD780;
    }

LABEL_xD714:
    if ( (v10 & 0x800) == 0 )
    {
      goto LABEL_xD780;
    }

    if ( v50 == -1 )
    {
      if ( _isoc99_sscanf(v6, "%02d:%02d:%02d", &v48, &v49, &v50) == 3 )
      {
        v6 += 8;
        goto LABEL_xD780;
      }

      if ( v50 == -1 && _isoc99_sscanf(v6, "%02d:%02d", &v48, &v49) == 2 )
      {
        v6 += 5;
        v50 = v11;
        goto LABEL_xD780;
      }
    }

    v12 = _errno_location();
    v13 = *v12;
    *v12 = 0;
    v14 = strtol(v6, &endptr, 10);
    v15 = *v12;
    *v12 = v13;
    if ( v15 )
    {
      return -1;
    }

    v16 = curlx_sltosi(v14);
    v17 = 0;
    v18 = (char *)(endptr - v6);
    if ( v44 == -1 && v18 == (char *)4 )
    {
      if ( v16 <= 1400 && a1 < v6 )
      {
        v30 = (unsigned __int8)*(v6 - 1);
        v20 = v30 == 43;
        if ( v30 == 45 || v30 == 43 )
        {
          v44 = 60 * (v16 % 100 + 60 * (v16 / 100));
          if ( v20 )
          {
            v20 = 0;
            v44 = -60 * (v16 % 100 + 60 * (v16 / 100));
          }

          v17 = 1;

LABEL_xD8A6:
          if ( !v20 || !v45 )
          {
            goto LABEL_xD77A;
          }

          goto LABEL_xD8AE;
        }

        v17 = 0;
      }
    }
    else
    {
      if ( v18 != (char *)8 )
      {
        v17 = 0;
        v19 = !v45;
        v20 = 1;
        goto LABEL_xD768;
      }

      v29 = v43 == -1;
      if ( v43 == -1 )
      {
        v29 = v3 == -1;
      }

      v17 = v29;
      if ( v29 )
      {
        if ( v1 == -1 )
        {
          v6 = endptr;
          v3 = v16 / 10000;
          v1 = v16 % 100;
          v43 = ((int)((unsigned __int64)(1374389535LL * (v16 % 10000)) >> 32) >> 5) - (v16 % 10000 >= 0);
          goto LABEL_xD780;
        }

        if ( !v45 )
        {
          v17 = 0;
          v43 = -1;
          v3 = -1;

LABEL_xD77A:
          v6 = endptr;
          if ( !v17 )
          {
            return -1;
          }

          goto LABEL_xD780;
        }

        v20 = 1;
        v43 = -1;
        v3 = -1;
        v17 = 0;
        goto LABEL_xD8A6;
      }
    }

    v19 = !v45;
    v20 = 1;

LABEL_xD768:
    if ( !v19 )
    {
      goto LABEL_xD8A6;
    }

    if ( v1 != -1 )
    {
      v17 = 0;
      v45 = 0;
      goto LABEL_xD77A;
    }

    if ( (unsigned int)(v16 - 1) <= 30 )
    {
      v17 = 1;
      v1 = v16;
      v45 = 1;
      goto LABEL_xD77A;
    }

LABEL_xD8AE:
    if ( v3 != -1 )
    {
      return -1;
    }

    if ( v16 <= 1899 )
    {
      if ( v16 <= 70 )
      {
        v16 += 2000;
      }
      else
      {
        v16 += 1900;
      }
    }

    v6 = endptr;
    v3 = v16;
    v45 = v1 != -1;

LABEL_xD780:
    v2 = (unsigned __int8)*v6;
    if ( !*v6 )
    {
      break;
    }

    --v5;
  }
  while ( v5 );

  if ( v50 == -1 )
  {
    v33 = v43 == -1;
    if ( v43 != -1 )
    {
      v33 = v1 == -1;
    }

    result = v33;
    goto LABEL_xD994;
  }

  v21 = v1 == -1;
  if ( v1 != -1 )
  {
    v21 = v43 == -1;
  }

  result = v21;

LABEL_xD7A4:
  if ( result || v3 == -1 )
  {
    return -1;
  }

  if ( v3 > 2037 )
  {
    return 2147483647;
  }

  if ( v3 <= 1969 )
  {
    return result;
  }

  v34 = v1 <= 31;
  if ( v1 <= 31 )
  {
    v34 = v43 <= 11;
  }

  if ( !v34 || v48 > 23 || v49 > 59 || v50 > 60 )
  {
    return -1;
  }

  if ( v43 < 0 )
  {
    v3 += (11 - v43) / 12;
    v35 = 11 - (11 - v43) % 12;
  }
  else
  {
    v35 = v43;
  }

  if ( v43 <= 1 )
  {
    v36 = v3 - 1;
  }
  else
  {
    v36 = v3;
  }

  v37 = 1374389535LL * v36;
  v38 = v36 + 3;
  v39 = &Curl_wkday[v35];
  v40 = v36 < 0;
  v41 = v36 & ~(v36 >> 31);
  if ( v40 )
  {
    v41 = v38;
  }

  result = v50
         + 60
         * (v49
          + 60
          * (v48
           + 24 * (_DWORD)&v39[230][365 * v3 - 719528 + (SHIDWORD(v37) >> 7) + (v41 >> 2) - (SHIDWORD(v37) >> 5) + v1]));
  if ( result != -1 )
  {
    if ( v44 == -1 )
    {
      v44 = 0;

LABEL_xDAAA:
      result += v44;
      return result;
    }

    if ( v44 <= 0 || 2147483647 - v44 >= result )
    {
      goto LABEL_xDAAA;
    }

    return 2147483647;
  }

  return result;
}
