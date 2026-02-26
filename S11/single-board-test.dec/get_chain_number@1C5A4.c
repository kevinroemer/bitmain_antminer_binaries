int __fastcall get_chain_number(int a1)
{
  int i; // [sp+8h] [bp+8h]
  int v4; // [sp+Ch] [bp+Ch]

  v4 = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( i == a1 )
      {
        return v4;
      }

      ++v4;
    }
  }

  return -1;
}
