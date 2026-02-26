// crypto/internal/mlkem768.ringDecodeAndDecompress4
crypto_internal_mlkem768_ringElement __gostk crypto_internal_mlkem768_ringDecodeAndDecompress4(uint8 (*b)[128])
{
  int v1; // r10
  int v2; // r1
  unsigned __int16 *v3; // r1
  unsigned __int16 *v4; // r1
  int i; // r0
  int v6; // r11
  unsigned __int16 *v7; // r6
  uint8 *v8; // r5
  unsigned __int16 *v9; // r8
  unsigned __int16 *v10; // r2
  unsigned __int16 *v11; // r1
  unsigned __int16 v12; // t1
  crypto_internal_mlkem768_ringElement f; // [sp+Ch] [bp-200h] BYREF
  crypto_internal_mlkem768_ringElement result; // [sp+214h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = result;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&result[255] );

  v4 = f;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&f[255] );

  for ( i = 0; i < 256; i += 2 )
  {
    if ( (unsigned int)(i / 2) >= 128 )
    {
      runtime_panicIndex();
    }

    v6 = (*b)[0];
    v7 = &f[i];
    v8 = &(*b)[i / 2];
    v9 = &f[i + 1];
    *v7 = (((3329 * (*v8 & 0xF)) & 8) != 0) + (unsigned __int16)((3329 * (*v8 & 0xFu)) >> 4);
    *v9 = (((3329 * (*v8 >> 4)) & 8) != 0) + (unsigned __int16)((3329 * (unsigned int)(*v8 >> 4)) >> 4);
  }

  v10 = result;
  v11 = f;
  do
  {
    v12 = *v11++;
    *v10++ = v12;
  }
  while ( (int)v11 <= (int)&f[255] );

  return result;
}
