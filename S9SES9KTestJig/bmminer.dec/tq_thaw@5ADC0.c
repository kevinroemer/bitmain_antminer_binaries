void __cdecl tq_thaw(thread_q *tq)
{
  tq_freezethaw(tq, 0);
}
