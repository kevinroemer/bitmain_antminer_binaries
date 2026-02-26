int __cdecl block_sort(block *blocka, block *blockb)
{
  return blocka->block_no - blockb->block_no;
}
