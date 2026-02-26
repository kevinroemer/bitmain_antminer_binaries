// internal/filepathlite.Clean
string __gostk internal_filepathlite_Clean(string path)
{
  int v1; // r10
  int v2; // r1
  uint8 *str; // r4
  int v4; // r5
  int len; // r3
  __int32 v6; // r1
  int v7; // r0
  int w; // r1
  int v9; // r6
  unsigned int v10; // r7
  int v11; // r8
  signed __int32 v12; // r6
  bool v13; // zf
  string v14; // r0
  uint8 v15; // r6
  uint8 v16; // r7
  uint8 *a1; // [sp+10h] [bp-74h]
  uint8 *a1a; // [sp+10h] [bp-74h]
  uint8 *a1b; // [sp+10h] [bp-74h]
  uint8 *a1c; // [sp+10h] [bp-74h]
  uint8 *a1d; // [sp+10h] [bp-74h]
  uint8 *a1e; // [sp+10h] [bp-74h]
  string a1g; // [sp+10h] [bp-74h]
  uint8 *a1f; // [sp+10h] [bp-74h]
  runtime_tmpBuf buf; // [sp+24h] [bp-60h] BYREF
  int r; // [sp+44h] [bp-40h]
  int dotdot; // [sp+48h] [bp-3Ch]
  int v28; // [sp+4Ch] [bp-38h]
  signed __int32 v29; // [sp+50h] [bp-34h]
  signed __int32 volLen; // [sp+54h] [bp-30h]
  int v31; // [sp+58h] [bp-2Ch]
  internal_filepathlite_lazybuf out; // [sp+5Ch] [bp-28h] BYREF
  string a0; // [sp+80h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !path.len )
  {
    return runtime_concatstring2(
             nullptr,
             (string)(unsigned int)path.str,
             (string)(*(unsigned int *)"h" | 0x100000000LL));
  }

  str = path.str;
  v4 = *path.str;
  v31 = v4;
  ((void (__fastcall *)(_DWORD, internal_filepathlite_lazybuf *))loc_8ECAC)(0, &out);
  out.path.str = path.str;
  out.path.len = len;
  out.volAndPath.str = path.str;
  out.volAndPath.len = len;
  if ( v4 != 47 )
  {
    v7 = 0;
    goto LABEL_x5A1C;
  }

  if ( out.buf.array )
  {
    goto LABEL_x59E8;
  }

  if ( len <= 0 || *path.str != 47 )
  {
    a1 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, len, len);
    v6 = path.len;
    out.buf.len = path.len;
    out.buf.cap = path.len;
    out.buf.array = a1;
    if ( out.path.len < (unsigned int)out.w )
    {
      runtime_panicSliceAlen();
    }

    if ( out.path.str != a1 )
    {
      runtime_memmove();
      v6 = path.len;
    }

    len = v6;
    str = path.str;
    v4 = v31;

LABEL_x59E8:
    if ( out.buf.len <= (unsigned int)out.w )
    {
      runtime_panicIndex();
    }

    out.buf.array[out.w++] = 47;
    goto LABEL_x5A10;
  }

  out.w = 1;

LABEL_x5A10:
  v7 = 1;

