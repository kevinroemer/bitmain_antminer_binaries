int __fastcall ssl_session_LHASH_COMP(_DWORD *a1, _DWORD *a2)
{
  size_t v3; // r2

  if ( *a1 == *a2 && (v3 = a1[17], v3 == a2[17]) )
  {
    return j_memcmp(a1 + 18, a2 + 18, v3);
  }
  else
  {
    return 1;
  }
}
