// strconv.fmtB
_slice_uint8 __gostk strconv_fmtB(_slice_uint8 dst, bool neg, uint64 mant, int exp, strconv_floatInfo *flt)
{
  int v5; // r10
  int v6; // r1
  int len; // r1
  uint8 *array; // r0
  int cap; // r2
  unsigned __int32 oldCap; // r0
  signed __int32 newLen; // r1
  _BYTE *v12; // r2
  signed int v13; // r3
  bool v14; // nf
  bool v15; // zf
  _slice_uint8 oldPtr; // [sp+4h] [bp-34h]
  _slice_uint8 oldPtra; // [sp+4h] [bp-34h]
  runtime_slice base; // [sp+18h] [bp-20h]
  runtime_slice basea; // [sp+18h] [bp-20h]
  runtime_slice baseb; // [sp+18h] [bp-20h]
  _slice_uint8 dsta; // [sp+20h] [bp-18h]
  int exp_0; // [sp+34h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( neg )
  {
    if ( dst.cap < (unsigned int)(dst.len + 1) )
    {
      base = runtime_growslice(dst.array, dst.len + 1, dst.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      array = (uint8 *)base.array;
      len = base.len;
      cap = base.cap;
    }
    else
    {
      len = dst.len + 1;
      array = dst.array;
      cap = dst.cap;
    }

    array[len - 1] = 45;
  }
  else
  {
    len = dst.len;
    cap = dst.cap;
    array = dst.array;
  }

  oldPtr.array = array;
  *(_QWORD *)&oldPtr.len = __PAIR64__(cap, len);
  dsta = strconv_formatBits(oldPtr, mant, 10, 0, 1).d;
  oldCap = dsta.cap;
  newLen = dsta.len + 1;
  v12 = dsta.array;
  if ( dsta.cap < (unsigned int)(dsta.len + 1) )
  {
    basea = runtime_growslice(dsta.array, dsta.len + 1, dsta.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v12 = basea.array;
    newLen = basea.len;
    oldCap = basea.cap;
  }

  v12[newLen - 1] = 112;
  v13 = exp - flt->mantbits;
  v14 = v13 < 0;
  if ( v13 >= 0 )
  {
    if ( oldCap < ++newLen )
    {
      exp_0 = exp - flt->mantbits;
      baseb = runtime_growslice(v12, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v12 = baseb.array;
      newLen = baseb.len;
      oldCap = baseb.cap;
      v13 = exp_0;
      v14 = exp_0 < 0;
    }
    else
    {
      v15 = exp == flt->mantbits;
      v14 = v13 < 0;
    }

    v12[newLen - 1] = 43;
  }

  oldPtra.array = v12;
  *(_QWORD *)&oldPtra.len = __PAIR64__(oldCap, newLen);
  return strconv_formatBits(oldPtra, v13, 10, v14, 1).d;
}
