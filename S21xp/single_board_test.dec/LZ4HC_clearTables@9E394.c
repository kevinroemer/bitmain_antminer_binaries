void __cdecl LZ4HC_clearTables(LZ4HC_CCtx_internal *hc4)
{
  memset(hc4, 0, 131072u);
  memset(hc4->chainTable, 255, sizeof(hc4->chainTable));
}
