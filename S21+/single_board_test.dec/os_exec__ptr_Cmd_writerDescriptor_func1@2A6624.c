// os/exec.(*Cmd).writerDescriptor.func1
error_0 __gostk os_exec__ptr_Cmd_writerDescriptor_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  io_Reader_0 src; // [sp+Ch] [bp-30h]
  _slice_uint8 buf; // [sp+14h] [bp-28h] BYREF
  error_0 err; // [sp+28h] [bp-14h]
  os_File_0 *pr; // [sp+34h] [bp-8h]
  error_0 result; // [sp+40h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  pr = *(os_File_0 **)(v0 + 12);
  src.tab = (internal_abi_ITab *)go_itab__ptr_os_File_comma_io_Reader;
  src.data = pr;
  memset(&buf, 0, sizeof(buf));
  err = io_copyBuffer(*(io_Writer_0 *)(v0 + 4), src, buf).err;
  tab = err.tab;
  data = err.data;
  if ( pr )
  {
    os__ptr_file_close(pr->file);
    tab = err.tab;
    data = err.data;
  }

  result.tab = tab;
  result.data = data;
  return result;
}
