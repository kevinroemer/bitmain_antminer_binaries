// time.appendNano
_slice_uint8 __gostk time_appendNano(_slice_uint8 b, int nanosec, int std)
{
  int v3; // r10
  int v4; // r1
  int v5; // r3
  char v6; // r0
  __int64 v7; // r4
  uint8 *array; // r6
  unsigned __int32 len; // r1
  bool v10; // zf
  unsigned __int32 v11; // r3
  int v12; // r4
  _slice_uint8 oldPtr; // [sp+4h] [bp-30h]
  runtime_slice v14; // [sp+18h] [bp-1Ch]
  _slice_uint8 appended; // [sp+18h] [bp-1Ch]
  uint8 dot; // [sp+2Bh] [bp-9h]
  _slice_uint8 result; // [sp+4Ch] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( (unsigned __int16)std == 35 )
  {
    if ( ((std >> 16) & 0xFFF) == 0 )
    {
      return b;
    }

    v5 = nanosec;
    if ( !nanosec )
    {
      return b;
    }
  }
  else
  {
    v5 = nanosec;
  }

  if ( std >> 28 )
  {
    v6 = 44;
  }
  else
  {
    v6 = 46;
  }

  dot = v6;
  LODWORD(v7) = b.len + 1;
  HIDWORD(v7) = b.cap;
  if ( b.cap < (unsigned int)(b.len + 1) )
  {
    v14 = runtime_growslice(b.array, b.len + 1, b.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v7 = *(_QWORD *)&v14.len;
    v5 = nanosec;
    array = (uint8 *)v14.array;
    v6 = dot;
  }
  else
  {
    array = b.array;
  }

  array[(_DWORD)v7 - 1] = v6;
  oldPtr.array = array;
  *(_QWORD *)&oldPtr.len = v7;
  appended = time_appendInt(oldPtr, v5, 9);
  if ( ((std >> 16) & 0xFFFu) >= 9 )
  {
    v10 = (unsigned __int16)std == 35;
    len = appended.len;
  }
  else
  {
    len = ((std >> 16) & 0xFFF) + appended.len - 9;
    if ( appended.cap < len )
    {
      runtime_panicSliceAcap();
    }

    v10 = (unsigned __int16)std == 35;
  }

  if ( v10 )
  {
    while ( len )
    {
      v11 = len - 1;
      v12 = appended.array[len - 1];
      if ( v12 != 48 )
      {
        if ( v12 == dot )
        {
          goto LABEL_xCB0;
        }

        break;
      }

      --len;
    }

    v11 = len;

LABEL_xCB0:
    len = v11;
  }

  result.array = appended.array;
  result.len = len;
  result.cap = appended.cap;
  return result;
}
