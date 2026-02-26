int __fastcall Curl_readrewind(int a1)
{
  int v1; // r4
  int v2; // r1
  int (__fastcall *v4)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // r5
  int v5; // r2
  int (__fastcall *v6)(int, int, _DWORD); // r3
  int v7; // r5

  v1 = *(_DWORD *)a1;
  *(_BYTE *)(a1 + 508) = 0;
  v2 = *(_DWORD *)(v1 + 396);
  *(_DWORD *)(v1 + 304) &= ~2u;
  if ( v2 || *(_DWORD *)(v1 + 632) == 3 )
  {
    return 0;
  }

  v4 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(v1 + 400);
  if ( v4 )
  {
    v5 = v4(*(_DWORD *)(v1 + 488), 0, 0, 0, 0);
    if ( v5 )
    {
      Curl_failf(v1, "seek callback returned error %d", v5);
      return 65;
    }

    return 0;
  }

  v6 = *(int (__fastcall **)(int, int, _DWORD))(v1 + 460);
  if ( v6 )
  {
    v7 = v6(v1, 1, *(_DWORD *)(v1 + 508));
    Curl_infof(v1, "the ioctl callback returned %d\n", v7);
    if ( !v7 )
    {
      return 0;
    }

    Curl_failf(v1, "ioctl callback returned error %d", v7);
    return 65;
  }
  else
  {
    if ( *(size_t (**)(void *, size_t, size_t, FILE *))(v1 + 34496) == fread
      && fseek(*(FILE **)(v1 + 34500), *(_DWORD *)(v1 + 460), *(_DWORD *)(v1 + 460)) != -1 )
    {
      return 0;
    }

    Curl_failf(v1, "necessary data rewind wasn't possible");
    return 65;
  }
}
