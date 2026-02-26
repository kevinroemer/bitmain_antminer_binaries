// bufio.ScanLines
retval_A9BE0 __gostk bufio_ScanLines(_slice_uint8 data, bool atEOF)
{
  int v2; // r10
  int v3; // r1
  signed __int32 v4; // r1
  uint8 *array; // r3
  signed __int32 v6; // r0
  signed __int32 len; // r0
  uint8 *v8; // r2
  signed __int32 v9; // r1
  signed __int32 v10; // [sp+14h] [bp-4h]
  retval_A9BE0 result; // [sp+2Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( atEOF && !data.len )
  {
    goto LABEL_xC04;
  }

  internal_bytealg_IndexByte();
  v4 = v10;
  if ( v10 >= 0 )
  {
    if ( data.cap < (unsigned int)v10 )
    {
      runtime_panicSliceAcap();
    }

    if ( v10 )
    {
      array = data.array;
      if ( data.array[v10 - 1] == 13 )
      {
        v6 = v10;
        v4 = v10 - 1;

LABEL_xCA4:
        result.advance = v6 + 1;
        result.token.array = array;
        result.token.len = v4;
        result.token.cap = data.cap;
        result.err.tab = nullptr;
        result.err.data = nullptr;
        return result;
      }
    }
    else
    {
      array = data.array;
    }

    v6 = v10;
    goto LABEL_xCA4;
  }

  if ( !atEOF )
  {
LABEL_xC04:
    result.advance = 0;
    result.token.array = nullptr;
    result.token.len = 0;
    result.token.cap = 0;
    result.err.tab = nullptr;
    result.err.data = nullptr;
    return result;
  }

  len = data.len;
  if ( !data.len )
  {
    v8 = data.array;
    goto LABEL_xD10;
  }

  v8 = data.array;
  if ( data.array[data.len - 1] != 13 )
  {
LABEL_xD10:
    v9 = data.len;
    goto LABEL_xD14;
  }

  v9 = data.len;
  len = data.len - 1;

LABEL_xD14:
  result.advance = v9;
  result.token.array = v8;
  result.token.len = len;
  result.token.cap = data.cap;
  result.err.tab = nullptr;
  result.err.data = nullptr;
  return result;
}
