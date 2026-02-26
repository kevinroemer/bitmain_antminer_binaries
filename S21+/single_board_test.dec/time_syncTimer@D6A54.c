// time.syncTimer
void *__gostk time_syncTimer(chan_time_Time_0 c)
{
  int v1; // r10
  int v2; // r1
  string v3; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = internal_godebug__ptr_Setting_Value(time_asynctimerchan);
  if ( v3.len != 1 || *v3.str != 49 )
  {
    return c;
  }

  internal_godebug__ptr_Setting_IncNonDefault(time_asynctimerchan);
  return nullptr;
}
