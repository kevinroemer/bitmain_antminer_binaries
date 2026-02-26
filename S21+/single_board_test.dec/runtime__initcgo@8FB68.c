// runtime._initcgo
void __gostk runtime__initcgo()
{
  int v0; // r10

  if ( cgo_init )
  {
    ((void (__fastcall *)(int, void (__gostk *)(), _DWORD, int))cgo_init)(v0, setg_gcc, 0, __mrc(15, 0, 13, 0, 3));
  }
}
