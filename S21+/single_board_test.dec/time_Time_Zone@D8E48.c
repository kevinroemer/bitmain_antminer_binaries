// time.Time.Zone
retval_D8E48 __gostk time_Time_Zone(time_Time t)
{
  int v1; // r10
  int v2; // r1
  int64 ext; // kr00_8
  retval_DA6CC var20; // [sp+10h] [bp-20h]
  retval_D8E48 name; // [sp+48h] [bp+18h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (t.wall & -9223372036854775808LL) == 0LL )
  {
    ext = t.ext;
  }
  else
  {
    ext = __PAIR64__(
            (unsigned int)((__int64)t.wall >> 31) >> 31,
            (LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31)))
        + 59453308800LL;
  }

  var20 = time__ptr_Location_lookup(t.loc, ext - 62135596800LL);
  name.name.str = var20.name.str;
  name.name.len = var20.name.len;
  name.offset = var20.offset;
  return name;
}
