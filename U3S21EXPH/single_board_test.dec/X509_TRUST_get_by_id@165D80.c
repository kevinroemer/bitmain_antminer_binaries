int __fastcall X509_TRUST_get_by_id(int a1)
{
  int v2; // r0
  _DWORD v3[7]; // [sp+0h] [bp-1Ch] BYREF

  if ( (unsigned int)(a1 - 1) <= 7 )
  {
    return a1 - 1;
  }

  v3[0] = a1;
  if ( !trtable )
  {
    return -1;
  }

  v2 = sk_find(trtable, (int)v3);
  if ( v2 == -1 )
  {
    return -1;
  }
  else
  {
    return v2 + 8;
  }
}
