int sweep_exit()
{
  if ( ops.stop )
  {
    ops.stop();
  }

  return 0;
}
