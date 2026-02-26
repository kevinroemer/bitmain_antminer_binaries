__time_t __fastcall Curl_pgrsStartNow(_DWORD *a1)
{
  __time_t result; // r0
  __time_t v3; // r1
  __time_t v4[3]; // [sp+0h] [bp-Ch] BYREF

  a1[350] = 0;
  curlx_tvnow(v4);
  result = v4[0];
  v3 = v4[1];
  a1[298] &= 144u;
  a1[318] = result;
  a1[319] = v3;
  return result;
}
