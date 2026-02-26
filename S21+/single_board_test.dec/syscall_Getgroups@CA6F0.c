// syscall.Getgroups
retval_CA6F0 __gostk syscall_Getgroups()
{
  int v0; // r10
  int v1; // r1
  signed __int32 i; // r3
  retval_CD700 len; // [sp+Ch] [bp-20h]
  retval_CD700 lena; // [sp+Ch] [bp-20h]
  unsigned int a_len; // [sp+18h] [bp-14h]
  signed __int32 nn; // [sp+1Ch] [bp-10h]
  unsigned int *list; // [sp+28h] [bp-4h]
  retval_CA6F0 gids; // [sp+30h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  len = syscall_getgroups(0, nullptr);
  if ( len.err.tab )
  {
    gids.gids.array = nullptr;
    gids.gids.len = 0;
    gids.gids.cap = 0;
    gids.err = len.err;
  }

  else if ( len.nn )
  {
    if ( len.nn > 1048576u )
    {
      gids.gids.array = nullptr;
      gids.gids.len = 0;
      gids.gids.cap = 0;
      gids.err.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
      gids.err.data = &unk_374734;
    }
    else
    {
      a_len = len.nn;
      list = (unsigned int *)runtime_makeslice((internal_abi_Type *)&RTYPE_syscall__Gid_t, len.nn, len.nn);
      lena = syscall_getgroups(a_len, list);
      if ( lena.err.tab )
      {
        gids.gids.array = nullptr;
        gids.gids.len = 0;
        gids.gids.cap = 0;
        gids.err = lena.err;
      }
      else
      {
        nn = lena.nn;
        lena.err.tab = (internal_abi_ITab *)runtime_makeslice((internal_abi_Type *)&RTYPE_int, lena.nn, lena.nn);
        if ( nn > a_len )
        {
          runtime_panicSliceAcap();
        }

        for ( i = 0; i < nn; ++i )
        {
          *((_DWORD *)&lena.err.tab->Inter + i) = list[i];
        }

        gids.gids.array = (signed __int32 *)lena.err.tab;
        gids.gids.len = nn;
        gids.gids.cap = nn;
        gids.err.tab = nullptr;
        gids.err.data = lena.err.data;
      }
    }
  }
  else
  {
    gids.gids.array = nullptr;
    gids.gids.len = 0;
    gids.gids.cap = 0;
    gids.err.tab = nullptr;
    gids.err.data = nullptr;
  }

  return gids;
}
