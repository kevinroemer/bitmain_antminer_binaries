int __fastcall v9_check_nonce(unsigned __int8 a1, unsigned __int8 *a2)
{
  unsigned int v2; // r0
  int v4; // r3
  int v5; // r3
  int v9; // [sp+10h] [bp+8h]
  unsigned int v10; // [sp+18h] [bp+10h]
  unsigned int v11; // [sp+20h] [bp+18h]
  unsigned int v12; // [sp+24h] [bp+1Ch]

  v10 = _byteswap_ulong(*(_DWORD *)a2);
  v2 = *a2 / (unsigned int)gChain_Asic_Interval;
  v12 = a2[3] & 0x3F;
  v11 = a2[4] & 0x7F;
  if ( v2 > 44 )
  {
    return 0;
  }

  v4 = a2[3] & 0x3F;
  if ( v12 <= 49 )
  {
    v5 = a2[4] & 0x7F;
    if ( dword_1455F8 > v11 )
    {
      v9 = *((_DWORD *)&cgpu + v2 + 16427) + 116 * (v12 * dword_1455F8 + v11);
      if ( v10 == *(_DWORD *)(v9 + 4) )
      {
        if ( *(_DWORD *)(v9 + 4 * (a1 + 12) + 4) )
        {
          ++gRepeated_Nonce_Id[a1];
          ++*(_DWORD *)(v9 + 4 * (a1 + 12) + 4);
        }
        else
        {
          ++*(_DWORD *)(v9 + 4 * (a1 + 12) + 4);
          ++gValid_Nonce_Num[a1];
          ++gAsic_Core_Nonce_Num[128 * ((a1 << 7) + v2) + v12];
        }
      }

      return 0;
    }
    else
    {
      printf("%s: received work_id = %02d nonce. error!!!\t", "v9_check_nonce", v11);
      printf(",received data is : 0x%02x%02x%02x%02x%02x\n", *a2, a2[1], a2[2], a2[3], a2[4]);
      return -1;
    }
  }
  else
  {
    printf("%s: received core%02d nonce. error!!!\t", "v9_check_nonce", v12);
    printf(",received data is : 0x%02x%02x%02x%02x%02x\n", *a2, a2[1], a2[2], a2[3], a2[4]);
    return -1;
  }
}
