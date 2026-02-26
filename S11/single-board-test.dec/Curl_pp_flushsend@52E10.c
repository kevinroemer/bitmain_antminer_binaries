int __fastcall Curl_pp_flushsend(int a1)
{
  int v2; // r5
  int v3; // r2
  _DWORD *v5; // r4
  __time_t v6; // r1
  __time_t v7[3]; // [sp+8h] [bp-Ch] BYREF
  int v8; // [sp+14h] [bp+0h] BYREF

  v2 = Curl_write(
         *(_DWORD *)(a1 + 44),
         *(_DWORD *)(*(_DWORD *)(a1 + 44) + 340),
         *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 28) - *(_DWORD *)(a1 + 24),
         *(_DWORD *)(a1 + 24),
         &v8);
  if ( !v2 )
  {
    v3 = *(_DWORD *)(a1 + 24);
    if ( v3 == v8 )
    {
      Curl_cfree(*(void **)(a1 + 20));
      *(_DWORD *)(a1 + 20) = 0;
      *(_DWORD *)(a1 + 28) = 0;
      *(_DWORD *)(a1 + 24) = 0;
      v5 = (_DWORD *)(a1 + 32);
      curlx_tvnow(v7);
      v6 = v7[1];
      *v5 = v7[0];
      v5[1] = v6;
    }
    else
    {
      *(_DWORD *)(a1 + 24) = v3 - v8;
    }
  }

  return v2;
}
