int __fastcall BIO_asn1_set_suffix(int a1, int a2, int a3)
{
  _DWORD v4[3]; // [sp+0h] [bp-Ch] BYREF

  v4[0] = a2;
  v4[1] = a3;
  return BIO_ctrl(a1, 151, 0, (int)v4);
}
