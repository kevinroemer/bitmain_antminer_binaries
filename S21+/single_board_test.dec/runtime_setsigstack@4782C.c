// runtime.setsigstack
void __gostk runtime_setsigstack(uint32 i)
{
  runtime_sigactiont old; // [sp+10h] [bp-14h] BYREF

  ((void (__fastcall *)(_DWORD, runtime_sigactiont *))loc_8ECBC)(0, &old);
  runtime_sysSigaction(i, nullptr, &old);
  if ( (old.sa_flags & 0x8000000) == 0 )
  {
    old.sa_flags |= 134217728u;
    runtime_sysSigaction(i, &old, nullptr);
  }
}
