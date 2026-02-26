// os.OpenFile
retval_EF80C __gostk os_OpenFile(string name, int flag, unsigned int perm)
{
  int v3; // r10
  int v4; // r1
  retval_F067C v5; // [sp+14h] [bp-Ch]
  retval_EF80C result; // [sp+34h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  internal_testlog_Open(name);
  v5 = os_openFileNolog(name, flag, perm);
  if ( v5._r1.tab )
  {
    result._r0 = nullptr;
    result._r1 = v5._r1;
  }
  else
  {
    v5._r0->file->appendMode = (flag & 0x400) != 0;
    result._r0 = v5._r0;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
