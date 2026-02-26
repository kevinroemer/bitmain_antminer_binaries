bool send_pic_heart_once()
{
  _BOOL4 result; // r0
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      result = pic_heart_beat(i);
    }
  }

  return result;
}
