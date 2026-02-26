int __fastcall saving_ideal_hash_rate(int result)
{
  int v1; // [sp+4h] [bp+4h]
  _BYTE v2[4]; // [sp+Ch] [bp+Ch] BYREF
  int v3; // [sp+10h] [bp+10h] BYREF
  int v4; // [sp+14h] [bp+14h] BYREF
  int board_index_S9_Hydro; // [sp+18h] [bp+18h]
  int i; // [sp+1Ch] [bp+1Ch]

  v1 = result;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( is_S9_Hydro(result) )
      {
        board_index_S9_Hydro = get_board_index_S9_Hydro(i, &v4);
        result = getPICChainIndexOffset(board_index_S9_Hydro, &v3, v2);
        *(_DWORD *)((v3 << 7) + 27524028 + 4 * v4 + *(_DWORD *)v1 + 2) = *(_DWORD *)(v1 + 4 * (i + 90470));
      }
      else
      {
        result = is_S9i();
        if ( result )
        {
          byte_1A3FBD8[128 * i] = *(_DWORD *)(v1 + 4 * (i + 90470)) & 0xF;
          byte_1A3FBD8[128 * i + 2] = (*(int *)(v1 + 4 * (i + 90470)) >> 4) & 0xF;
          byte_1A3FBD8[128 * i + 4] = BYTE1(*(_DWORD *)(v1 + 4 * (i + 90470))) & 0xF;
          byte_1A3FBD8[128 * i + 6] = (*(int *)(v1 + 4 * (i + 90470)) >> 12) & 0xF;
        }

        else if ( *(_BYTE *)(v1 + 361944) )
        {
          result = *(_DWORD *)v1;
          *(_DWORD *)((i << 7) + 27524028 + *(_DWORD *)v1 / 4 + *(_DWORD *)v1 + 7) = *(_DWORD *)(v1 + 4 * (i + 90470));
        }
        else
        {
          *(_DWORD *)((i << 7) + 27524028 + *(_DWORD *)v1 + 2) = *(_DWORD *)(v1 + 4 * (i + 90470));
        }
      }
    }
  }

  return result;
}
