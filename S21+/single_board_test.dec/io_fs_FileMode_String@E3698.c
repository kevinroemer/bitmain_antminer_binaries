// io/fs.FileMode.String
string __gostk io_fs_FileMode_String(unsigned int m)
{
  int v1; // r10
  int v2; // r1
  uint8 *v3; // r1
  unsigned int v4; // r3
  int k; // r0
  unsigned int v6; // r1
  unsigned __int8 r; // r5
  int pos; // r6
  retval_7D5F8 v9; // kr00_8
  int v10; // r9
  int j; // r0
  retval_7D5F8 v12; // r6
  int v13; // r12
  string s; // [sp+4h] [bp-40h]
  string sa; // [sp+4h] [bp-40h]
  uint8 ptr[31]; // [sp+18h] [bp-2Ch] BYREF
  char v17; // [sp+37h] [bp-Dh] BYREF
  int w; // [sp+38h] [bp-Ch]
  int v19; // [sp+3Ch] [bp-8h]
  int i; // [sp+40h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ptr;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&v17 );

  v4 = m;
  k = 0;
  v6 = 0;
  while ( k < 13 )
  {
    r = aDaltldpsugct[k];
    if ( r >= 128u )
    {
      i = k;
      w = v6;
      s.str = (uint8 *)"dalTLDpSugct?";
      s.len = 13;
      v9 = runtime_decoderune(s, k);
      pos = v9.pos;
      r = v9.r;
      k = i;
      v6 = w;
      v4 = m;
    }
    else
    {
      pos = k + 1;
    }

    v10 = 1 << (31 - k);
    if ( (unsigned int)(31 - k) >= 256 )
    {
      v10 = 0;
    }

    if ( (v10 & v4) != 0 )
    {
      if ( v6 >= 32 )
      {
        runtime_panicIndex();
      }

      ptr[v6++] = r;
    }

    k = pos;
  }

  if ( !v6 )
  {
    ptr[0] = 45;
    v6 = 1;
  }

  for ( j = 0; j < 9; j = v12.pos )
  {
    LOBYTE(v12.r) = aRwxrwxrwx[j];
    if ( LOBYTE(v12.r) >= 128u )
    {
      v19 = j;
      w = v6;
      sa.str = (uint8 *)"rwxrwxrwx";
      sa.len = 9;
      v12 = runtime_decoderune(sa, j);
      j = v19;
      v6 = w;
      v4 = m;
    }
    else
    {
      v12.pos = j + 1;
    }

    v13 = 1 << (8 - j);
    if ( (unsigned int)(8 - j) >= 256 )
    {
      v13 = 0;
    }

    if ( (v13 & v4) != 0 )
    {
      if ( v6 >= 32 )
      {
        runtime_panicIndex();
      }

      ptr[v6] = v12.r;
    }
    else
    {
      if ( v6 >= 32 )
      {
        runtime_panicIndex();
      }

      ptr[v6] = 45;
    }

    ++v6;
  }

  if ( v6 > 32 )
  {
    runtime_panicSliceAlen();
  }

  return runtime_slicebytetostring(nullptr, ptr, v6);
}
