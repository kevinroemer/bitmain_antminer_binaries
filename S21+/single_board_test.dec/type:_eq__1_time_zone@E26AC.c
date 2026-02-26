// type:.eq.[1]time.zone
bool __gostk type__eq__1_time_zone(time_zone (*p)[1], time_zone (*q)[1])
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // [sp+4h] [bp-10h]
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (*q)[0].name.len != (*p)[0].name.len || (*q)[0].offset != (*p)[0].offset || !((*p)[0].isDST ^ (*q)[0].isDST ^ 1) )
  {
    return 0;
  }

  str = (*p)[0].name.str;
  v6 = (*q)[0].name.str;
  len = (*p)[0].name.len;
  runtime_memequal();
  return v8;
}
