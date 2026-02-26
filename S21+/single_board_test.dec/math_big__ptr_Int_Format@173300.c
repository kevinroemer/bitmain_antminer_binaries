// math/big.(*Int).Format
void __gostk math_big__ptr_Int_Format(math_big_Int *x, fmt_State_0 s, int32 ch)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r3
  const char *v7; // r4
  int32 v8; // r0
  int v9; // r1
  const char *v10; // r2
  signed __int32 i; // r3
  internal_abi_ITab *v12; // r0
  string v13; // r0
  internal_abi_ITab *tab; // r3
  uint32 v15; // r2
  int v16; // r1
  int v17; // r0
  int v18; // r1
  signed __int32 v19; // r3
  signed __int32 v20; // r1
  int v21; // r2
  uint8 *array; // r0
  signed __int32 v23; // r1
  signed __int32 cap; // r2
  int v25; // r3
  uint8 *v26; // r0
  signed __int32 v27; // r1
  signed __int32 v28; // r2
  int v29; // r3
  uint8 *v30; // r0
  signed __int32 v31; // r1
  signed __int32 v32; // r2
  int v33; // r3
  uint8 *v34; // r0
  signed __int32 v35; // r1
  signed __int32 v36; // r2
  int v37; // r3
  uint8 *v38; // r0
  signed __int32 v39; // r1
  signed __int32 v40; // r2
  int v41; // r3
  uint8 v42; // r4
  void *v43; // [sp+8h] [bp-D0h]
  signed __int32 v44; // [sp+8h] [bp-D0h]
  int v45; // [sp+8h] [bp-D0h]
  bool v46; // [sp+Ch] [bp-CCh]
  math_big_nat v47; // [sp+Ch] [bp-CCh]
  void *v48; // [sp+Ch] [bp-CCh]
  string v49; // [sp+Ch] [bp-CCh]
  char v50; // [sp+Ch] [bp-CCh]
  _slice_uint8 neg; // [sp+10h] [bp-C8h]
  _slice_uint8 nega; // [sp+10h] [bp-C8h]
  _slice_uint8 negb; // [sp+10h] [bp-C8h]
  _slice_uint8 negc; // [sp+10h] [bp-C8h]
  _slice_uint8 negd; // [sp+10h] [bp-C8h]
  _slice_interface__0 a; // [sp+14h] [bp-C4h]
  _slice_uint8 a_4; // [sp+18h] [bp-C0h]
  _slice_uint8 a_4a; // [sp+18h] [bp-C0h]
  bool precisionSet; // [sp+2Fh] [bp-A9h]
  __int32 len; // [sp+34h] [bp-A4h]
  int zeros; // [sp+3Ch] [bp-9Ch]
  int width; // [sp+40h] [bp-98h]
  int v63; // [sp+44h] [bp-94h]
  int v64; // [sp+48h] [bp-90h]
  int length; // [sp+4Ch] [bp-8Ch]
  int v66; // [sp+54h] [bp-84h]
  int v67; // [sp+54h] [bp-84h]
  int v68; // [sp+58h] [bp-80h]
  int v69; // [sp+58h] [bp-80h]
  int v70; // [sp+5Ch] [bp-7Ch]
  int v71; // [sp+60h] [bp-78h]
  int v72; // [sp+64h] [bp-74h]
  int v73; // [sp+64h] [bp-74h]
  int base; // [sp+68h] [bp-70h]
  int v75; // [sp+94h] [bp-44h]
  uint8 *digits_array; // [sp+98h] [bp-40h]
  uint8 *val; // [sp+9Ch] [bp-3Ch]
  const char *val_4; // [sp+A0h] [bp-38h]
  const char *sa; // [sp+A4h] [bp-34h]
  uint8 *s_4; // [sp+A8h] [bp-30h]
  uint8 *v81; // [sp+ACh] [bp-2Ch]
  uint8 *v82; // [sp+B0h] [bp-28h]
  uint8 *v83; // [sp+B4h] [bp-24h]
  uint8 *v84; // [sp+B8h] [bp-20h]
  _DWORD v85[2]; // [sp+BCh] [bp-1Ch] BYREF
  _DWORD v86[4]; // [sp+C4h] [bp-14h] BYREF
  io_Writer_0 w; // [sp+D4h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( ch > 100 )
  {
    if ( ch > 115 )
    {
      if ( ch != 118 )
      {
        if ( ch != 120 )
        {
LABEL_x35A4:
          if ( x )
          {
            a_4a = math_big_nat_itoa(x->abs, x->neg, 10);
            v13 = runtime_slicebytetostring(nullptr, a_4a.array, a_4a.len);
          }
          else
          {
            v13.len = 5;
            v13.str = (uint8 *)"<nil>";
          }

          len = v13.len;
          val = v13.str;
          tab = s.tab;
          if ( s.tab )
          {
            tab = runtime_typeAssert(&math_big__typeAssert_1, s.tab->Type);
          }

          w.tab = tab;
          ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v86);
          v43 = runtime_convT32(v15);
          v86[0] = &RTYPE_int32;
          v86[1] = v43;
          v48 = runtime_convTstring((string)__PAIR64__(len, (unsigned int)val));
          v86[2] = &RTYPE_string;
          v86[3] = v48;
          v49.str = (uint8 *)"%%!%c(big.Int=%s)";
          v49.len = 17;
          a.array = (interface__0 *)v86;
          *(_QWORD *)&a.len = 8589934594LL;
          fmt_Fprintf((io_Writer_0)__PAIR64__((unsigned int)s.data, (unsigned int)w.tab), v49, a);
          return;
        }

        goto LABEL_x3394;
      }
    }
    else
    {
      if ( ch == 111 )
      {
        goto LABEL_x3368;
      }

      if ( ch != 115 )
      {
        goto LABEL_x35A4;
      }
    }