LABEL_x5A1C:
  w = v7;
  while ( len > v7 )
  {
    if ( len <= (unsigned int)v7 )
    {
      runtime_panicIndex();
    }

    v9 = str[v7];
    if ( v9 == 47 )
    {
      v10 = v7 + 1;
      goto LABEL_x5A60;
    }

    if ( v9 != 46 )
    {
      v13 = v4 == 47;

LABEL_x5DCC:
      dotdot = w;
      if ( v13 )
      {
        if ( out.w == 1 )
        {
          if ( v4 == 47 )
          {
            goto LABEL_x6078;
          }

          goto LABEL_x5DE8;
        }
      }
      else
      {
LABEL_x5DE8:
        if ( !out.w )
        {
          goto LABEL_x6078;
        }
      }

      if ( !out.buf.array )
      {
        r = v7;
        if ( out.path.len > out.w )
        {
          if ( out.path.len <= (unsigned int)out.w )
          {
            runtime_panicIndex();
          }

          if ( out.path.str[out.w] == 47 )
          {
            ++out.w;
            goto LABEL_x6078;
          }
        }

        v29 = out.path.len;
        a1d = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, out.path.len, out.path.len);
        out.buf.len = v29;
        out.buf.cap = v29;
        out.buf.array = a1d;
        if ( out.path.len < (unsigned int)out.w )
        {
          runtime_panicSliceAlen();
        }

        if ( out.path.str != a1d )
        {
          runtime_memmove();
        }

        v7 = r;
        w = dotdot;
        len = path.len;
        str = path.str;
        v4 = v31;
      }

      if ( out.buf.len <= (unsigned int)out.w )
      {
        runtime_panicIndex();
      }

      out.buf.array[out.w++] = 47;

LABEL_x6078:
      while ( 2 )
      {
        if ( len <= v7 || (v15 = str[v7], v15 == 47) )
        {
          v10 = v7;
          goto LABEL_x5A60;
        }

        if ( !out.buf.array )
        {
          v28 = v7;
          if ( out.w < out.path.len )
          {
            if ( out.w >= (unsigned __int32)out.path.len )
            {
              runtime_panicIndex();
            }

            if ( v15 == out.path.str[out.w] )
            {
              ++out.w;

LABEL_x6074:
              ++v7;
              continue;
            }
          }

          v29 = out.path.len;
          a1f = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, out.path.len, out.path.len);
          out.buf.len = v29;
          out.buf.cap = v29;
          out.buf.array = a1f;
          if ( out.path.len < (unsigned int)out.w )
          {
            runtime_panicSliceAlen();
          }

          if ( out.path.str != a1f )
          {
            runtime_memmove();
          }

          v7 = v28;
          w = dotdot;
          len = path.len;
          str = path.str;
          v4 = v31;
        }

        break;
      }

      if ( out.w >= (unsigned __int32)out.buf.len )
      {
        runtime_panicIndex();
      }

      out.buf.array[out.w++] = v15;
      goto LABEL_x6074;
    }

    v10 = v7 + 1;
    if ( len != v7 + 1 )
    {
      if ( len <= (unsigned int)(v7 + 1) )
      {
        runtime_panicIndex();
      }

      v11 = str[v10];
      if ( v11 != 47 )
      {
        if ( len <= v10 )
        {
          runtime_panicIndex();
        }

        if ( v11 != 46 )
        {
          v13 = v4 == 47;
          goto LABEL_x5DCC;
        }

        v12 = v7 + 2;
        if ( len != v7 + 2 )
        {
          if ( len <= (unsigned int)(v7 + 2) )
          {
            runtime_panicIndex();
          }

          if ( str[v12] != 47 )
          {
            v13 = v4 == 47;
            goto LABEL_x5DCC;
          }
        }

        if ( w < out.w )
        {
          --out.w;
          while ( w < out.w )
          {
            if ( out.buf.array )
            {
              if ( out.buf.len <= (unsigned int)out.w )
              {
                runtime_panicIndex();
              }

              v16 = out.buf.array[out.w];
            }
            else
            {
              if ( out.path.len <= (unsigned int)out.w )
              {
                runtime_panicIndex();
              }

              v16 = out.path.str[out.w];
            }

            if ( v16 == 47 )
            {
              break;
            }

            --out.w;
          }

          goto LABEL_x61C4;
        }

        if ( v4 != 47 )
        {
          volLen = v7 + 2;
          if ( out.w <= 0 )
          {
            goto LABEL_x5BF0;
          }

          if ( !out.buf.array )
          {
            if ( out.w < out.path.len )
            {
              if ( out.w >= (unsigned __int32)out.path.len )
              {
                runtime_panicIndex();
              }

              if ( out.path.str[out.w] == 47 )
              {
                ++out.w;
                goto LABEL_x5BF0;
              }
            }

            v29 = out.path.len;
            a1a = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, out.path.len, out.path.len);
            out.buf.len = v29;
            out.buf.cap = v29;
            out.buf.array = a1a;
            if ( out.path.len < (unsigned int)out.w )
            {
              runtime_panicSliceAlen();
            }

            if ( out.path.str != a1a )
            {
              runtime_memmove();
            }

            len = path.len;
            str = path.str;
            v4 = v31;
            v12 = volLen;
          }

          if ( out.w >= (unsigned __int32)out.buf.len )
          {
            runtime_panicIndex();
          }

          out.buf.array[out.w++] = 47;

LABEL_x5BF0:
          if ( !out.buf.array )
          {
            if ( out.path.len > out.w )
            {
              if ( out.path.len <= (unsigned int)out.w )
              {
                runtime_panicIndex();
              }

              if ( out.path.str[out.w] == 46 )
              {
                ++out.w;
                goto LABEL_x5CCC;
              }
            }

            v29 = out.path.len;
            a1b = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, out.path.len, out.path.len);
            out.buf.len = v29;
            out.buf.cap = v29;
            out.buf.array = a1b;
            if ( out.path.len < (unsigned int)out.w )
            {
              runtime_panicSliceAlen();
            }

            if ( out.path.str != a1b )
            {
              runtime_memmove();
            }

            len = path.len;
            str = path.str;
            v4 = v31;
            v12 = volLen;
          }

          if ( out.w >= (unsigned __int32)out.buf.len )
          {
            runtime_panicIndex();
          }

          out.buf.array[out.w++] = 46;

LABEL_x5CCC:
          if ( !out.buf.array )
          {
            if ( out.w < out.path.len )
            {
              if ( out.w >= (unsigned __int32)out.path.len )
              {
                runtime_panicIndex();
              }

              if ( out.path.str[out.w] == 46 )
              {
                ++out.w;
                goto LABEL_x5DA8;
              }
            }

            v29 = out.path.len;
            a1c = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, out.path.len, out.path.len);
            out.buf.len = v29;
            out.buf.cap = v29;
            out.buf.array = a1c;
            if ( out.w > (unsigned __int32)out.path.len )
            {
              runtime_panicSliceAlen();
            }

            if ( out.path.str != a1c )
            {
              runtime_memmove();
            }

            len = path.len;
            str = path.str;
            v4 = v31;
            v12 = volLen;
          }

          if ( out.w >= (unsigned __int32)out.buf.len )
          {
            runtime_panicIndex();
          }

          out.buf.array[out.w++] = 46;

