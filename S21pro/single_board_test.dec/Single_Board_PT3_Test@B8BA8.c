int Single_Board_PT3_Test()
{
  set_sweep_err_state(0, 1);
  bitmain_power_off();
  Single_Board_PT2_Software_Pattern_Test();
  sleep(2u);
  return run_sweep_test_after_PT2_test();
}
