int __fastcall X509_PURPOSE_set(_DWORD *a1, int a2)
{
  int v4; // r0
  int result; // r0
  _DWORD v6[8]; // [sp+Ch] [bp-20h] BYREF

  if ( (unsigned int)(a2 - 1) > 8 && ((v6[0] = a2, !xptable) || (v4 = sk_find(xptable, (int)v6), v4 == -1) || v4 == -10) )
  {
    ERR_put_error(34, 141, 146, (int)"v3_purp.c", 148);
    return 0;
  }
  else
  {
    result = 1;
    *a1 = a2;
  }

  return result;
}
