int __fastcall EVP_PKEY_set1_DH(_DWORD *a1, int a2)
{
  int v4; // r1
  int v5; // r5

  if ( DH_get0_q(a2) )
  {
    v4 = 920;
  }
  else
  {
    v4 = 28;
  }

  v5 = EVP_PKEY_assign(a1, v4, a2);
  if ( v5 )
  {
    DH_up_ref(a2);
  }

  return v5;
}
