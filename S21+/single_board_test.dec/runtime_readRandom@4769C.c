// runtime.readRandom
int __gostk runtime_readRandom(_slice_uint8 r)
{
  int v1; // r10
  int v2; // r1
  int v3; // [sp+10h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !runtime_urandom_dev.len )
  {
    runtime_panicIndex();
  }

  runtime_open();
  if ( !r.len )
  {
    runtime_panicIndex();
  }

  runtime_read();
  runtime_closefd();
  return v3;
}
