int __fastcall ssl_fill_hello_random(int a1, int a2, _BYTE *a3, int a4)
{
  unsigned int v6; // r3
  time_t v7; // r0

  if ( a4 <= 3 )
  {
    return 0;
  }

  v6 = *(_DWORD *)(a1 + 260);
  if ( !a2 )
  {
    if ( ((v6 >> 5) & 1) == 0 )
    {
      return RAND_pseudo_bytes(a3, a4);
    }

LABEL_xCA:
    v7 = sub_4B444(nullptr);
    a3[3] = v7;
    *a3 = HIBYTE(v7);
    a3[1] = BYTE2(v7);
    a3[2] = BYTE1(v7);
    return RAND_pseudo_bytes(a3 + 4, a4 - 4);
  }

  if ( ((v6 >> 6) & 1) != 0 )
  {
    goto LABEL_xCA;
  }

  return RAND_pseudo_bytes(a3, a4);
}
