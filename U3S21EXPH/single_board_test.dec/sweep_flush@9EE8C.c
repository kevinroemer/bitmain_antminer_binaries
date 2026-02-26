int sweep_flush()
{
  char tmp42[256]; // [sp+4h] [bp+4h] BYREF
  int ret; // [sp+104h] [bp+104h]

  ret = ops.flush(&freq_matrix);
  if ( ret )
  {
    strcpy(tmp42, "Sweep Fail");
  }
  else
  {
    strcpy(tmp42, "Sweep Success");
  }

  sub_4B504(tmp42);
  if ( freq_matrix )
  {
    free(freq_matrix);
    freq_matrix = nullptr;
  }

  if ( state_matrix )
  {
    free(state_matrix);
    state_matrix = nullptr;
  }

  return ret;
}
