int __fastcall Curl_pgrsDone(int *a1)
{
  int v1; // r4
  int v2; // r5

  v1 = *a1;
  *(_DWORD *)(*a1 + 1136) = 0;
  v2 = Curl_pgrsUpdate(a1);
  if ( !v2 )
  {
    if ( (*(_DWORD *)(v1 + 1192) & 0x10) == 0 && !*(_BYTE *)(v1 + 1184) )
    {
      curl_mfprintf(*(_DWORD *)(v1 + 336), "\n");
    }

    *(_DWORD *)(v1 + 1400) = 0;
  }

  return v2;
}