LABEL_x3384:
    v5 = 10;
    goto LABEL_x3398;
  }

  if ( ch > 88 )
  {
    if ( ch == 98 )
    {
      v5 = 2;
      goto LABEL_x3398;
    }

    if ( ch != 100 )
    {
      goto LABEL_x35A4;
    }

    goto LABEL_x3384;
  }

  if ( ch == 79 )
  {
LABEL_x3368:
    v5 = 8;
    goto LABEL_x3398;
  }

  if ( ch != 88 )
  {
    goto LABEL_x35A4;
  }

LABEL_x3394:
  v5 = 16;

LABEL_x3398:
  if ( !x )
  {
    v12 = s.tab;
    if ( s.tab )
    {
      v12 = runtime_typeAssert(&math_big__typeAssert_2, s.tab->Type);
    }

    v85[0] = &RTYPE_string;
    v85[1] = &sNil;
    v47.array = v85;
    *(_QWORD *)&v47.len = 4294967297LL;
    fmt_Fprint((io_Writer_0)__PAIR64__((unsigned int)s.data, (unsigned int)v12), (_slice_interface__0)v47);
    return;
  }

  base = v5;
  if ( x->neg )
  {
    v6 = 1;
    v7 = "-";
  }

  else if ( ((unsigned __int8 (__gostk *)(void *, int))s.tab->Fun[0])(s.data, 43) )
  {
    v6 = 1;
    v7 = "+";
  }

  else if ( ((unsigned __int8 (__gostk *)(void *, int))s.tab->Fun[0])(s.data, 32) )
  {
    v6 = 1;
    v7 = *(const char **)"\x18";
  }
  else
  {
    v6 = 0;
    v7 = nullptr;
  }

  v63 = v6;
  val_4 = v7;
  if ( !((unsigned __int8 (__gostk *)(void *, int))s.tab->Fun[0])(s.data, 35) )
  {
    v8 = ch;
    v9 = 0;
    v10 = nullptr;
    goto LABEL_x34D4;
  }

  v8 = ch;
  if ( ch > 98 )
  {
    if ( ch == 111 )
    {
      v9 = 1;
      v10 = *(const char **)" ";
      goto LABEL_x34D4;
    }

    if ( ch == 120 )
    {
      v9 = 2;
      v10 = "0x";
      goto LABEL_x34D4;
    }

    goto LABEL_x34BC;
  }

  if ( ch != 88 )
  {
    if ( ch == 98 )
    {
      v9 = 2;
      v10 = "0b";
      goto LABEL_x34D4;
    }

LABEL_x34BC:
    v9 = 0;
    v10 = nullptr;
    goto LABEL_x34D4;
  }

  v9 = 2;
  v10 = "0X";

