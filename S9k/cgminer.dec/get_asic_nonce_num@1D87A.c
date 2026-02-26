int __cdecl get_asic_nonce_num(int chain, int asic, int timeslice)
{
  uint64_t v3; // kr00_8
  int nonce; // [sp+14h] [bp+14h]
  int index; // [sp+18h] [bp+18h]
  int i; // [sp+1Ch] [bp+1Ch]

  nonce = 0;
  for ( i = 1; i <= timeslice; ++i )
  {
    if ( nonce_times % 60 - i < 0 )
    {
      index = nonce_times % 60 - i + 60;
    }
    else
    {
      index = nonce_times % 60 - i;
    }

    v3 = nonce_num[chain][asic][index];
    nonce += LODWORD(nonce_num[chain][asic][index]);
  }

  return nonce;
}
