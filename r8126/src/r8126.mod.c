#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0x2abb07c0, "napi_alloc_skb" },
	{ 0xbdc83d9f, "alloc_etherdev_mqs" },
	{ 0x78de09ff, "pci_save_state" },
	{ 0x9dd4105e, "free_irq" },
	{ 0xc45d298e, "is_vmalloc_addr" },
	{ 0xf005cb14, "device_set_wakeup_enable" },
	{ 0xa7eeb160, "__skb_pad" },
	{ 0xd272d446, "rtnl_unlock" },
	{ 0xb9cd18fd, "skb_copy_bits" },
	{ 0xc368a5e1, "param_ops_uint" },
	{ 0xc368a5e1, "param_ops_ulong" },
	{ 0x092a35a2, "_copy_from_user" },
	{ 0x15733874, "pci_wake_from_d3" },
	{ 0x78de09ff, "pci_enable_device" },
	{ 0x431dfb05, "skb_put" },
	{ 0xf05e069b, "skb_tstamp_tx" },
	{ 0xd710adbf, "__kmalloc_noprof" },
	{ 0x0a289700, "netdev_sw_irq_coalesce_default_on" },
	{ 0x7851be11, "rtnl_is_locked" },
	{ 0x0a289700, "netdev_update_features" },
	{ 0x33b8f8de, "consume_skb" },
	{ 0x40a621c5, "snprintf" },
	{ 0x494c552b, "_find_first_bit" },
	{ 0x0a289700, "unregister_netdev" },
	{ 0x13520708, "dma_unmap_page_attrs" },
	{ 0x6fe9da49, "system_state" },
	{ 0x2cf3afc3, "__pci_register_driver" },
	{ 0x78de09ff, "pci_prepare_to_sleep" },
	{ 0x12ad300e, "iounmap" },
	{ 0x5a221064, "pci_disable_msi" },
	{ 0xa1ddf4ac, "pci_request_regions" },
	{ 0xa53f4e29, "memcpy" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0x8e3336dd, "enable_irq" },
	{ 0xf0cfe9d5, "pcpu_hot" },
	{ 0x4f109577, "seq_lseek" },
	{ 0xc5cb7f3b, "pci_clear_mwi" },
	{ 0x6202c06f, "__bitmap_and" },
	{ 0x772a8802, "proc_create_data" },
	{ 0xc0addcad, "netif_napi_add_weight_locked" },
	{ 0x0feb1e94, "usleep_range_state" },
	{ 0x2396f5e6, "netdev_warn" },
	{ 0x314af44c, "remove_proc_subtree" },
	{ 0x405ef832, "pci_set_power_state" },
	{ 0x7851be11, "net_ratelimit" },
	{ 0xde338d9a, "_raw_spin_lock" },
	{ 0x2d01af44, "pci_unregister_driver" },
	{ 0x2396f5e6, "netdev_err" },
	{ 0xd272d446, "__fentry__" },
	{ 0xe7f6a9a5, "pskb_expand_head" },
	{ 0x31088d36, "dev_fetch_sw_netstats" },
	{ 0x74dc5bd9, "dev_driver_string" },
	{ 0x662f5290, "dev_addr_mod" },
	{ 0xf2daaada, "proc_get_parent_data" },
	{ 0x282e1161, "eth_type_trans" },
	{ 0xcb687552, "pci_read_config_dword" },
	{ 0x5a844b26, "__x86_indirect_thunk_rax" },
	{ 0xcd79d644, "dma_map_page_attrs" },
	{ 0xd231fe56, "napi_complete_done" },
	{ 0x60391c60, "__devm_alloc_percpu" },
	{ 0xe8213e80, "_printk" },
	{ 0x6202c06f, "__bitmap_andnot" },
	{ 0x7ad5a246, "skb_checksum_help" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0x8ce83585, "queue_delayed_work_on" },
	{ 0xde338d9a, "_raw_spin_unlock_bh" },
	{ 0x6fc2ea28, "__napi_schedule" },
	{ 0x2862bcce, "pci_enable_msix_range" },
	{ 0x9479a1e8, "strnlen" },
	{ 0x0a289700, "netif_device_detach" },
	{ 0x0697a970, "pci_disable_link_state" },
	{ 0x431c3b7a, "_dev_info" },
	{ 0x0a73d25a, "napi_gro_receive" },
	{ 0x0a289700, "netif_device_attach" },
	{ 0x0c161ddc, "capable" },
	{ 0xd768f67c, "ethtool_convert_link_mode_to_legacy_u32" },
	{ 0x90a48d82, "__ubsan_handle_out_of_bounds" },
	{ 0xbd03ed67, "page_offset_base" },
	{ 0xd70733be, "sized_strscpy" },
	{ 0x78de09ff, "pci_set_mwi" },
	{ 0x45479a90, "pci_find_capability" },
	{ 0x8e3336dd, "synchronize_irq" },
	{ 0xc5cb7f3b, "pci_clear_master" },
	{ 0xb353c65d, "__dma_sync_single_for_cpu" },
	{ 0x1690648c, "byte_rev_table" },
	{ 0x2546fbf4, "pci_enable_msi" },
	{ 0x431c3b7a, "_dev_err" },
	{ 0x6a9bd73f, "init_net" },
	{ 0xcc689fae, "softnet_data" },
	{ 0x9126ce86, "request_threaded_irq" },
	{ 0xeb004fb8, "netif_set_real_num_tx_queues" },
	{ 0x476772a7, "netif_set_real_num_rx_queues" },
	{ 0x417bf248, "proc_mkdir_data" },
	{ 0xf46d5bf3, "mutex_lock" },
	{ 0x7954998b, "dma_alloc_attrs" },
	{ 0x408a6a48, "pci_read_config_word" },
	{ 0x6fc2ea28, "napi_enable" },
	{ 0xfdacb8dc, "seq_putc" },
	{ 0xc1717b37, "register_netdev" },
	{ 0x0a289700, "free_netdev" },
	{ 0xbd03ed67, "phys_base" },
	{ 0x711f0518, "dql_completed" },
	{ 0x97dd6ca9, "ioremap" },
	{ 0x86632fd6, "_find_next_bit" },
	{ 0x9f340fa0, "sysfs_create_group" },
	{ 0xfcc2e8f3, "__local_bh_enable_ip" },
	{ 0x173ec8da, "sscanf" },
	{ 0xe54e0a6b, "__fortify_panic" },
	{ 0xc5cb7f3b, "pci_restore_state" },
	{ 0x714f249e, "netif_tx_wake_queue" },
	{ 0xcfd5988e, "proc_mkdir" },
	{ 0xb5c51982, "__cpu_possible_mask" },
	{ 0x27683a56, "memset" },
	{ 0x4b1be7e9, "netif_schedule_queue" },
	{ 0xc5cb7f3b, "pci_set_master" },
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0xf296206e, "nr_cpu_ids" },
	{ 0x092a35a2, "_copy_to_user" },
	{ 0x94c9fb62, "csum_ipv6_magic" },
	{ 0x51967bdf, "__netdev_alloc_skb" },
	{ 0x7f89f020, "__netif_napi_del_locked" },
	{ 0x058c185a, "jiffies" },
	{ 0x47650a06, "dma_set_coherent_mask" },
	{ 0xcbb100f2, "sysfs_remove_group" },
	{ 0x01bbdc04, "seq_read" },
	{ 0xdd6830c7, "sprintf" },
	{ 0xbd03ed67, "vmemmap_base" },
	{ 0x82fd7238, "__ubsan_handle_shift_out_of_bounds" },
	{ 0x1cb3f009, "dma_free_attrs" },
	{ 0x02fb103c, "pci_enable_wake" },
	{ 0xb35a00ee, "crc32_le_arch" },
	{ 0xf46d5bf3, "mutex_unlock" },
	{ 0x85acaba2, "cancel_delayed_work_sync" },
	{ 0x02f9bbf0, "init_timer_key" },
	{ 0xe317daf2, "linkwatch_fire_event" },
	{ 0xd188c0bb, "pci_release_regions" },
	{ 0xcbae5412, "__const_udelay" },
	{ 0xb353c65d, "__dma_sync_single_for_device" },
	{ 0x548e065d, "pci_write_config_byte" },
	{ 0xde30998d, "seq_write" },
	{ 0x75738bed, "__warn_printk" },
	{ 0x53ab4618, "netif_carrier_off" },
	{ 0xd3981938, "seq_printf" },
	{ 0x71798f7e, "delayed_work_timer_fn" },
	{ 0xde338d9a, "_raw_spin_lock_bh" },
	{ 0x53ab4618, "netif_carrier_on" },
	{ 0x8d53e6f7, "dql_reset" },
	{ 0x5a221064, "pci_disable_msix" },
	{ 0xd272d446, "rtnl_lock" },
	{ 0xc5cb7f3b, "pci_disable_device" },
	{ 0x4bd80bc9, "single_release" },
	{ 0x47650a06, "dma_set_mask" },
	{ 0x224a53e7, "get_random_bytes" },
	{ 0x4a0aa43c, "netif_set_tso_max_size" },
	{ 0x663b928d, "ethtool_convert_legacy_u32_to_link_mode" },
	{ 0x75864f7a, "napi_schedule_prep" },
	{ 0xcfca5aaf, "napi_consume_skb" },
	{ 0xead6370d, "pci_read_config_byte" },
	{ 0xe4de56b4, "__ubsan_handle_load_invalid_value" },
	{ 0x43a349ca, "strlen" },
	{ 0x6fc2ea28, "napi_disable" },
	{ 0x8dc9a6b0, "dev_kfree_skb_any_reason" },
	{ 0xc368a5e1, "param_ops_int" },
	{ 0xa86a437a, "_dev_printk" },
	{ 0xac0bca22, "netif_set_tso_max_segs" },
	{ 0xea10ea06, "netdev_stats_to_stats64" },
	{ 0xc13d7999, "single_open" },
	{ 0x8b4aa116, "pci_write_config_word" },
	{ 0xde338d9a, "_raw_spin_unlock" },
	{ 0x03082b2d, "skb_clone_tx_timestamp" },
	{ 0xbe236dcc, "ethtool_op_get_ts_info" },
	{ 0x08aa223a, "pci_write_config_dword" },
	{ 0x2396f5e6, "netdev_info" },
	{ 0xaef1f20d, "system_wq" },
	{ 0x8e3336dd, "disable_irq" },
	{ 0xd272d446, "synchronize_net" },
	{ 0xab006604, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0x2abb07c0,
	0xbdc83d9f,
	0x78de09ff,
	0x9dd4105e,
	0xc45d298e,
	0xf005cb14,
	0xa7eeb160,
	0xd272d446,
	0xb9cd18fd,
	0xc368a5e1,
	0xc368a5e1,
	0x092a35a2,
	0x15733874,
	0x78de09ff,
	0x431dfb05,
	0xf05e069b,
	0xd710adbf,
	0x0a289700,
	0x7851be11,
	0x0a289700,
	0x33b8f8de,
	0x40a621c5,
	0x494c552b,
	0x0a289700,
	0x13520708,
	0x6fe9da49,
	0x2cf3afc3,
	0x78de09ff,
	0x12ad300e,
	0x5a221064,
	0xa1ddf4ac,
	0xa53f4e29,
	0xcb8b6ec6,
	0x8e3336dd,
	0xf0cfe9d5,
	0x4f109577,
	0xc5cb7f3b,
	0x6202c06f,
	0x772a8802,
	0xc0addcad,
	0x0feb1e94,
	0x2396f5e6,
	0x314af44c,
	0x405ef832,
	0x7851be11,
	0xde338d9a,
	0x2d01af44,
	0x2396f5e6,
	0xd272d446,
	0xe7f6a9a5,
	0x31088d36,
	0x74dc5bd9,
	0x662f5290,
	0xf2daaada,
	0x282e1161,
	0xcb687552,
	0x5a844b26,
	0xcd79d644,
	0xd231fe56,
	0x60391c60,
	0xe8213e80,
	0x6202c06f,
	0x7ad5a246,
	0xd272d446,
	0x8ce83585,
	0xde338d9a,
	0x6fc2ea28,
	0x2862bcce,
	0x9479a1e8,
	0x0a289700,
	0x0697a970,
	0x431c3b7a,
	0x0a73d25a,
	0x0a289700,
	0x0c161ddc,
	0xd768f67c,
	0x90a48d82,
	0xbd03ed67,
	0xd70733be,
	0x78de09ff,
	0x45479a90,
	0x8e3336dd,
	0xc5cb7f3b,
	0xb353c65d,
	0x1690648c,
	0x2546fbf4,
	0x431c3b7a,
	0x6a9bd73f,
	0xcc689fae,
	0x9126ce86,
	0xeb004fb8,
	0x476772a7,
	0x417bf248,
	0xf46d5bf3,
	0x7954998b,
	0x408a6a48,
	0x6fc2ea28,
	0xfdacb8dc,
	0xc1717b37,
	0x0a289700,
	0xbd03ed67,
	0x711f0518,
	0x97dd6ca9,
	0x86632fd6,
	0x9f340fa0,
	0xfcc2e8f3,
	0x173ec8da,
	0xe54e0a6b,
	0xc5cb7f3b,
	0x714f249e,
	0xcfd5988e,
	0xb5c51982,
	0x27683a56,
	0x4b1be7e9,
	0xc5cb7f3b,
	0xd272d446,
	0xf296206e,
	0x092a35a2,
	0x94c9fb62,
	0x51967bdf,
	0x7f89f020,
	0x058c185a,
	0x47650a06,
	0xcbb100f2,
	0x01bbdc04,
	0xdd6830c7,
	0xbd03ed67,
	0x82fd7238,
	0x1cb3f009,
	0x02fb103c,
	0xb35a00ee,
	0xf46d5bf3,
	0x85acaba2,
	0x02f9bbf0,
	0xe317daf2,
	0xd188c0bb,
	0xcbae5412,
	0xb353c65d,
	0x548e065d,
	0xde30998d,
	0x75738bed,
	0x53ab4618,
	0xd3981938,
	0x71798f7e,
	0xde338d9a,
	0x53ab4618,
	0x8d53e6f7,
	0x5a221064,
	0xd272d446,
	0xc5cb7f3b,
	0x4bd80bc9,
	0x47650a06,
	0x224a53e7,
	0x4a0aa43c,
	0x663b928d,
	0x75864f7a,
	0xcfca5aaf,
	0xead6370d,
	0xe4de56b4,
	0x43a349ca,
	0x6fc2ea28,
	0x8dc9a6b0,
	0xc368a5e1,
	0xa86a437a,
	0xac0bca22,
	0xea10ea06,
	0xc13d7999,
	0x8b4aa116,
	0xde338d9a,
	0x03082b2d,
	0xbe236dcc,
	0x08aa223a,
	0x2396f5e6,
	0xaef1f20d,
	0x8e3336dd,
	0xd272d446,
	0xab006604,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"napi_alloc_skb\0"
	"alloc_etherdev_mqs\0"
	"pci_save_state\0"
	"free_irq\0"
	"is_vmalloc_addr\0"
	"device_set_wakeup_enable\0"
	"__skb_pad\0"
	"rtnl_unlock\0"
	"skb_copy_bits\0"
	"param_ops_uint\0"
	"param_ops_ulong\0"
	"_copy_from_user\0"
	"pci_wake_from_d3\0"
	"pci_enable_device\0"
	"skb_put\0"
	"skb_tstamp_tx\0"
	"__kmalloc_noprof\0"
	"netdev_sw_irq_coalesce_default_on\0"
	"rtnl_is_locked\0"
	"netdev_update_features\0"
	"consume_skb\0"
	"snprintf\0"
	"_find_first_bit\0"
	"unregister_netdev\0"
	"dma_unmap_page_attrs\0"
	"system_state\0"
	"__pci_register_driver\0"
	"pci_prepare_to_sleep\0"
	"iounmap\0"
	"pci_disable_msi\0"
	"pci_request_regions\0"
	"memcpy\0"
	"kfree\0"
	"enable_irq\0"
	"pcpu_hot\0"
	"seq_lseek\0"
	"pci_clear_mwi\0"
	"__bitmap_and\0"
	"proc_create_data\0"
	"netif_napi_add_weight_locked\0"
	"usleep_range_state\0"
	"netdev_warn\0"
	"remove_proc_subtree\0"
	"pci_set_power_state\0"
	"net_ratelimit\0"
	"_raw_spin_lock\0"
	"pci_unregister_driver\0"
	"netdev_err\0"
	"__fentry__\0"
	"pskb_expand_head\0"
	"dev_fetch_sw_netstats\0"
	"dev_driver_string\0"
	"dev_addr_mod\0"
	"proc_get_parent_data\0"
	"eth_type_trans\0"
	"pci_read_config_dword\0"
	"__x86_indirect_thunk_rax\0"
	"dma_map_page_attrs\0"
	"napi_complete_done\0"
	"__devm_alloc_percpu\0"
	"_printk\0"
	"__bitmap_andnot\0"
	"skb_checksum_help\0"
	"__stack_chk_fail\0"
	"queue_delayed_work_on\0"
	"_raw_spin_unlock_bh\0"
	"__napi_schedule\0"
	"pci_enable_msix_range\0"
	"strnlen\0"
	"netif_device_detach\0"
	"pci_disable_link_state\0"
	"_dev_info\0"
	"napi_gro_receive\0"
	"netif_device_attach\0"
	"capable\0"
	"ethtool_convert_link_mode_to_legacy_u32\0"
	"__ubsan_handle_out_of_bounds\0"
	"page_offset_base\0"
	"sized_strscpy\0"
	"pci_set_mwi\0"
	"pci_find_capability\0"
	"synchronize_irq\0"
	"pci_clear_master\0"
	"__dma_sync_single_for_cpu\0"
	"byte_rev_table\0"
	"pci_enable_msi\0"
	"_dev_err\0"
	"init_net\0"
	"softnet_data\0"
	"request_threaded_irq\0"
	"netif_set_real_num_tx_queues\0"
	"netif_set_real_num_rx_queues\0"
	"proc_mkdir_data\0"
	"mutex_lock\0"
	"dma_alloc_attrs\0"
	"pci_read_config_word\0"
	"napi_enable\0"
	"seq_putc\0"
	"register_netdev\0"
	"free_netdev\0"
	"phys_base\0"
	"dql_completed\0"
	"ioremap\0"
	"_find_next_bit\0"
	"sysfs_create_group\0"
	"__local_bh_enable_ip\0"
	"sscanf\0"
	"__fortify_panic\0"
	"pci_restore_state\0"
	"netif_tx_wake_queue\0"
	"proc_mkdir\0"
	"__cpu_possible_mask\0"
	"memset\0"
	"netif_schedule_queue\0"
	"pci_set_master\0"
	"__x86_return_thunk\0"
	"nr_cpu_ids\0"
	"_copy_to_user\0"
	"csum_ipv6_magic\0"
	"__netdev_alloc_skb\0"
	"__netif_napi_del_locked\0"
	"jiffies\0"
	"dma_set_coherent_mask\0"
	"sysfs_remove_group\0"
	"seq_read\0"
	"sprintf\0"
	"vmemmap_base\0"
	"__ubsan_handle_shift_out_of_bounds\0"
	"dma_free_attrs\0"
	"pci_enable_wake\0"
	"crc32_le_arch\0"
	"mutex_unlock\0"
	"cancel_delayed_work_sync\0"
	"init_timer_key\0"
	"linkwatch_fire_event\0"
	"pci_release_regions\0"
	"__const_udelay\0"
	"__dma_sync_single_for_device\0"
	"pci_write_config_byte\0"
	"seq_write\0"
	"__warn_printk\0"
	"netif_carrier_off\0"
	"seq_printf\0"
	"delayed_work_timer_fn\0"
	"_raw_spin_lock_bh\0"
	"netif_carrier_on\0"
	"dql_reset\0"
	"pci_disable_msix\0"
	"rtnl_lock\0"
	"pci_disable_device\0"
	"single_release\0"
	"dma_set_mask\0"
	"get_random_bytes\0"
	"netif_set_tso_max_size\0"
	"ethtool_convert_legacy_u32_to_link_mode\0"
	"napi_schedule_prep\0"
	"napi_consume_skb\0"
	"pci_read_config_byte\0"
	"__ubsan_handle_load_invalid_value\0"
	"strlen\0"
	"napi_disable\0"
	"dev_kfree_skb_any_reason\0"
	"param_ops_int\0"
	"_dev_printk\0"
	"netif_set_tso_max_segs\0"
	"netdev_stats_to_stats64\0"
	"single_open\0"
	"pci_write_config_word\0"
	"_raw_spin_unlock\0"
	"skb_clone_tx_timestamp\0"
	"ethtool_op_get_ts_info\0"
	"pci_write_config_dword\0"
	"netdev_info\0"
	"system_wq\0"
	"disable_irq\0"
	"synchronize_net\0"
	"module_layout\0"
;

MODULE_INFO(depends, "");

MODULE_ALIAS("pci:v000010ECd00008126sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000010ECd00005000sv*sd*bc*sc*i*");

MODULE_INFO(srcversion, "EEC5ABE7EDFA202529F46DC");
