int __fastcall dtls1_get_timeout(int a1, int a2)
{
  int v2; // r3
  int v5; // r3
  __time_t tv_sec; // r2
  __time_t v7; // r1
  bool v8; // zf
  __suseconds_t tv_usec; // r1
  int v10; // r0
  int v11; // r3
  int v12; // r3
  int v13; // r2
  struct timeval v15; // [sp+0h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(a1 + 92);
  if ( !*(_DWORD *)(v2 + 708) && !*(_DWORD *)(v2 + 712) )
  {
    return 0;
  }

  gettimeofday(&v15, nullptr);
  v5 = *(_DWORD *)(a1 + 92);
  tv_sec = v15.tv_sec;
  v7 = *(_DWORD *)(v5 + 708);
  v8 = v7 == v15.tv_sec;
  if ( v7 < v15.tv_sec )
  {
    goto LABEL_xD98;
  }

  tv_usec = v15.tv_usec;
  if ( v8 && *(_DWORD *)(v5 + 712) <= v15.tv_usec )
  {
    goto LABEL_xD98;
  }

  v10 = *(_DWORD *)(v5 + 708);
  v11 = *(_DWORD *)(v5 + 712);
  *(_DWORD *)a2 = v10;
  *(_DWORD *)(a2 + 4) = v11;
  v12 = *(_DWORD *)(a2 + 4) - tv_usec;
  v13 = *(_DWORD *)a2 - tv_sec;
  *(_DWORD *)a2 = v13;
  *(_DWORD *)(a2 + 4) = v12;
  if ( v12 < 0 )
  {
    *(_DWORD *)a2 = --v13;
    *(_DWORD *)(a2 + 4) = v12 + 1000000;
  }

  if ( !v13 && *(int *)(a2 + 4) <= 14999 )
  {
LABEL_xD98:
    *(_BYTE *)a2 = 0;
    *(_BYTE *)(a2 + 1) = 0;
    *(_BYTE *)(a2 + 2) = 0;
    *(_BYTE *)(a2 + 3) = 0;
    *(_BYTE *)(a2 + 4) = 0;
    *(_BYTE *)(a2 + 5) = 0;
    *(_BYTE *)(a2 + 6) = 0;
    *(_BYTE *)(a2 + 7) = 0;
  }

  return a2;
}
