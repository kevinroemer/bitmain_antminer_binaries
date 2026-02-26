// io/fs.(*PathError).Error
string __gostk io_fs__ptr_PathError_Error(io_fs_PathError_0 *e)
{
  int v1; // r10
  int v2; // r1
  string a0; // [sp+8h] [bp-30h]

  v2 = *(_DWORD *)(v1 + 8);
  a0.str = (uint8 *)((int (__gostk *)(void *))e->Err.tab->Fun[0])(e->Err.data);
  return runtime_concatstring5(
           nullptr,
           e->Op,
           (string)(*(unsigned int *)"\x18" | 0x100000000LL),
           e->Path,
           (string)(*(unsigned int *)"\x01\x89" | 0x200000000LL),
           a0);
}
