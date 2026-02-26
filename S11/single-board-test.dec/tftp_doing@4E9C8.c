int __fastcall tftp_doing(int *a1, _BYTE *a2)
{
  int result; // r0
  int v5; // r5
  __time_t v6[3]; // [sp+0h] [bp-Ch] BYREF

  result = tftp_multi_statemach(a1, a2);
  if ( !*a2 && !result )
  {
    if ( Curl_pgrsUpdate(a1) )
    {
      return 42;
    }
    else
    {
      v5 = *a1;
      curlx_tvnow(v6);
      return Curl_speedcheck(v5, v6[0], v6[1]);
    }
  }

  return result;
}
