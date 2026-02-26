unsigned int __fastcall Curl_sasl_can_authenticate(int a1, int a2)
{
  if ( *(_BYTE *)(a2 + 497) )
  {
    return 1;
  }
  else
  {
    return ((unsigned int)(*(_DWORD *)(a1 + 8) & *(_DWORD *)(a1 + 12)) >> 5) & 1;
  }
}
