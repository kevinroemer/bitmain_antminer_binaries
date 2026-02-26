int __fastcall get_devices(int a1)
{
  int v2; // r4

  if ( pthread_rwlock_rdlock(&devices_lock) )
  {
    rd_lock_part_39_constprop_80("get_devices", 607);
  }

  v2 = *(_DWORD *)(devices + 4 * a1);
  if ( pthread_rwlock_unlock(&devices_lock) )
  {
    rw_unlock_part_40_constprop_79("get_devices", 609);
  }

  selective_yield();
  return v2;
}
