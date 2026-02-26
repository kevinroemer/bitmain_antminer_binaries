// os.genericWriteTo
retval_EF51C __gostk os_genericWriteTo(os_File_0 *f, io_Writer_0 w)
{
  int v2; // r10
  int v3; // r1
  io_Reader_0 src; // [sp+Ch] [bp-28h]
  _slice_uint8 buf; // [sp+14h] [bp-20h] BYREF
  os_fileWithoutWriteTo v6; // [sp+30h] [bp-4h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v6.File = (_ptr_os_File)f;
  src.tab = (internal_abi_ITab *)go_itab_os_fileWithoutWriteTo_comma_io_Reader;
  src.data = runtime_convT((internal_abi_Type *)&RTYPE_os_fileWithoutWriteTo, &v6);
  memset(&buf, 0, sizeof(buf));
  return io_copyBuffer(w, src, buf);
}
