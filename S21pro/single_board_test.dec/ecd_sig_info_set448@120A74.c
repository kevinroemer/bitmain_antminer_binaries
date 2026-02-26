int __fastcall ecd_sig_info_set448(int a1)
{
  X509_SIG_INFO_set(a1, 0, 1088, 224, 2);
  return 1;
}
