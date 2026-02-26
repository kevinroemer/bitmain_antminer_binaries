void *__fastcall RECORD_LAYER_clear(_DWORD *a1)
{
  _DWORD *v2; // r0
  void *result; // r0

  v2 = a1 + 5;
  *(v2 - 3) = 240;
  v2[549] = 0;
  a1[555] = 0;
  a1[556] = 0;
  a1[557] = 0;
  a1[558] = 0;
  a1[560] = 0;
  a1[561] = 0;
  a1[562] = 0;
  a1[563] = 0;
  SSL3_BUFFER_clear();
  ssl3_release_write_buffer(*a1);
  a1[3] = 0;
  SSL3_RECORD_clear(a1 + 170);
  RECORD_LAYER_reset_read_sequence((int)a1);
  result = (void *)RECORD_LAYER_reset_write_sequence((int)a1);
  if ( a1[570] )
  {
    return DTLS_RECORD_LAYER_clear((int)a1);
  }

  return result;
}
