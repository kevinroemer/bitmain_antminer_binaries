int __fastcall X509_PURPOSE_get_by_id(int a1)
{
  int v2; // r0
  _DWORD v3[8]; // [sp+4h] [bp-20h] BYREF

  if ( (unsigned int)(a1 - 1) <= 8 )
  {
    return a1 - 1;
  }

  v3[0] = a1;
  if ( !xptable )
  {
    return -1;
  }

  v2 = sk_find(xptable, (int)v3);
  if ( v2 == -1 )
  {
    return -1;
  }
  else
  {
    return v2 + 9;
  }
}
