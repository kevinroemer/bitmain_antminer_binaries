// Alternative name is 'fpga_mem_exit'
int cleanup_module()
{
  unregister_chrdev_region(fpga_mem_num, 1);
  cdev_del(p_fpga_mem);
  kfree(p_fpga_mem);
  iounmap(base_vir_addr);
  _release_region(&iomem_resource, fpga_mem_offset_addr, 16777216);
  device_destroy(fpga_mem_class, fpga_mem_num);
  class_destroy(fpga_mem_class);
  return printk("Bye Bye fpga mem driver!\n");
}
