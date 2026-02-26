int __fastcall ftp_timeleft_accept(_DWORD *a1)
{
  int v1; // r4
  int result; // r0
  bool v4; // cc
  __time_t v5[2]; // [sp+0h] [bp-14h] BYREF
  int v6; // [sp+8h] [bp-Ch] BYREF
  int v7; // [sp+Ch] [bp-8h]

  v1 = a1[130];
  if ( v1 <= 0 )
  {
    v1 = 60000;
  }

  curlx_tvnow(v5);
  v6 = v5[0];
  v7 = v5[1];
  result = Curl_timeleft(a1, &v6, 0);
  v4 = result < 0;
  if ( result )
  {
    v4 = result < v1;
  }

  if ( !v4 )
  {
    result = v1 - curlx_tvdiff(v6, v7, a1[324], a1[325]);
    if ( !result )
    {
      return -1;
    }
  }

  return result;
}
