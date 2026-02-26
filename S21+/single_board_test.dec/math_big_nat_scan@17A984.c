// math/big.nat.scan
retval_17A984 __gostk math_big_nat_scan(math_big_nat z, io_ByteScanner_0 r, int base, bool fracOk)
{
  int v4; // r10
  int v5; // r1
  unsigned __int8 v6; // r0
  internal_abi_ITab *v7; // r1
  void *v8; // r2
  unsigned int y; // r5
  int v10; // r4
  int v11; // r6
  int v12; // r7
  unsigned __int8 v13; // r1
  int v14; // r4
  unsigned __int8 v15; // r8
  internal_abi_ITab *v16; // r8
  unsigned __int8 v17; // r9
  unsigned int v18; // r0
  int v19; // r1
  int v20; // r2
  internal_abi_ITab *tab; // r3
  void *data; // r12
  int v23; // lr
  math_big_Word *array; // r0
  bool v25; // r8
  int v26; // r7
  signed __int32 cap; // r9
  unsigned int v28; // r4
  unsigned int v29; // r4
  void *v30; // r2
  int v31; // r3
  unsigned int v32; // r5
  unsigned __int32 v33; // r3
  int len; // r4
  math_big_nat za; // [sp+4h] [bp-B0h]
  math_big_nat zb; // [sp+4h] [bp-B0h]
  string zc; // [sp+4h] [bp-B0h]
  interface__0 zd; // [sp+4h] [bp-B0h]
  unsigned __int8 z_4; // [sp+8h] [bp-ACh]
  unsigned __int8 z_4a; // [sp+8h] [bp-ACh]
  internal_abi_ITab *z_8; // [sp+Ch] [bp-A8h]
  math_big_nat z_8a; // [sp+Ch] [bp-A8h]
  void *z_8b; // [sp+Ch] [bp-A8h]
  void *x; // [sp+10h] [bp-A4h]
  math_big_nat xa; // [sp+10h] [bp-A4h]
  math_big_nat xb; // [sp+10h] [bp-A4h]
  string x_8; // [sp+18h] [bp-9Ch]
  math_big_nat v48; // [sp+24h] [bp-90h]
  math_big_nat v49; // [sp+24h] [bp-90h]
  char invalSep; // [sp+32h] [bp-82h]
  bool fracOk_0; // [sp+33h] [bp-81h]
  int32 prev; // [sp+34h] [bp-80h]
  int32 preva; // [sp+34h] [bp-80h]
  int prefix; // [sp+38h] [bp-7Ch]
  unsigned int bn; // [sp+3Ch] [bp-78h]
  int n; // [sp+40h] [bp-74h]
  int i; // [sp+44h] [bp-70h]
  int v58; // [sp+48h] [bp-6Ch]
  unsigned int di; // [sp+4Ch] [bp-68h]
  int dp; // [sp+90h] [bp-24h]
  internal_abi_ITab *v61; // [sp+94h] [bp-20h]
  __int64 v62; // [sp+98h] [bp-1Ch]
  int v63; // [sp+A0h] [bp-14h]
  math_big_Word *z_array_2a; // [sp+A4h] [bp-10h]
  math_big_Word *z_array_2; // [sp+A4h] [bp-10h]
  void *v66; // [sp+A8h] [bp-Ch]
  void *v67; // [sp+A8h] [bp-Ch]
  _DWORD v68[2]; // [sp+ACh] [bp-8h] BYREF
  retval_17A984 res; // [sp+D4h] [bp+20h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( base )
  {
    if ( fracOk )
    {
      if ( base != 2 && base != 8 && base != 10 && base != 16 )
      {
LABEL_xB0D8:
        v68[0] = &RTYPE_int;
        v68[1] = runtime_convT32(base);
        zc.str = (uint8 *)"invalid number base %d";
        zc.len = 22;
        z_8a.array = v68;
        *(_QWORD *)&z_8a.len = 4294967297LL;
        x_8 = fmt_Sprintf(zc, (_slice_interface__0)z_8a);
        z_8b = runtime_convTstring(x_8);
        zd._type = (internal_abi_Type *)&RTYPE_string;
        zd.data = z_8b;
        runtime_gopanic(zd);
      }
    }

    else if ( (unsigned int)(base - 2) > 60 )
    {
      goto LABEL_xB0D8;
    }
  }

  z_4 = ((int (__gostk *)(void *))r.tab->Fun[0])(r.data);
  v6 = z_4;
  v7 = z_8;
  v8 = x;
  if ( !base )
  {
    if ( z_8 )
    {
      y = 10;
      v10 = 46;
      v11 = 0;
      v12 = 0;
      goto LABEL_xAB9C;
    }

    if ( z_4 != 48 )
    {
      y = 10;
      v10 = 46;
      v11 = 0;
      v12 = 0;
      goto LABEL_xAB9C;
    }

    z_4a = ((int (__gostk *)(void *))r.tab->Fun[0])(r.data);
    v13 = z_4a;
    v8 = x;
    if ( z_4a > 88u )
    {
      if ( z_4a != 98 )
      {
        if ( z_4a != 111 )
        {
          if ( z_4a != 120 )
          {
            goto LABEL_xAAF8;
          }

LABEL_xAAE8:
          v14 = 120;
          y = 16;
          goto LABEL_xAB18;
        }

        goto LABEL_xAAD0;
      }
    }

    else if ( z_4a != 66 )
    {
      if ( z_4a != 79 )
      {
        if ( z_4a != 88 )
        {
LABEL_xAAF8:
          if ( fracOk )
          {
            v14 = 0;
            y = 10;
          }
          else
          {
            v14 = 48;
            y = 8;
          }

          goto LABEL_xAB18;
        }

        goto LABEL_xAAE8;
      }

LABEL_xAAD0:
      v14 = 111;
      y = 8;
      goto LABEL_xAB18;
    }

    v14 = 98;
    y = 2;

LABEL_xAB18:
    if ( v14 )
    {
      if ( v14 != 48 )
      {
        v13 = ((int (__gostk *)(void *))r.tab->Fun[0])(r.data);
        v8 = x;
      }

      v11 = 0;
    }
    else
    {
      v11 = 1;
    }

    v12 = v14;
    v10 = 48;
    v15 = v13;
    v7 = nullptr;
    v6 = v15;
    goto LABEL_xAB9C;
  }

  y = base;
  v10 = 46;
  v11 = 0;
  v12 = 0;

LABEL_xAB9C:
  v66 = v8;
  v16 = v7;
  v17 = v6;
  runtime_udiv();
  v19 = y;
  v20 = 1;
  while ( v18 >= y )
  {
    y *= v19;
    ++v20;
  }

  bn = y;
  prefix = v12;
  n = v20;
  v63 = v19;
  tab = r.tab;
  data = r.data;
  v23 = base;
  fracOk_0 = fracOk;
  invalSep = 0;
  i = 0;
  HIDWORD(v62) = z.cap;
  LODWORD(v62) = 0;
  di = 0;
  v58 = -1;
  array = z.array;
  while ( 1 )
  {
    v61 = v16;
    z_array_2 = array;
    prev = v10;
    if ( v16 )
    {
      break;
    }

    if ( v17 == 46 )
    {
      v25 = fracOk_0;
      if ( fracOk_0 )
      {
        v25 = 0;
        invalSep |= v10 == 95;
        preva = 46;
        v26 = i;
        cap = HIDWORD(v62);
        v28 = di;
        v58 = v11;
        goto LABEL_xAC44;
      }
    }
    else
    {
      v25 = fracOk_0;
    }

    if ( v17 != 95 || v23 )
    {
      if ( (unsigned __int8)(v17 - 48) > 9u )
      {
        if ( (unsigned __int8)(v17 - 97) > 25u )
        {
          if ( (unsigned __int8)(v17 - 65) > 25u )
          {
            v29 = 63;
          }

          else if ( v19 > 36 )
          {
            v29 = (unsigned __int8)(v17 - 29);
          }
          else
          {
            v29 = (unsigned __int8)(v17 - 55);
          }
        }
        else
        {
          v29 = (unsigned __int8)(v17 - 87);
        }
      }
      else
      {
        v29 = (unsigned __int8)(v17 - 48);
      }

      if ( v29 >= v19 )
      {
        ((void (__gostk *)(void *))tab[1].Inter)(data);
        array = z_array_2;
        v19 = v63;
        v10 = prev;
        v12 = prefix;
        v16 = nullptr;
        break;
      }

      v26 = i + 1;
      v28 = v29 + v19 * di;
      if ( v20 == i + 1 )
      {
        za.array = array;
        *(_QWORD *)&za.len = v62;
        xa.array = array;
        *(_QWORD *)&xa.len = v62;
        v48 = math_big_nat_mulAddWW(za, xa, y, v28);
        array = v48.array;
        tab = r.tab;
        v25 = fracOk_0;
        data = r.data;
        v26 = 0;
        cap = v48.cap;
        HIDWORD(v62) = v48.len;
        v28 = 0;
      }
      else
      {
        cap = HIDWORD(v62);
        HIDWORD(v62) = v62;
      }

      ++v11;
      preva = 48;
    }
    else
    {
      invalSep |= v10 != 48;
      preva = 95;
      v26 = i;
      cap = HIDWORD(v62);
      HIDWORD(v62) = v62;
      v28 = di;
    }

    LODWORD(v62) = HIDWORD(v62);

LABEL_xAC44:
    di = v28;
    i = v26;
    dp = cap;
    z_array_2a = array;
    fracOk_0 = v25;
    v17 = ((int (__gostk *)(void *))tab->Fun[0])(data);
    v16 = z_8;
    tab = r.tab;
    v19 = v63;
    y = bn;
    v12 = prefix;
    data = r.data;
    v23 = base;
    v66 = x;
    v10 = preva;
    HIDWORD(v62) = dp;
    array = z_array_2a;
    v20 = n;
  }

  if ( v16 == io_EOF.tab )
  {
    if ( runtime_ifaceeq(v16, v66, io_EOF.data) )
    {
      array = z_array_2;
      v19 = v63;
      v10 = prev;
      v12 = prefix;
      v16 = nullptr;
      v30 = nullptr;
    }
    else
    {
      array = z_array_2;
      v19 = v63;
      v10 = prev;
      v12 = prefix;
      v16 = v61;
      v30 = v66;
    }
  }
  else
  {
    v30 = v66;
  }

  if ( !v16 && (invalSep || v10 == 95) )
  {
    v16 = math_big_errInvalSep.tab;
    v30 = math_big_errInvalSep.data;
  }

  if ( v11 )
  {
LABEL_xAFD8:
    v31 = i;
    if ( i <= 0 )
    {
      v33 = HIDWORD(v62);
      len = v62;
    }
    else
    {
      v32 = 1;
      while ( v31 > 0 )
      {
        if ( (v31 & 1) != 0 )
        {
          v32 *= v19;
        }

        v19 *= v19;
        v31 >>= 1;
      }

      v67 = v30;
      zb.array = array;
      *(_QWORD *)&zb.len = v62;
      xb.array = array;
      *(_QWORD *)&xb.len = v62;
      v49 = math_big_nat_mulAddWW(zb, xb, v32, di);
      array = v49.array;
      len = v49.len;
      v33 = v49.cap;
      v19 = v63;
      v30 = v67;
    }

    while ( len > 0 && !array[len - 1] )
    {
      --len;
    }

    if ( len > v33 )
    {
      runtime_panicSliceAcap();
    }

    if ( v58 >= 0 )
    {
      v11 = v58 - v11;
    }

    res.res.array = array;
    res.res.len = len;
    res.res.cap = v33;
    res.b = v19;
    res.count = v11;
    res.err.tab = v16;
    res.err.data = v30;
  }
  else
  {
    if ( v12 != 48 )
    {
      v16 = math_big_errNoDigits.tab;
      v30 = math_big_errNoDigits.data;
      goto LABEL_xAFD8;
    }

    res.res.array = array;
    res.res.len = 0;
    res.res.cap = HIDWORD(v62);
    res.b = 10;
    res.count = 1;
    res.err.tab = v16;
    res.err.data = v30;
  }

  return res;
}
