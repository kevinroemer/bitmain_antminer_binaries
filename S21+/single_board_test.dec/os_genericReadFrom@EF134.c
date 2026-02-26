// os.genericReadFrom
retval_EF134 __gostk os_genericReadFrom(os_File_0 *f, io_Reader_0 r)
{
  int v2; // r10
  int v3; // r1
  io_Writer_0 dst; // [sp+4h] [bp-30h]
  void *src; // [sp+Ch] [bp-28h]
  _slice_uint8 buf; // [sp+14h] [bp-20h] BYREF
  os_fileWithoutReadFrom v7; // [sp+30h] [bp-4h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v7.File = (_ptr_os_File)f;
  src = runtime_convT((internal_abi_Type *)&RTYPE_os_fileWithoutReadFrom, &v7);
  dst.tab = (internal_abi_ITab *)"xW-";
  dst.data = src;
  memset(&buf, 0, sizeof(buf));
  return io_copyBuffer(dst, r, buf);
}
