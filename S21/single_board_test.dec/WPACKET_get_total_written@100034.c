int __fastcall WPACKET_get_total_written(int a1, _DWORD *a2)
{
  if ( !a2 )
  {
    return 0;
  }

  *a2 = *(_DWORD *)(a1 + 12);
  return 1;
}
