// os.(*File).Seek
error_0 __gostk os__ptr_File_Seek(int64 ret, os_File_0 *f, int64 offset, int whence)
{
  int v4; // r10
  int v5; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r2
  internal_abi_ITab *v8; // r0
  int v9; // r1
  int v10; // r2
  void *v11; // r3
  _BOOL4 v12; // r4
  int v13; // r11
  int ret_4; // [sp+8h] [bp-2Ch]
  int64 offseta; // [sp+10h] [bp-24h]
  int offset_4; // [sp+14h] [bp-20h]
  int v17; // [sp+18h] [bp-1Ch]
  int v18; // [sp+18h] [bp-1Ch]
  error_0 v19; // [sp+1Ch] [bp-18h]
  error_0 err; // [sp+50h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  if ( (_DWORD)ret )
  {
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    tab = os_ErrInvalid.tab;
    data = os_ErrInvalid.data;
  }

  if ( tab )
  {
    err.tab = tab;
    err.data = data;
  }
  else
  {
    LODWORD(offseta) = offset;
    v19 = os__ptr_File_seek(ret, f, offseta, v17);
    v8 = v19.tab;
    v9 = offset_4;
    v10 = v18;
    v11 = v19.data;
    if ( v19.tab )
    {
      v12 = 0;
    }
    else
    {
      v13 = **(char **)ret;
      sync_atomic_LoadPointer();
      v9 = offset_4;
      v10 = v18;
      v11 = v19.data;
      v12 = ret_4 != 0;
      v8 = nullptr;
    }

    if ( v12 && (v10 != 0 || v9 != 0) )
    {
      v8 = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
      v11 = &unk_374634;
    }

    if ( v8 )
    {
      return os__ptr_File_wrapErr(
               (os_File_0 *)ret,
               (string)(*(unsigned int *)"3\x8B0" | 0x400000000LL),
               (error_0)__PAIR64__((unsigned int)v11, (unsigned int)v8));
    }
    else
    {
      err.tab = nullptr;
      err.data = nullptr;
    }
  }

  return err;
}
