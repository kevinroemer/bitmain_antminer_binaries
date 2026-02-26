int __fastcall SSL_free_buffers(int a1)
{
  _DWORD *v1; // r4

  v1 = (_DWORD *)(a1 + 1616);
  if ( RECORD_LAYER_read_pending(a1 + 1616) || RECORD_LAYER_write_pending((int)v1) )
  {
    return 0;
  }

  RECORD_LAYER_release(v1);
  return 1;
}
