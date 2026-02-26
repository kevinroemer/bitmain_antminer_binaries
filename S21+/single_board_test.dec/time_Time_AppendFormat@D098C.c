// time.Time.AppendFormat
_slice_uint8 __gostk time_Time_AppendFormat(time_Time t, _slice_uint8 b, string layout)
{
  int v3; // r10
  int v4; // r1
  time_Time v5; // [sp+4h] [bp-34h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( layout.len != 25 )
  {
    if ( layout.len == 35 )
    {
      LODWORD(v5.wall) = layout.str;
      HIDWORD(v5.wall) = "2006-01-02T15:04:05.999999999Z07:00";
      LODWORD(v5.ext) = 35;
      runtime_memequal();
      if ( BYTE4(v5.ext) )
      {
        ((void (*)(void))loc_8F0AC)();
        return time_Time_appendFormatRFC3339(v5, b, 1);
      }
    }

    goto LABEL_xA58;
  }

  LODWORD(v5.wall) = layout.str;
  HIDWORD(v5.wall) = "2006-01-02T15:04:05Z07:00";
  LODWORD(v5.ext) = 25;
  runtime_memequal();
  if ( !BYTE4(v5.ext) )
  {
LABEL_xA58:
    ((void (*)(void))loc_8F0AC)();
    return time_Time_appendFormat(v5, b, layout);
  }

  ((void (*)(void))loc_8F0AC)();
  return time_Time_appendFormatRFC3339(v5, b, 0);
}