LABEL_x34D4:
  if ( v8 == 79 )
  {
    v9 = 2;
    v10 = "0o";
  }

  v64 = v9;
  sa = v10;
  a_4 = math_big_nat_itoa(x->abs, 0, base);
  digits_array = a_4.array;
  if ( ch == 88 )
  {
    for ( i = 0; i < a_4.len; ++i )
    {
      v42 = a_4.array[i];
      if ( (unsigned __int8)(v42 - 97) <= 25u )
      {
        a_4.array[i] = v42 - 32;
      }
    }
  }

  v44 = ((int (__gostk *)(void *))s.tab[1].Inter)(s.data);
  precisionSet = v46;
  if ( !v46 )
  {
    v16 = 0;
    goto LABEL_x3740;
  }

  if ( a_4.len < v44 )
  {
    v16 = v44 - a_4.len;

LABEL_x3740:
    zeros = v16;
    v75 = v16 + v64 + v63;
    v45 = ((int (__gostk *)(void *))s.tab[1].Type)(s.data);
    if ( v46 )
    {
      if ( v45 > v75 + a_4.len )
      {
        width = v45;
        v50 = ((int (__gostk *)(void *, int))s.tab->Fun[0])(s.data, 45);
        v20 = width - (v75 + a_4.len);
        if ( v50 )
        {
          v17 = 0;
          v21 = zeros;
        }
        else
        {
          length = v75 + a_4.len;
          if ( !((unsigned __int8 (__gostk *)(void *, int))s.tab->Fun[0])(s.data, 48) || precisionSet )
          {
            v17 = width - length;
            v21 = zeros;
            v20 = 0;
          }
          else
          {
            v17 = 0;
            v21 = width - length;
            v20 = 0;
          }
        }

        v19 = v20;
        v18 = v21;
      }
      else
      {
        v17 = 0;
        v18 = zeros;
        v19 = 0;
      }
    }
    else
    {
      v17 = 0;
      v18 = zeros;
      v19 = 0;
    }

    v72 = v17;
    v66 = v19;
    v68 = v18;
    neg = runtime_stringtoslicebyte(nullptr, (string)(*(unsigned int *)"\x18" | 0x100000000LL));
    array = neg.array;
    v84 = neg.array;
    v23 = neg.len;
    cap = neg.cap;
    v25 = v72;
    while ( v25 > 0 )
    {
      v73 = v25;
      ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))s.tab[1].Hash)(s.data, array, v23, cap);
      v25 = v73 - 1;
      array = v84;
      v23 = neg.len;
      cap = neg.cap;
    }

    if ( v63 )
    {
      nega = runtime_stringtoslicebyte(nullptr, (string)__PAIR64__(v63, (unsigned int)val_4));
      v26 = nega.array;
      v83 = nega.array;
      v27 = nega.len;
      v28 = nega.cap;
      v29 = 1;
      while ( v29 > 0 )
      {
        v71 = v29;
        ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))s.tab[1].Hash)(s.data, v26, v27, v28);
        v29 = v71 - 1;
        v26 = v83;
        v27 = nega.len;
        v28 = nega.cap;
      }
    }

    if ( v64 )
    {
      negb = runtime_stringtoslicebyte(nullptr, (string)__PAIR64__(v64, (unsigned int)sa));
      v30 = negb.array;
      v82 = negb.array;
      v31 = negb.len;
      v32 = negb.cap;
      v33 = 1;
      while ( v33 > 0 )
      {
        v70 = v33;
        ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))s.tab[1].Hash)(s.data, v30, v31, v32);
        v33 = v70 - 1;
        v30 = v82;
        v31 = negb.len;
        v32 = negb.cap;
      }
    }

    negc = runtime_stringtoslicebyte(nullptr, (string)(*(unsigned int *)" " | 0x100000000LL));
    v34 = negc.array;
    v81 = negc.array;
    v35 = negc.len;
    v36 = negc.cap;
    v37 = v68;
    while ( v37 > 0 )
    {
      v69 = v37;
      ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))s.tab[1].Hash)(s.data, v34, v35, v36);
      v37 = v69 - 1;
      v34 = v81;
      v35 = negc.len;
      v36 = negc.cap;
    }

    ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))s.tab[1].Hash)(
      s.data,
      digits_array,
      a_4.len,
      a_4.cap);
    negd = runtime_stringtoslicebyte(nullptr, (string)(*(unsigned int *)"\x18" | 0x100000000LL));
    v38 = negd.array;
    s_4 = negd.array;
    v39 = negd.len;
    v40 = negd.cap;
    v41 = v66;
    while ( v41 > 0 )
    {
      v67 = v41;
      ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))s.tab[1].Hash)(s.data, v38, v39, v40);
      v41 = v67 - 1;
      v38 = s_4;
      v39 = negd.len;
      v40 = negd.cap;
    }

    return;
  }

  if ( a_4.len != 1 || *a_4.array != 48 || v44 )
  {
    v16 = 0;
    goto LABEL_x3740;
  }
}
