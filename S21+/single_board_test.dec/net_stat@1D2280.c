// net.stat
// local variable allocation has failed, the output may be wrong!
retval_1D2280 __gostk net_stat(string name)
{
  int v1; // r10
  int v2; // r1
  int v3; // r2
  internal_abi_ITab *v4; // r3
  unsigned int v5; // r3
  retval_F25FC v6; // [sp+Ch] [bp-30h]
  int v7; // [sp+20h] [bp-1Ch]
  retval_1D2280 mtime; // [sp+48h] [bp+Ch] OVERLAPPED BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, retval_1D2280 *))loc_8ECBC)(0, &mtime);
  v6 = os_Stat(name);
  if ( v6._r1.tab )
  {
    *((_DWORD *)&mtime.mtime + 5) = ((int (__fastcall *)(_DWORD, retval_1D2280 *))loc_8ECBC)(0, &mtime);
    LODWORD(mtime.size) = 0;
    HIDWORD(mtime.size) = v3;
    mtime.err.tab = v4;
  }
  else
  {
    ((void (__gostk *)(void *))v6._r0.tab[1].Inter)(v6._r0.data);
    ((void (*)(void))loc_8F0AC)();
    v7 = ((int (__gostk *)(void *))v6._r0.tab[1].Fun[0])(v6._r0.data);
    ((void (*)(void))loc_8F0AC)();
    *((_DWORD *)&mtime.mtime + 5) = v7;
    mtime.size = v5;
    mtime.err.tab = nullptr;
  }

  return mtime;
}
