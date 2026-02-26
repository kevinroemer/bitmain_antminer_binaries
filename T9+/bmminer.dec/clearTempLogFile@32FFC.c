void clearTempLogFile()
{
  FILE *v0; // r0

  v0 = fopen("/tmp/temp", "w");
  if ( v0 )
  {
    sub_A0DC(v0);
  }
}
