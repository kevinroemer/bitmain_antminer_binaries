void *__fastcall HMAC(_DWORD *a1, const void *a2, size_t a3, int a4, int a5, void *a6, _DWORD *a7)
{
  void *v7; // r5
  int v12; // r0
  _DWORD *v13; // r4
  bool v14; // zf

  v7 = a6;
  if ( !a6 )
  {
    v7 = &m_12761;
  }

  v12 = HMAC_CTX_new();
  v13 = (_DWORD *)v12;
  if ( !v12 )
  {
    goto LABEL_x666;
  }

  v14 = a2 == nullptr;
  if ( !a2 )
  {
    v14 = a3 == 0;
  }

  if ( v14 )
  {
    a2 = &dummy_key_12762;
  }

  if ( HMAC_Init_ex(v12, a2, a3, a1, nullptr) && HMAC_Update(v13, a4, a5) && HMAC_Final((int)v13, (int)v7, a7) )
  {
    HMAC_CTX_free((int)v13);
    return v7;
  }
  else
  {
LABEL_x666:
    HMAC_CTX_free((int)v13);
    return nullptr;
  }
}