LABEL_x5DA8:
          w = out.w;
        }

LABEL_x61C4:
        v10 = v12;
      }
    }

LABEL_x5A60:
    v7 = v10;
  }

  if ( out.w )
  {
    goto LABEL_x5FB8;
  }

  if ( !out.buf.array )
  {
    if ( out.w < out.path.len )
    {
      if ( !out.path.len )
      {
        runtime_panicIndex();
      }

      if ( out.path.str[out.w] == 46 )
      {
        ++out.w;
        goto LABEL_x5FB8;
      }
    }

    volLen = out.path.len;
    a1e = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, out.path.len, out.path.len);
    out.buf.len = volLen;
    out.buf.cap = volLen;
    out.buf.array = a1e;
    if ( out.w > (unsigned __int32)out.path.len )
    {
      runtime_panicSliceAlen();
    }

    if ( out.path.str != a1e )
    {
      runtime_memmove();
    }
  }

  if ( out.w >= (unsigned __int32)out.buf.len )
  {
    runtime_panicIndex();
  }

  out.buf.array[out.w++] = 46;

LABEL_x5FB8:
  if ( out.buf.array )
  {
    if ( out.volLen > (unsigned __int32)out.volAndPath.len )
    {
      runtime_panicSliceAlen();
    }

    if ( out.w > (unsigned __int32)out.buf.cap )
    {
      runtime_panicSliceAcap();
    }

    volLen = out.volLen;
    a0.str = out.volAndPath.str;
    a1g = runtime_slicebytetostring((runtime_tmpBuf *)buf, out.buf.array, out.w);
    return runtime_concatstring2(nullptr, (string)__PAIR64__(volLen, (unsigned int)a0.str), a1g);
  }
  else
  {
    v14.len = out.volLen + out.w;
    if ( out.volAndPath.len < (unsigned int)(out.volLen + out.w) )
    {
      runtime_panicSliceAlen();
    }

    v14.str = out.volAndPath.str;
  }

  return v14;
}
