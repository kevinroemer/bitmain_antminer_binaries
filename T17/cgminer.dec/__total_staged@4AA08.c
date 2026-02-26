unsigned int _total_staged()
{
  if ( staged_work )
  {
    return staged_work->hh.tbl->num_items;
  }
  else
  {
    return 0;
  }
}
