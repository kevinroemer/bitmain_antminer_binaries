int __fastcall Curl_resolv_timeout(int *a1, const char *a2, int a3, _DWORD *a4, int a5)
{
  int v5; // r4
  unsigned int v6; // r0
  unsigned int v8; // r0
  unsigned int v9; // kr00_4
  signed int v10; // r0
  int v13; // [sp+Ch] [bp-140h]
  char v16; // [sp+1Fh] [bp-12Dh]
  int seconds; // [sp+24h] [bp-128h]
  __time_t v18[2]; // [sp+28h] [bp-124h] BYREF
  struct sigaction dest; // [sp+30h] [bp-11Ch] BYREF
  struct sigaction oact; // [sp+BCh] [bp-90h] BYREF

  v16 = 0;
  v13 = *a1;
  *a4 = 0;
  seconds = 0;
  if ( a5 < 0 )
  {
    return -2;
  }

  if ( *(_BYTE *)(v13 + 804) || !a5 )
  {
    return Curl_resolv(a1, a2, a3, a4);
  }

  if ( a5 < 1000 )
  {
    return -2;
  }

  if ( _sigsetjmp((struct __jmp_buf_tag *)&curl_jmpenv, 1) )
  {
    v5 = -1;
    Curl_failf(v13, "name lookup timed out");
    v6 = 0;
    goto LABEL_x94E;
  }

  sigaction(14, nullptr, &oact);
  memcpy(&dest, &oact, sizeof(dest));
  v16 = 1;
  oact.sa_handler = (__sighandler_t)alarmfunc;
  oact.sa_flags &= ~0x10000000u;
  sigaction(14, &oact, nullptr);
  curlx_sltoui();
  seconds = alarm(v8);
  v5 = Curl_resolv(a1, a2, a3, a4);
  v6 = seconds;
  if ( !seconds )
  {
LABEL_x94E:
    alarm(v6);
    if ( !v16 )
    {
      return v5;
    }
  }

  sigaction(14, &dest, nullptr);
  if ( seconds )
  {
    curlx_tvnow(v18);
    v9 = curlx_tvdiff(v18[0], v18[1], a1[83], a1[84]);
    v10 = seconds - v9 / 1000;
    if ( seconds == v9 / 1000 || v10 < 0 && seconds >= 0 )
    {
      v5 = -2;
      alarm(1u);
      Curl_failf(v13, "Previous alarm fired off!");
    }
    else
    {
      alarm(v10);
    }
  }

  return v5;
}
