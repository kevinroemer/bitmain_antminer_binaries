// os.newUnixDirent
retval_F1334 __gostk os_newUnixDirent(string parent, string name, unsigned int typ)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  os_unixDirent *p_os_unixDirent; // r0
  __int32 len; // r1
  uint8 *str; // r2
  uint8 *v9; // r3
  os_unixDirent *v10; // r1
  void *data; // r0
  int a0; // [sp+8h] [bp-2Ch]
  retval_F2664 a0_4; // [sp+Ch] [bp-28h]
  string namea; // [sp+20h] [bp-14h]
  os_unixDirent *ude; // [sp+2Ch] [bp-8h]
  retval_F1334 result; // [sp+4Ch] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  p_os_unixDirent = (os_unixDirent *)runtime_newobject((internal_abi_Type *)&RTYPE_os_unixDirent);
  len = parent.len;
  p_os_unixDirent->parent.len = parent.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    str = parent.str;
    *v3 = parent.str;
    v9 = name.str;
    v3[1] = name.str;
  }
  else
  {
    str = parent.str;
    v9 = name.str;
  }

  ude = p_os_unixDirent;
  p_os_unixDirent->parent.str = str;
  p_os_unixDirent->name.len = name.len;
  p_os_unixDirent->name.str = v9;
  p_os_unixDirent->typ = typ;
  if ( typ == -1 || os_testingForceReadDirLstat )
  {
    namea = runtime_concatstring3(
              nullptr,
              (string)__PAIR64__(len, (unsigned int)str),
              (string)(*(unsigned int *)asc_F1504 | 0x100000000LL),
              (string)__PAIR64__(name.len, (unsigned int)v9));
    a0_4 = (*os_lstat)(namea);
    if ( a0_4._r1.tab )
    {
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1 = a0_4._r1;
    }
    else
    {
      a0 = ((int (__gostk *)(void *))a0_4._r0.tab[1].Type)(a0_4._r0.data);
      v10 = ude;
      ude->typ = a0 & 0x8F280000;
      ude->info.tab = a0_4._r0.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        data = a0_4._r0.data;
        *v3 = a0_4._r0.data;
        v3[1] = v10->info.data;
      }
      else
      {
        data = a0_4._r0.data;
      }

      v10->info.data = data;
      result._r0.tab = (internal_abi_ITab *)go_itab__ptr_os_unixDirent_comma_io_fs_DirEntry;
      result._r0.data = v10;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }
  else
  {
    result._r0.tab = (internal_abi_ITab *)go_itab__ptr_os_unixDirent_comma_io_fs_DirEntry;
    result._r0.data = p_os_unixDirent;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
