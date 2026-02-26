unsigned __int8 **__fastcall pqueue_print(unsigned __int8 **result)
{
  unsigned __int8 *i; // r4

  for ( i = *result; i; i = *((unsigned __int8 **)i + 3) )
  {
    result = (unsigned __int8 **)printf(
                                   "item\t%02x%02x%02x%02x%02x%02x%02x%02x\n",
                                   *i,
                                   i[1],
                                   i[2],
                                   i[3],
                                   i[4],
                                   i[5],
                                   i[6],
                                   i[7]);
  }

  return result;
}
