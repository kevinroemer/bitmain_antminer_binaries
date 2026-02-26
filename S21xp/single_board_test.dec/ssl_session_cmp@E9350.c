int __fastcall ssl_session_cmp(_DWORD *a1, _DWORD *a2)
{
  size_t v3; // r2

  if ( *a1 == *a2 && (v3 = a1[82], v3 == a2[82]) )
  {
    return sub_162A0(a1 + 83, a2 + 83, v3);
  }
  else
  {
    return 1;
  }
}
