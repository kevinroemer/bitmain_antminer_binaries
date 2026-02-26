int __fastcall ssl2_part_read(int a1, int a2, int a3)
{
  int result; // r0
  int v5; // r0
  unsigned __int8 *v6; // r5
  unsigned int v7; // r3
  int v8; // r2
  signed int v9; // r2
  bool v10; // zf

  result = a3;
  if ( a3 >= 0 )
  {
    v5 = a3 + *(_DWORD *)(a1 + 68);
    *(_DWORD *)(a1 + 68) = v5;
    if ( v5 > 2 )
    {
      v6 = *(unsigned __int8 **)(*(_DWORD *)(a1 + 60) + 4);
      if ( !*v6 )
      {
        v7 = (v6[2] | (v6[1] << 8)) - 1;
        if ( v7 > 5 )
        {
          v8 = 253;
        }
        else
        {
          v8 = (int)&CSWTCH_19;
        }

        if ( v7 <= 5 )
        {
          v8 = *(_DWORD *)(v8 + 4 * v7);
        }

        ERR_put_error(20, a2, v8, "s2_pkt.c", 661);
        v9 = *(_DWORD *)(a1 + 68) - 3;
        v10 = *(_DWORD *)(a1 + 68) == 3;
        *(_DWORD *)(a1 + 68) = v9;
        if ( v9 >= 0 && !v10 )
        {
          sub_4B4EC(v6, v6 + 3, v9);
        }
      }
    }

    return 0;
  }

  return result;
}
