// crypto/x509.readUniqueDirectoryEntries
retval_1F0F70 __gostk crypto_x509_readUniqueDirectoryEntries(string dir)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  io_fs_DirEntry *array; // r0
  int len; // r1
  int cap; // r2
  io_fs_DirEntry_0 *v7; // r3
  int v8; // r4
  int v9; // r5
  int v10; // r1
  io_fs_DirEntry *v11; // r3
  void *v12; // r4
  retval_EC580 dira; // [sp+Ch] [bp-3Ch]
  runtime_slice v14; // [sp+18h] [bp-30h]
  unsigned int oldCap; // [sp+2Ch] [bp-1Ch]
  int v16; // [sp+30h] [bp-18h]
  internal_abi_ITab *f_tab; // [sp+34h] [bp-14h]
  int v18; // [sp+38h] [bp-10h]
  io_fs_DirEntry *uniq_array_0; // [sp+3Ch] [bp-Ch]
  io_fs_DirEntry_0 *uniq_array; // [sp+40h] [bp-8h]
  void *data; // [sp+44h] [bp-4h]
  retval_1F0F70 result; // [sp+54h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  dira = os_ReadDir(dir);
  if ( dira._r1.tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = dira._r1;
  }
  else
  {
    array = (io_fs_DirEntry *)dira._r0.array;
    uniq_array = dira._r0.array;
    len = dira._r0.len;
    v16 = dira._r0.len;
    cap = dira._r0.cap;
    v7 = dira._r0.array;
    v8 = 0;
    v9 = 0;
    while ( v8 < len )
    {
      v18 = v8;
      uniq_array_0 = array;
      oldCap = cap;
      f_tab = v7[v8].tab;
      data = v7[v8].data;
      if ( crypto_x509_isSameDirSymlink(v7[v8], dir) )
      {
        v10 = v9;
        cap = oldCap;
        array = uniq_array_0;
      }
      else
      {
        if ( oldCap < v9 + 1 )
        {
          v14 = runtime_growslice(uniq_array_0, v9 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_io_fs_DirEntry);
          array = (io_fs_DirEntry *)v14.array;
          v10 = v14.len;
          cap = v14.cap;
        }
        else
        {
          v10 = v9 + 1;
          cap = oldCap;
          array = uniq_array_0;
        }

        array[v10 - 1].tab = f_tab;
        v11 = &array[v10 - 1];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v12 = data;
          *v1 = data;
          v1[1] = v11->data;
        }
        else
        {
          v12 = data;
        }

        v11->data = v12;
      }

      v8 = v18 + 1;
      v7 = uniq_array;
      v9 = v10;
      len = v16;
    }

    result._r0.array = (io_fs_DirEntry_0 *)array;
    result._r0.len = v9;
    result._r0.cap = cap;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
