_DWORD *__fastcall Curl_expire_latest(_DWORD *a1, int a2)
{
  int v4; // r0
  int v5; // r3
  _DWORD *result; // r0
  int v7; // [sp+0h] [bp-Ch] BYREF
  int v8; // [sp+4h] [bp-8h]

  curlx_tvnow(&v7);
  v4 = a2 / 1000 + v7;
  v5 = v8 + 1000 * (a2 % 1000);
  if ( v5 > (int)&loc_F423E )
  {
    ++v4;
    v5 -= 1000000;
  }

  if ( !a1[8595] && !a1[8596] )
  {
    return Curl_expire(a1, a2);
  }

  v7 = v4;
  v8 = v5;
  result = (_DWORD *)curlx_tvdiff(v4, v5, a1[8595], a1[8596]);
  if ( (int)result <= 0 )
  {
    return Curl_expire(a1, a2);
  }

  return result;
}
