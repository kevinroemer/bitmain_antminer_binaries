bool is_cgminer_already_started()
{
  return cnt_of_proc("cgminer") > 1;
}
