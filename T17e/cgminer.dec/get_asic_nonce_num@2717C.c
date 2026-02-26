int __cdecl get_asic_nonce_num(int chain, int asic, int timeslice)
{
  int nonce; // [sp+14h] [bp-10h]
  int index; // [sp+18h] [bp-Ch]
  int i; // [sp+1Ch] [bp-8h]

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

    nonce += LODWORD(nonce_num[chain][asic][index]);
  }

  return nonce;
}
