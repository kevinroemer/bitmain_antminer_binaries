// os.(*Process).Release
error_0 __gostk os__ptr_Process_Release(os_Process_0 *p)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return os__ptr_Process_release(p);
}
