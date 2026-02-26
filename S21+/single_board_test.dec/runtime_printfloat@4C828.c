// runtime.printfloat
void __gostk runtime_printfloat(float64 v)
{
  int v1; // r10
  int v2; // r1
  double v3; // d0
  double v4; // d1
  char *v5; // r1
  int v6; // r2
  int v7; // r3
  double v8; // d2
  int i; // r3
  int v10; // r0
  _slice_uint8 v11; // [sp+4h] [bp-1Ch]
  _BYTE v12[2]; // [sp+12h] [bp-Eh] BYREF
  char v13; // [sp+14h] [bp-Ch]
  char v14; // [sp+1Bh] [bp-5h]
  char v15; // [sp+1Ch] [bp-4h]
  char v16; // [sp+1Dh] [bp-3h]
  char v17; // [sp+1Eh] [bp-2h]
  char v18; // [sp+1Fh] [bp-1h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = v;
  if ( v == v + v )
  {
    if ( v > 0.0 )
    {
      runtime_printstring((string)(*(unsigned int *)"W\x8B0" | 0x400000000LL));
      return;
    }

    if ( v == v + v )
    {
      v4 = 1.0 - 1.0;
      if ( 1.0 - 1.0 > v )
      {
        runtime_printstring((string)(*(unsigned int *)"S\x8B0" | 0x400000000LL));
        return;
      }
    }
    else
    {
      v4 = 1.0 - 1.0;
    }
  }
  else
  {
    v4 = 1.0 - 1.0;
  }

  v5 = v12;
  do
  {
    *v5++ = 0;
  }
  while ( (int)v5 <= (int)&v18 );

  v12[0] = 43;
  if ( v4 == v )
  {
    if ( v4 > 1.0 / v )
    {
      v12[0] = 45;
    }

    v6 = 0;
  }
  else
  {
    if ( v4 > v )
    {
      v12[0] = 45;
      v3 = -v;
    }

    v6 = 0;
    while ( v3 >= 10.0 )
    {
      ++v6;
      v3 = v3 / 10.0;
    }

    while ( v3 < 1.0 )
    {
      --v6;
      v3 = v3 * 10.0;
    }

    v7 = 0;
    v8 = 5.0;
    while ( v7 < 7 )
    {
      ++v7;
      v8 = v8 / 10.0;
    }

    v3 = v8 + v3;
    if ( v3 >= 10.0 )
    {
      ++v6;
      v3 = v3 / 10.0;
    }
  }

  for ( i = 0; i < 7; ++i )
  {
    v12[i + 2] = (int)v3 + 48;
    v3 = (v3 - (double)(int)v3) * 10.0;
  }

  v12[1] = v13;
  v13 = 46;
  v14 = 101;
  v15 = 43;
  if ( v6 < 0 )
  {
    v15 = 45;
    v6 = -v6;
  }

  v16 = (char)v6 / 100 + 48;
  v10 = ((int)((unsigned __int64)(3435973837LL * v6) >> 32) >> 3) - (v6 >> 31);
  v17 = v10 - 10 * ((410 * (unsigned int)(unsigned __int8)v10) >> 12) + 48;
  v18 = v6 - 10 * v10 + 48;
  v11.array = v12;
  *(_QWORD *)&v11.len = 60129542158LL;
  runtime_gwrite(v11);
}
