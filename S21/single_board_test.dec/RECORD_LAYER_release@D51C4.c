int __fastcall RECORD_LAYER_release(_DWORD *a1)
{
  if ( a1[5] )
  {
    ssl3_release_read_buffer(*a1);
  }

  if ( a1[4] )
  {
    ssl3_release_write_buffer(*a1);
  }

  return SSL3_RECORD_release(a1 + 170, 32);
}
