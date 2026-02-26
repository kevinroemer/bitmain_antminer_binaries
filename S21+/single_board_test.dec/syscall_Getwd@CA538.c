// syscall.Getwd
retval_CA538 __gostk syscall_Getwd()
{
  int v0; // r10
  int v1; // r1
  uint8 *v2; // r1
  _slice_uint8 buf; // [sp+4h] [bp-1018h]
  retval_CC7D0 v4; // [sp+10h] [bp-100Ch]
  uint8 ptr[4095]; // [sp+1Ch] [bp-1000h] BYREF
  char v6; // [sp+101Bh] [bp-1h] BYREF
  retval_CA538 wd; // [sp+1020h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = ptr;
  do
  {
    *v2++ = 0;
  }
  while ( (int)v2 <= (int)&v6 );

  buf.array = ptr;
  *(_QWORD *)&buf.len = 17592186048512LL;
  v4 = syscall_Getcwd(buf);
  if ( v4.err.tab )
  {
    wd.wd.str = nullptr;
    wd.wd.len = 0;
    wd.err = v4.err;
  }

  else if ( (unsigned int)(v4.n - 1) > 4095 || ptr[v4.n - 1] )
  {
    wd.wd.str = nullptr;
    wd.wd.len = 0;
    wd.err.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    wd.err.data = &unk_374734;
  }

  else if ( ptr[0] == 47 )
  {
    wd.wd = runtime_slicebytetostring(nullptr, ptr, v4.n - 1);
    wd.err.tab = nullptr;
    wd.err.data = nullptr;
  }
  else
  {
    wd.wd.str = nullptr;
    wd.wd.len = 0;
    wd.err.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    wd.err.data = &unk_374628;
  }

  return wd;
}
