// runtime.badsystemstack
void __gostk runtime_badsystemstack()
{
  runtime_writeErrData((uint8 *)"fatal: systemstack called from unexpected goroutine", 51);
}
