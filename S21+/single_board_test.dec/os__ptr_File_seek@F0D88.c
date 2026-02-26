// os.(*File).seek
error_0 __gostk os__ptr_File_seek(int64 ret, os_File_0 *f, int64 offset, int whence)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r11
  os_dirInfo *v8; // r0
  _ptr__slice_uint8 buf; // r1
  int v10; // r1
  int v11; // r11
  interface__0 x; // [sp+8h] [bp-20h]
  os_dirInfo *x_4; // [sp+Ch] [bp-1Ch]
  os_dirInfo *info; // [sp+24h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = **(char **)ret;
  x_4 = (os_dirInfo *)sync_atomic_SwapPointer((void **)(*(_DWORD *)ret + 48), nullptr);
  if ( x_4 )
  {
    if ( x_4->buf )
    {
      info = x_4;
      x._type = (internal_abi_Type *)&RTYPE__ptr__slice_uint8;
      x.data = x_4->buf;
      sync__ptr_Pool_Put(&os_dirBufPool, x);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        buf = info->buf;
        runtime_gcWriteBarrier1();
        *v4 = v10;
      }
      else
      {
        v8 = info;
      }

      v8->buf = nullptr;
    }
  }

  v11 = **(char **)ret;
  return internal_poll__ptr_FD_Seek(
           (internal_poll_FD *)*(_DWORD *)ret,
           __SPAIR64__((unsigned int)f, HIDWORD(ret)),
           offset)._r1;
}
