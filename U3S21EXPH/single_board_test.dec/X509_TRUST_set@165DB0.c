int __fastcall X509_TRUST_set(_DWORD *a1, int a2)
{
  int v4; // r0
  int result; // r0
  _DWORD v6[7]; // [sp+8h] [bp-1Ch] BYREF

  if ( (unsigned int)(a2 - 1) > 7 && ((v6[0] = a2, !trtable) || (v4 = sk_find(trtable, (int)v6), v4 == -1) || v4 == -9) )
  {
    ERR_put_error(11, 141, 123, (int)"x509_trs.c", 171);
    return 0;
  }
  else
  {
    result = 1;
    *a1 = a2;
  }

  return result;
}
