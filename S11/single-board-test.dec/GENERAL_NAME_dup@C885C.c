int __fastcall GENERAL_NAME_dup(int a1)
{
  return ASN1_dup(
           (int (__fastcall *)(int, _BYTE **))i2d_GENERAL_NAME,
           (int (__fastcall *)(_DWORD, _BYTE **, int))d2i_GENERAL_NAME,
           a1);
}
