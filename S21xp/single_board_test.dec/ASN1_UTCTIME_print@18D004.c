bool __fastcall ASN1_UTCTIME_print(int a1, int *a2)
{
  return a2[1] == 23 && ASN1_TIME_print(a1, a2);
}
