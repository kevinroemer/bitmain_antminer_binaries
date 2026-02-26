_DWORD *__fastcall Curl_multi_closed(_DWORD *result, int a2)
{
  _DWORD *v2; // r5
  int v4; // r4
  void (__fastcall *v5)(_DWORD, int, int, _DWORD, _DWORD); // r12
  int v6; // [sp+Ch] [bp-8h] BYREF

  v2 = result;
  v4 = *(_DWORD *)(*result + 64);
  if ( v4 )
  {
    result = (_DWORD *)sh_getentry(v4 + 72, a2);
    if ( result )
    {
      v5 = *(void (__fastcall **)(_DWORD, int, int, _DWORD, _DWORD))(v4 + 28);
      if ( v5 )
      {
        v5(*v2, a2, 4, *(_DWORD *)(v4 + 32), result[3]);
      }

      v6 = a2;
      return (_DWORD *)Curl_hash_delete(v4 + 72, &v6, 4);
    }
  }

  return result;
}
