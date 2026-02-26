// strconv.formatDigits
_slice_uint8 __gostk strconv_formatDigits(
        _slice_uint8 dst,
        bool shortest,
        bool neg,
        strconv_decimalSlice digs,
        int prec,
        uint8 fmt)
{
  int v6; // r10
  int v7; // r1
  uint8 v8; // r0
  int nd; // r3
  int v10; // r1
  int v11; // r3
  int v12; // r0
  signed __int32 len; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  strconv_decimalSlice et; // [sp+14h] [bp-2Ch]
  runtime_slice v17; // [sp+18h] [bp-28h]
  int v18; // [sp+3Ch] [bp-4h]
  _slice_uint8 result; // [sp+70h] [bp+30h]

  v7 = *(_DWORD *)(v6 + 8);
  v8 = fmt;
  if ( fmt > 71u )
  {
    if ( fmt != 101 )
    {
      if ( fmt == 102 )
      {
        ((void (*)(void))loc_8F0AC)();
        return strconv_fmtF(dst, neg, et, prec);
      }

      if ( fmt != 103 )
      {
        goto LABEL_xD098;
      }

      goto LABEL_xCF54;
    }

LABEL_xCEE8:
    ((void (*)(void))loc_8F0AC)();
    return strconv_fmtE(dst, neg, et, prec, fmt);
  }

  if ( fmt == 69 )
  {
    goto LABEL_xCEE8;
  }

  if ( fmt != 71 )
  {
LABEL_xD098:
    len = dst.len + 2;
    cap = dst.cap;
    if ( dst.cap < (unsigned int)(dst.len + 2) )
    {
      v17 = runtime_growslice(dst.array, dst.len + 2, dst.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
      len = v17.len;
      cap = v17.cap;
      array = (uint8 *)v17.array;
      v8 = fmt;
    }
    else
    {
      array = dst.array;
    }

    array[len - 2] = 37;
    array[len - 1] = v8;
    result.array = array;
    result.len = len;
    result.cap = cap;
    return result;
  }

LABEL_xCF54:
  nd = digs.nd;
  if ( prec <= digs.nd || digs.dp > digs.nd )
  {
    v10 = digs.nd;
    nd = prec;
  }
  else
  {
    v10 = digs.nd;
  }

  if ( shortest )
  {
    nd = 6;
  }

  if ( digs.dp - 1 >= -4 && nd > digs.dp - 1 )
  {
    if ( prec <= digs.dp )
    {
      v10 = prec;
    }

    v12 = v10 - digs.dp;
    if ( v10 - digs.dp < 0 )
    {
      v12 = 0;
    }

    v18 = v12;
    ((void (*)(void))loc_8F0AC)();
    return strconv_fmtF(dst, neg, et, v18);
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    return strconv_fmtE(dst, neg, et, v11 - 1, fmt - 2);
  }
}
