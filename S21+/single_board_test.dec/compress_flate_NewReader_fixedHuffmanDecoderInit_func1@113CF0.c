// compress/flate.NewReader.fixedHuffmanDecoderInit.func1
void __gostk compress_flate_NewReader_fixedHuffmanDecoderInit_func1()
{
  int v0; // r10
  int v1; // r1
  int *v2; // r1
  int i; // r0
  int j; // r0
  int k; // r0
  int m; // r0
  _slice_int lengths; // [sp+8h] [bp-490h]
  _DWORD v8[287]; // [sp+18h] [bp-480h] BYREF
  int v9; // [sp+494h] [bp-4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = v8;
  do
  {
    *v2++ = 0;
  }
  while ( (int)v2 <= (int)&v9 );

  for ( i = 0; i < 144; ++i )
  {
    v8[i] = 8;
  }

  for ( j = 144; j < 256; ++j )
  {
    v8[j] = 9;
  }

  for ( k = 256; k < 280; ++k )
  {
    v8[k] = 7;
  }

  for ( m = 280; m < 288; ++m )
  {
    v8[m] = 8;
  }

  lengths.array = v8;
  *(_QWORD *)&lengths.len = 1236950581536LL;
  compress_flate__ptr_huffmanDecoder_init(&compress_flate_fixedHuffmanDecoder, lengths);
}
