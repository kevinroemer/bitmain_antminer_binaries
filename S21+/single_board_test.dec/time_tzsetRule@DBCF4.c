// time.tzsetRule
retval_DBCF4 __gostk time_tzsetRule(string s)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  __int32 len; // r1
  uint8 *str; // r3
  int v6; // r4
  uint8 *v7; // r3
  __int32 v8; // r4
  int pos; // r2
  int v10; // r5
  int v11; // r1
  int v12; // r2
  int v13; // r3
  uint8 *v14; // r4
  uint8 *v15; // r3
  int v16; // r1
  int v17; // r4
  uint8 *v18; // r3
  int v19; // r5
  __int32 v20; // r4
  int v21; // r2
  int v22; // r2
  int v23; // r4
  unsigned int v24; // r5
  int v25; // r6
  retval_7D5F8 v26; // kr00_8
  int v27; // r1
  __int32 v28; // r5
  uint8 *v29; // r3
  uint8 *v30; // r3
  uint8 *v31; // r3
  retval_7D5F8 v32; // r6
  uint8 *v33; // r3
  int v34; // r1
  __int32 v35; // r4
  uint8 *v36; // r3
  int v37; // r6
  int v38; // r1
  int v39; // r2
  unsigned int v40; // r7
  int v41; // r8
  retval_7D5F8 v42; // kr08_8
  int v43; // r4
  uint8 *v44; // r3
  int v45; // r1
  int v46; // r2
  int v47; // r7
  int v48; // r1
  __int32 v49; // r2
  int v50; // r3
  uint8 *v51; // r4
  retval_7D5F8 v52; // r8
  __int32 v53; // r8
  retval_7D5F8 v54; // r6
  string sa; // [sp+4h] [bp-84h]
  retval_DB740 k; // [sp+Ch] [bp-7Ch]
  int week; // [sp+1Ch] [bp-6Ch]
  int v58; // [sp+20h] [bp-68h]
  int v59; // [sp+24h] [bp-64h]
  __int32 s_len_1; // [sp+30h] [bp-58h]
  __int32 s_len_0; // [sp+34h] [bp-54h]
  time_rule r; // [sp+38h] [bp-50h] BYREF
  int v63; // [sp+4Ch] [bp-3Ch]
  int v64; // [sp+50h] [bp-38h]
  int v65; // [sp+54h] [bp-34h]
  int v66; // [sp+58h] [bp-30h]
  int v67; // [sp+5Ch] [bp-2Ch]
  int mon; // [sp+60h] [bp-28h]
  int v69; // [sp+64h] [bp-24h]
  int v70; // [sp+68h] [bp-20h]
  int v71; // [sp+6Ch] [bp-1Ch]
  int v72; // [sp+70h] [bp-18h]
  int v73; // [sp+74h] [bp-14h]
  uint8 *v74; // [sp+78h] [bp-10h]
  uint8 *v75; // [sp+7Ch] [bp-Ch]
  uint8 *v76; // [sp+80h] [bp-8h]
  uint8 *v77; // [sp+84h] [bp-4h]
  retval_DBCF4 result; // [sp+94h] [bp+Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (__fastcall *)(_DWORD, retval_DBCF4 *))loc_8ECBC)(0, &result);
  ((void (__fastcall *)(int, time_rule *))loc_8ECBC)(v3, &r);
  len = s.len;
  if ( !s.len )
  {
    goto LABEL_xC4B0;
  }

  str = s.str;
  v6 = *s.str;
  if ( v6 == 74 )
  {
    v7 = &s.str[((1 - s.len) >> 31) & 1];
    if ( s.len == 1 )
    {
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v14 = nullptr;
    }
    else
    {
      v77 = &s.str[((1 - s.len) >> 31) & 1];
      v8 = s.len - 1;
      pos = 0;
      v10 = 0;
      while ( pos < v8 )
      {
        v54.r = v7[pos];
        if ( v54.r >= 128u )
        {
          v73 = pos;
          v67 = v10;
          v54 = runtime_decoderune((string)__PAIR64__(v8, (unsigned int)v7), pos);
          len = s.len;
          pos = v73;
          v7 = v77;
          v8 = s.len - 1;
          v10 = v67;
        }
        else
        {
          v54.pos = pos + 1;
        }

        if ( (unsigned int)(v54.r - 48) > 9 )
        {
          if ( pos && v10 > 0 )
          {
            if ( pos > (unsigned int)v8 )
            {
              runtime_panicSliceB();
            }

            v14 = &v7[pos & ((1 - (len - pos)) >> 31)];
            v13 = len - pos - 1;
            v11 = 1;
            v12 = v10;
          }
          else
          {
            v11 = 0;
            v12 = 0;
            v13 = 0;
            v14 = nullptr;
          }

          goto LABEL_xC490;
        }

        v10 = v54.r + 10 * v10 - 48;
        if ( v10 > 365 )
        {
          v11 = 0;
          v12 = 0;
          v13 = 0;
          v14 = nullptr;
          goto LABEL_xC490;
        }

        pos = v54.pos;
      }

      if ( v10 > 0 )
      {
        v11 = 1;
        v12 = v10;
      }
      else
      {
        v11 = 0;
        v12 = 0;
      }

      v13 = 0;
      v14 = nullptr;
    }

LABEL_xC490:
    if ( v11 )
    {
      r.kind = 0;
      r.day = v12;
      v28 = v13;
      v29 = v14;
      goto LABEL_xBF30;
    }

LABEL_xC4B0:
    ((void (*)(void))loc_8ECBC)();
    memset(&result._r1, 0, 9);
    return result;
  }

  if ( v6 == 77 )
  {
    v15 = &s.str[((1 - s.len) >> 31) & 1];
    if ( s.len == 1 )
    {
      v16 = 0;
      v17 = 0;
      v18 = nullptr;
      v19 = 0;
    }
    else
    {
      v76 = &s.str[((1 - s.len) >> 31) & 1];
      v20 = s.len - 1;
      v21 = 0;
      v19 = 0;
      while ( v21 < v20 )
      {
        v32.r = v15[v21];
        if ( v32.r >= 128u )
        {
          v72 = v21;
          v66 = v19;
          v32 = runtime_decoderune((string)__PAIR64__(v20, (unsigned int)v15), v21);
          len = s.len;
          v21 = v72;
          v15 = v76;
          v20 = s.len - 1;
          v19 = v66;
        }
        else
        {
          v32.pos = v21 + 1;
        }

        if ( (unsigned int)(v32.r - 48) > 9 )
        {
          if ( v21 && v19 > 0 )
          {
            if ( v21 > (unsigned int)v20 )
            {
              runtime_panicSliceB();
            }

            v18 = &v15[v21 & ((1 - (len - v21)) >> 31)];
            v17 = len - v21 - 1;
            v16 = 1;
          }
          else
          {
            v16 = 0;
            v17 = 0;
            v18 = nullptr;
            v19 = 0;
          }

          goto LABEL_xC0F8;
        }

        v19 = v32.r + 10 * v19 - 48;
        if ( v19 > 12 )
        {
          v16 = 0;
          v17 = 0;
          v18 = nullptr;
          v19 = 0;
          goto LABEL_xC0F8;
        }

        v21 = v32.pos;
      }

      if ( v19 > 0 )
      {
        v16 = 1;
        v17 = 0;
        v18 = nullptr;
      }
      else
      {
        v16 = 0;
        v17 = 0;
        v18 = nullptr;
        v19 = 0;
      }
    }

LABEL_xC0F8:
    if ( !v16 || !v17 || *v18 != 46 )
    {
      goto LABEL_xC4B0;
    }

    mon = v19;
    v33 = &v18[((1 - v17) >> 31) & 1];
    if ( v17 == 1 )
    {
      v34 = 0;
      v35 = 0;
      v36 = nullptr;
      v37 = 0;
    }
    else
    {
      v75 = v33;
      s_len_0 = v17;
      v38 = v17 - 1;
      v59 = v17 - 1;
      v39 = 0;
      v37 = 0;
      while ( v39 < v38 )
      {
        v40 = v33[v39];
        if ( v40 >= 128 )
        {
          v71 = v39;
          v65 = v37;
          v42 = runtime_decoderune((string)__PAIR64__(v38, (unsigned int)v33), v39);
          v41 = v42.pos;
          v40 = v42.r;
          v38 = v59;
          v39 = v71;
          v33 = v75;
          v17 = s_len_0;
          v19 = mon;
          v37 = v65;
        }
        else
        {
          v41 = v39 + 1;
        }

        if ( v40 - 48 > 9 )
        {
          if ( v39 && v37 > 0 )
          {
            if ( v39 > (unsigned int)v38 )
            {
              runtime_panicSliceB();
            }

            v43 = v17 - v39;
            v36 = &v33[v39 & ((1 - v43) >> 31)];
            v35 = v43 - 1;
            v34 = 1;
          }
          else
          {
            v34 = 0;
            v35 = 0;
            v36 = nullptr;
            v37 = 0;
          }

          goto LABEL_xC288;
        }

        v37 = v40 + 10 * v37 - 48;
        if ( v37 > 5 )
        {
          v34 = 0;
          v35 = 0;
          v36 = nullptr;
          v37 = 0;
          goto LABEL_xC288;
        }

        v39 = v41;
      }

      if ( v37 > 0 )
      {
        v34 = 1;
        v35 = 0;
        v36 = nullptr;
      }
      else
      {
        v34 = 0;
        v35 = 0;
        v36 = nullptr;
        v37 = 0;
      }
    }

LABEL_xC288:
    if ( !v34 || !v35 || *v36 != 46 )
    {
      goto LABEL_xC4B0;
    }

    v44 = &v36[((1 - v35) >> 31) & 1];
    if ( v35 == 1 )
    {
      v48 = 0;
      v49 = 0;
      v50 = 0;
      v51 = nullptr;
    }
    else
    {
      week = v37;
      v74 = v44;
      s_len_1 = v35;
      v45 = v35 - 1;
      v58 = v35 - 1;
      v46 = 0;
      v47 = 0;
      while ( v46 < v45 )
      {
        v52.r = v44[v46];
        if ( v52.r >= 128u )
        {
          v70 = v46;
          v64 = v47;
          v52 = runtime_decoderune((string)__PAIR64__(v45, (unsigned int)v44), v46);
          v45 = v58;
          v46 = v70;
          v44 = v74;
          v35 = s_len_1;
          v19 = mon;
          v37 = week;
          v47 = v64;
        }
        else
        {
          v52.pos = v46 + 1;
        }

        if ( (unsigned int)(v52.r - 48) > 9 )
        {
          if ( v46 && v47 >= 0 )
          {
            if ( v46 > (unsigned int)v45 )
            {
              runtime_panicSliceB();
            }

            v53 = v35 - v46;
            v51 = &v44[v46 & ((1 - (v35 - v46)) >> 31)];
            v49 = v53 - 1;
            v48 = 1;
            v50 = v47;
          }
          else
          {
            v48 = 0;
            v49 = 0;
            v50 = 0;
            v51 = nullptr;
          }

          goto LABEL_xC314;
        }

        v47 = v52.r + 10 * v47 - 48;
        if ( v47 > 6 )
        {
          v48 = 0;
          v49 = 0;
          v50 = 0;
          v51 = nullptr;
          goto LABEL_xC314;
        }

        v46 = v52.pos;
      }

      if ( v47 >= 0 )
      {
        v48 = 1;
        v49 = 0;
        v50 = v47;
      }
      else
      {
        v48 = 0;
        v49 = 0;
        v50 = 0;
      }

      v51 = nullptr;
    }

LABEL_xC314:
    if ( !v48 )
    {
      goto LABEL_xC4B0;
    }

    r.kind = 2;
    r.day = v50;
    r.week = v37;
    r.mon = v19;
    v28 = v49;
    v29 = v51;
  }
  else
  {
    v22 = 0;
    v23 = 0;
    while ( len > v22 )
    {
      v24 = str[v22];
      if ( v24 >= 128 )
      {
        v69 = v22;
        v63 = v23;
        v26 = runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), v22);
        v25 = v26.pos;
        v24 = v26.r;
        len = s.len;
        v22 = v69;
        str = s.str;
        v23 = v63;
      }
      else
      {
        v25 = v22 + 1;
      }

      if ( v24 - 48 > 9 )
      {
        if ( v22 && v23 >= 0 )
        {
          if ( len < (unsigned int)v22 )
          {
            runtime_panicSliceB();
          }

          v28 = len - v22;
          v29 = &str[v22 & ((v22 - len) >> 31)];
          v27 = 1;
        }
        else
        {
          v27 = 0;
          v28 = 0;
          v23 = 0;
          v29 = nullptr;
        }

        goto LABEL_xBEF4;
      }

      v23 = v24 + 10 * v23 - 48;
      if ( v23 > 365 )
      {
        v27 = 0;
        v28 = 0;
        v23 = 0;
        v29 = nullptr;
        goto LABEL_xBEF4;
      }

      v22 = v25;
    }

    if ( v23 >= 0 )
    {
      v27 = 1;
      v28 = 0;
    }
    else
    {
      v27 = 0;
      v28 = 0;
      v23 = 0;
    }

    v29 = nullptr;

LABEL_xBEF4:
    if ( !v27 )
    {
      goto LABEL_xC4B0;
    }

    r.kind = 1;
    r.day = v23;
  }

LABEL_xBF30:
  if ( v28 && *v29 == 47 )
  {
    sa.str = &v29[((1 - v28) >> 31) & 1];
    sa.len = v28 - 1;
    k = time_tzsetOffset(sa);
    if ( k.ok )
    {
      r.time = k.offset;
      ((void (*)(void))loc_8F0AC)();
      result._r1.str = v31;
      result._r1.len = k.rest.len;
      result._r2 = 1;
    }
    else
    {
      ((void (__fastcall *)(_DWORD, retval_DBCF4 *))loc_8ECBC)(0, &result);
      memset(&result._r1, 0, 9);
    }
  }
  else
  {
    r.time = 7200;
    ((void (*)(void))loc_8F0AC)();
    result._r1.str = v30;
    result._r1.len = v28;
    result._r2 = 1;
  }

  return result;
}
