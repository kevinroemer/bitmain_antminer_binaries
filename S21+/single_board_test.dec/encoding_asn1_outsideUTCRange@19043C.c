// encoding/asn1.outsideUTCRange
bool __gostk encoding_asn1_outsideUTCRange(time_Time t)
{
  int v1; // r10
  int v2; // r1
  time_Time v4; // [sp+4h] [bp-28h]
  int year; // [sp+1Ch] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))loc_8F0AC)();
  year = time_Time_date(v4, 0).year;
  return year < 1950 || year >= 2050;
}
