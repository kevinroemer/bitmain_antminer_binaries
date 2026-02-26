// strconv.appendEscapedRune
_slice_uint8 __gostk strconv_appendEscapedRune(
        _slice_uint8 buf,
        int32 r,
        uint8 quote,
        bool ASCIIonly,
        bool graphicOnly)
{
  int v5; // r10
  int v6; // r1
  int32 v7; // r1
  _BOOL4 IsPrint; // r0
  unsigned __int32 newLen; // r0
  unsigned __int32 oldCap; // r2
  _BYTE *array; // r3
  int32 v12; // r2
  signed __int32 v13; // r1
  signed __int32 v14; // r4
  int len; // r0
  uint8 v16; // r0
  signed __int32 v17; // r1
  signed __int32 v18; // r2
  uint8 *v19; // r3
  signed __int32 v20; // r0
  signed __int32 v21; // r1
  signed __int32 cap; // r2
  uint8 *v23; // r3
  signed __int32 v24; // r0
  signed __int32 v25; // r0
  signed __int32 v26; // r0
  unsigned __int32 v27; // r2
  unsigned __int32 v28; // r3
  _BYTE *v29; // r4
  int i; // r0
  signed __int32 v31; // r0
  unsigned __int32 v32; // r2
  int j; // r0
  signed __int32 v34; // r0
  int v35; // r2
  unsigned int v36; // r0
  char v37; // r2
  unsigned int v38; // r0
  char v39; // r1
  signed __int32 v40; // r0
  signed __int32 v41; // r0
  signed __int32 v42; // r0
  signed __int32 v43; // r0
  int v44; // r5
  char v45; // r5
  int v46; // r5
  char v47; // r5
  unsigned __int32 v48; // r5
  _slice_uint8 et; // [sp+14h] [bp-24h]
  runtime_slice v50; // [sp+18h] [bp-20h]
  runtime_slice v51; // [sp+18h] [bp-20h]
  runtime_slice v52; // [sp+18h] [bp-20h]
  runtime_slice v53; // [sp+18h] [bp-20h]
  runtime_slice v54; // [sp+18h] [bp-20h]
  runtime_slice v55; // [sp+18h] [bp-20h]
  runtime_slice v56; // [sp+18h] [bp-20h]
  runtime_slice v57; // [sp+18h] [bp-20h]
  runtime_slice v58; // [sp+18h] [bp-20h]
  runtime_slice v59; // [sp+18h] [bp-20h]
  runtime_slice v60; // [sp+18h] [bp-20h]
  runtime_slice v61; // [sp+18h] [bp-20h]
  runtime_slice v62; // [sp+18h] [bp-20h]
  runtime_slice v63; // [sp+18h] [bp-20h]
  runtime_slice v64; // [sp+18h] [bp-20h]
  runtime_slice v65; // [sp+18h] [bp-20h]
  runtime_slice v66; // [sp+18h] [bp-20h]
  runtime_slice v67; // [sp+18h] [bp-20h]
  char v68; // [sp+2Bh] [bp-Dh]
  char v69; // [sp+2Bh] [bp-Dh]
  int v70; // [sp+2Ch] [bp-Ch]
  int s; // [sp+30h] [bp-8h]
  int32 r_0; // [sp+34h] [bp-4h]
  _slice_uint8 result; // [sp+50h] [bp+18h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = r;
  if ( r == quote || r == 92 )
  {
    len = buf.len + 1;
    oldCap = buf.cap;
    if ( buf.cap < (unsigned int)(buf.len + 1) )
    {
      v51 = runtime_growslice(buf.array, buf.len + 1, buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldCap = v51.cap;
      array = v51.array;
      len = v51.len;
      LOBYTE(v7) = r;
    }
    else
    {
      array = buf.array;
    }

    array[len - 1] = 92;
    newLen = len + 1;
    if ( oldCap < newLen )
    {
      v52 = runtime_growslice(array, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      array = v52.array;
      newLen = v52.len;
      oldCap = v52.cap;
      LOBYTE(v7) = r;
    }

    goto LABEL_x1E3C;
  }

  if ( ASCIIonly )
  {
    if ( r < 128 )
    {
      IsPrint = strconv_IsPrint(r);
      v7 = r;
    }
    else
    {
      IsPrint = 0;
    }

    if ( IsPrint )
    {
      newLen = buf.len + 1;
      oldCap = buf.cap;
      if ( buf.cap < (unsigned int)(buf.len + 1) )
      {
        v50 = runtime_growslice(buf.array, buf.len + 1, buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        oldCap = v50.cap;
        array = v50.array;
        newLen = v50.len;
        LOBYTE(v7) = r;
      }
      else
      {
        array = buf.array;
      }

LABEL_x1E3C:
      array[newLen - 1] = v7;
      result.array = array;
      result.len = newLen;
      result.cap = oldCap;
      return result;
    }

LABEL_x200C:
    if ( v7 > 9 )
    {
      if ( v7 <= 11 )
      {
        if ( v7 == 10 )
        {
          v42 = buf.len;
          v21 = buf.len + 2;
          cap = buf.cap;
          if ( buf.cap < (unsigned int)(buf.len + 2) )
          {
            v64 = runtime_growslice(buf.array, buf.len + 2, buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
            v21 = v64.len;
            cap = v64.cap;
            v23 = (uint8 *)v64.array;
            v42 = buf.len;
          }
          else
          {
            v23 = buf.array;
          }

          v23[v42] = 92;
          v23[v42 + 1] = 110;
        }
        else
        {
          v43 = buf.len;
          v21 = buf.len + 2;
          cap = buf.cap;
          if ( buf.cap < (unsigned int)(buf.len + 2) )
          {
            v65 = runtime_growslice(buf.array, buf.len + 2, buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
            v21 = v65.len;
            cap = v65.cap;
            v23 = (uint8 *)v65.array;
            v43 = buf.len;
          }
          else
          {
            v23 = buf.array;
          }

          v23[v43] = 92;
          v23[v43 + 1] = 118;
        }

        goto LABEL_x258C;
      }

      if ( v7 == 12 )
      {
        v41 = buf.len;
        v21 = buf.len + 2;
        cap = buf.cap;
        if ( buf.cap < (unsigned int)(buf.len + 2) )
        {
          v63 = runtime_growslice(buf.array, buf.len + 2, buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
          v21 = v63.len;
          cap = v63.cap;
          v23 = (uint8 *)v63.array;
          v41 = buf.len;
        }
        else
        {
          v23 = buf.array;
        }

        v23[v41] = 92;
        v23[v41 + 1] = 102;
        goto LABEL_x258C;
      }

      if ( v7 == 13 )
      {
        v40 = buf.len;
        v21 = buf.len + 2;
        cap = buf.cap;
        if ( buf.cap < (unsigned int)(buf.len + 2) )
        {
          v62 = runtime_growslice(buf.array, buf.len + 2, buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
          v21 = v62.len;
          cap = v62.cap;
          v23 = (uint8 *)v62.array;
          v40 = buf.len;
        }
        else
        {
          v23 = buf.array;
        }

        v23[v40] = 92;
        v23[v40 + 1] = 114;
        goto LABEL_x258C;
      }
    }
    else
    {
      switch ( v7 )
      {
        case 7:
          v25 = buf.len;
          v21 = buf.len + 2;
          cap = buf.cap;
          if ( buf.cap < (unsigned int)(buf.len + 2) )
          {
            v56 = runtime_growslice(buf.array, buf.len + 2, buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
            v21 = v56.len;
            cap = v56.cap;
            v23 = (uint8 *)v56.array;
            v25 = buf.len;
          }
          else
          {
            v23 = buf.array;
          }

          v23[v25] = 92;
          v23[v25 + 1] = 97;
          goto LABEL_x258C;

        case 8:
          v24 = buf.len;
          v21 = buf.len + 2;
          cap = buf.cap;
          if ( buf.cap < (unsigned int)(buf.len + 2) )
          {
            v55 = runtime_growslice(buf.array, buf.len + 2, buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
            v21 = v55.len;
            cap = v55.cap;
            v23 = (uint8 *)v55.array;
            v24 = buf.len;
          }
          else
          {
            v23 = buf.array;
          }

          v23[v24] = 92;
          v23[v24 + 1] = 98;
          goto LABEL_x258C;

        case 9:
          v20 = buf.len;
          v21 = buf.len + 2;
          cap = buf.cap;
          if ( buf.cap < (unsigned int)(buf.len + 2) )
          {
            v54 = runtime_growslice(buf.array, buf.len + 2, buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
            v21 = v54.len;
            cap = v54.cap;
            v23 = (uint8 *)v54.array;
            v20 = buf.len;
          }
          else
          {
            v23 = buf.array;
          }

          v23[v20] = 92;
          v23[v20 + 1] = 116;
          goto LABEL_x258C;
      }
    }

    if ( v7 < 32 || v7 == 127 )
    {
      v34 = buf.len;
      v35 = buf.len + 2;
      v28 = buf.cap;
      if ( buf.cap < (unsigned int)(buf.len + 2) )
      {
        v59 = runtime_growslice(buf.array, buf.len + 2, buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
        v35 = v59.len;
        v29 = v59.array;
        v28 = v59.cap;
        v34 = buf.len;
        LOBYTE(v7) = r;
      }
      else
      {
        v29 = buf.array;
      }

      v29[v34] = 92;
      v29[v34 + 1] = 120;
      v36 = v35 + 1;
      v37 = a0123456789abcd[(unsigned __int8)v7 >> 4];
      if ( v28 < v36 )
      {
        v68 = a0123456789abcd[(unsigned __int8)v7 >> 4];
        v60 = runtime_growslice(v29, v36, v28, 1, (internal_abi_Type *)&RTYPE_uint8);
        v29 = v60.array;
        v36 = v60.len;
        v28 = v60.cap;
        LOBYTE(v7) = r;
        v37 = v68;
      }

      v29[v36 - 1] = v37;
      v38 = v36 + 1;
      v39 = a0123456789abcd[v7 & 0xF];
      if ( v28 < v38 )
      {
        v69 = v39;
        v61 = runtime_growslice(v29, v38, v28, 1, (internal_abi_Type *)&RTYPE_uint8);
        v29 = v61.array;
        v38 = v61.len;
        v28 = v61.cap;
        v39 = v69;
      }

      v29[v38 - 1] = v39;
      goto LABEL_x259C;
    }

    if ( v7 >= 55296 && (unsigned int)(v7 - 57344) > 1056767 )
    {
      v7 = 65533;
    }

    else if ( v7 >= 65536 )
    {
      v26 = buf.len;
      v27 = buf.len + 2;
      v28 = buf.cap;
      if ( buf.cap < (unsigned int)(buf.len + 2) )
      {
        v57 = runtime_growslice(buf.array, buf.len + 2, buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
        v27 = v57.len;
        v29 = v57.array;
        v28 = v57.cap;
        v26 = buf.len;
        v7 = r;
      }
      else
      {
        v29 = buf.array;
      }

      v29[v26] = 92;
      v29[v26 + 1] = 85;
      for ( i = 28; i >= 0; i -= 4 )
      {
        ++v27;
        if ( (unsigned int)i < 256 )
        {
          v46 = v7 >> i;
        }
        else
        {
          v46 = v7 >> 31;
        }

        v47 = a0123456789abcd[v46 & 0xF];
        if ( v28 < v27 )
        {
          v70 = i;
          v67 = runtime_growslice(v29, v27, v28, 1, (internal_abi_Type *)&RTYPE_uint8);
          v29 = v67.array;
          v27 = v67.len;
          v28 = v67.cap;
          i = v70;
          v7 = r;
        }

        v29[v27 - 1] = v47;
      }

      v38 = v27;

LABEL_x259C:
      cap = v28;
      v21 = v38;
      v23 = v29;

LABEL_x258C:
      result.array = v23;
      result.len = v21;
      result.cap = cap;
      return result;
    }

    r_0 = v7;
    v31 = buf.len;
    v32 = buf.len + 2;
    v28 = buf.cap;
    if ( buf.cap < (unsigned int)(buf.len + 2) )
    {
      v58 = runtime_growslice(buf.array, buf.len + 2, buf.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
      v32 = v58.len;
      v29 = v58.array;
      v28 = v58.cap;
      v31 = buf.len;
      v7 = r_0;
    }
    else
    {
      v29 = buf.array;
    }

    v29[v31] = 92;
    v29[v31 + 1] = 117;
    for ( j = 12; j >= 0; j -= 4 )
    {
      ++v32;
      if ( (unsigned int)j < 256 )
      {
        v44 = v7 >> j;
      }
      else
      {
        v44 = v7 >> 31;
      }

      v45 = a0123456789abcd[v44 & 0xF];
      if ( v28 < v32 )
      {
        s = j;
        v66 = runtime_growslice(v29, v32, v28, 1, (internal_abi_Type *)&RTYPE_uint8);
        v29 = v66.array;
        v32 = v66.len;
        v28 = v66.cap;
        j = s;
        v7 = r_0;
      }

      v29[v32 - 1] = v45;
    }

    v38 = v32;
    goto LABEL_x259C;
  }

  if ( !strconv_IsPrint(r) )
  {
    if ( graphicOnly )
    {
      v12 = r;
      if ( r <= 65535 )
      {
        v13 = strconv_isGraphic.len;
        v14 = 0;
        while ( v13 > v14 )
        {
          v48 = v14 + ((v13 - v14) >> 1);
          if ( strconv_isGraphic.len <= v48 )
          {
            runtime_panicIndex();
          }

          if ( strconv_isGraphic.array[v48] >= (unsigned int)(unsigned __int16)r )
          {
            v13 = v14 + ((v13 - v14) >> 1);
          }
          else
          {
            v14 = v48 + 1;
          }
        }

        if ( v14 < strconv_isGraphic.len )
        {
          if ( (unsigned int)v14 >= strconv_isGraphic.len )
          {
            runtime_panicIndex();
          }

          if ( strconv_isGraphic.array[v14] == (unsigned __int16)r )
          {
            goto LABEL_x1F60;
          }
        }
      }
    }
    else
    {
      v12 = r;
    }

    v7 = v12;
    goto LABEL_x200C;
  }

LABEL_x1F60:
  v16 = r;
  if ( (unsigned int)r > 127 )
  {
    et = unicode_utf8_appendRuneNonASCII(buf, r);
    v19 = et.array;
    v17 = et.len;
    v18 = et.cap;
  }
  else
  {
    v17 = buf.len + 1;
    v18 = buf.cap;
    if ( buf.cap < (unsigned int)(buf.len + 1) )
    {
      v53 = runtime_growslice(buf.array, buf.len + 1, buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v17 = v53.len;
      v18 = v53.cap;
      v19 = (uint8 *)v53.array;
      v16 = r;
    }
    else
    {
      v19 = buf.array;
    }

    v19[v17 - 1] = v16;
  }

  result.array = v19;
  result.len = v17;
  result.cap = v18;
  return result;
}
