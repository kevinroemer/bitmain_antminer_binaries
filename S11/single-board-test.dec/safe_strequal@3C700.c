bool __fastcall safe_strequal(__int64 a1)
{
  bool v1; // zf

  v1 = HIDWORD(a1) == 0;
  if ( HIDWORD(a1) )
  {
    v1 = (_DWORD)a1 == 0;
  }

  if ( v1 )
  {
    return a1 == 0;
  }
  else
  {
    return Curl_raw_equal(a1, HIDWORD(a1)) != 0;
  }
}
