void single_asic_test()
{
  if ( Conf.AsicType == 1385 )
  {
    puts("\nBegin singleAsicTest_BM1385\n");
    singleAsicTest_BM1385();
  }

  else if ( Conf.AsicType - 13911 <= 1 )
  {
    puts("\nBegin singleAsicTest_BM1391\n");
    singleAsicTest_BM1391();
  }

  else if ( Conf.AsicType == 1397 )
  {
    puts("\nBegin singleAsicTest_BM1397\n");
    singleAsicTest_BM1397();
  }
  else
  {
    j_printf("Single ASIC test: Can't find ASIC type!!! AsicType = %d\n", Conf.AsicType);
  }
}
