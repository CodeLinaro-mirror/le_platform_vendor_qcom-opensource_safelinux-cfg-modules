/* SPDX-License-Identifier: GPL-2.0-only */
/*
 * Copyright (c) Qualcomm Technologies, Inc. and/or its subsidiaries.
 */

#undef TRACE_SYSTEM
#define TRACE_SYSTEM safelinux

#if !defined(TRACE_SAFELINUX_MODULES) || defined(TRACE_HEADER_MULTI_READ)
#define TRACE_SAFELINUX_MODULES
#include <linux/tracepoint.h>

#if defined(TRACE_SAFELINUX_COMMON)
TRACE_EVENT(kiumd_smmuv2_write_context_bank_start,

	TP_PROTO(int idx, int cbndx, int cbar),

	TP_ARGS(idx, cbndx, cbar),

	TP_STRUCT__entry(
		__field(int, idx)
		__field(int, cbndx)
		__field(int, cbar)
	),

	TP_fast_assign(
		__entry->idx = idx;
		__entry->cbndx = cbndx;
		__entry->cbar = cbar;
	),

	TP_printk("idx=%d, cbndx=%d, cbar=%d", __entry->idx, __entry->cbndx, __entry->cbar)
);

TRACE_EVENT(kiumd_smmuv2_write_context_bank_end,

	TP_PROTO(int idx),

	TP_ARGS(idx),

	TP_STRUCT__entry(
		__field(int, idx)
	),

	TP_fast_assign(
		__entry->idx = idx;
	),

	TP_printk("idx=%d", __entry->idx)
);

TRACE_EVENT(kiumd_io_pgtable_hyp_assign_page_start,

	TP_PROTO(u32 *vmid, u64 page, u32 nr_acl_entries),

	TP_ARGS(vmid, page, nr_acl_entries),

	TP_STRUCT__entry(
		__dynamic_array(u32, vmid_arr, nr_acl_entries)
		__field(u32, page)
		__field(u32, nr_acl_entries)
	),

	TP_fast_assign(
		unsigned int i;
		u32 *vmid_ptr = __get_dynamic_array(vmid_arr);

		__entry->page = page;
		__entry->nr_acl_entries = nr_acl_entries;
		for (i = 0; i < __entry->nr_acl_entries; i++)
			vmid_ptr[i] = vmid[i];
	),

	TP_printk("vmid=%s, page=%u, nr_acl_entries=%d",
		  __print_array(__get_dynamic_array(vmid_arr),
		  __entry->nr_acl_entries, sizeof(u32)), __entry->page,
		  __entry->nr_acl_entries)
);

TRACE_EVENT(kiumd_io_pgtable_hyp_assign_page_end,

	TP_PROTO(u64 page, u32 nr_acl_entries),

	TP_ARGS(page, nr_acl_entries),

	TP_STRUCT__entry(
		__field(u32, page)
		__field(u32, nr_acl_entries)
	),

	TP_fast_assign(
		__entry->page = page;
		__entry->nr_acl_entries = nr_acl_entries;
	),

	TP_printk("page=%u, nr_acl_entries=%d", __entry->page, __entry->nr_acl_entries)
);

TRACE_EVENT(kiumd_io_pgtable_hyp_unassign_page_start,

	TP_PROTO(u32 *vmid, u64 page, u32 nr_acl_entries),

	TP_ARGS(vmid, page, nr_acl_entries),

	TP_STRUCT__entry(
		__dynamic_array(u32, vmid_arr, nr_acl_entries)
		__field(u32, page)
		__field(u32, nr_acl_entries)
	),

	TP_fast_assign(
		unsigned int i;
		u32 *vmid_ptr = __get_dynamic_array(vmid_arr);

		__entry->page = page;
		__entry->nr_acl_entries = nr_acl_entries;
		for (i = 0; i < __entry->nr_acl_entries; i++)
			vmid_ptr[i] = vmid[i];
	),

	TP_printk("vmid=%s, page=%u, nr_acl_entries=%d",
		  __print_array(__get_dynamic_array(vmid_arr),
		  __entry->nr_acl_entries, sizeof(u32)), __entry->page,
		  __entry->nr_acl_entries)
);

TRACE_EVENT(kiumd_io_pgtable_hyp_unassign_page_end,

	TP_PROTO(u64 page, u32 nr_acl_entries),

	TP_ARGS(page, nr_acl_entries),

	TP_STRUCT__entry(
		__field(u32, page)
		__field(u32, nr_acl_entries)
	),

	TP_fast_assign(
		__entry->page = page;
		__entry->nr_acl_entries = nr_acl_entries;
	),

	TP_printk("page=%u, nr_acl_entries=%d", __entry->page, __entry->nr_acl_entries)
);

TRACE_EVENT(kiumd_hyp_unassign_sg_start,

	TP_PROTO(struct sg_table *sgt),

	TP_ARGS(sgt),

	TP_STRUCT__entry(
		__field(unsigned int, nents)
	),

	TP_fast_assign(
		__entry->nents = sgt->nents;
	),

	TP_printk("nents=%d", __entry->nents)
);

TRACE_EVENT(kiumd_hyp_unassign_sg_end,

	TP_PROTO(struct sg_table *sgt),

	TP_ARGS(sgt),

	TP_STRUCT__entry(
		__field(unsigned int, nents)
	),

	TP_fast_assign(
		__entry->nents = sgt->nents;
	),

	TP_printk("nents=%d", __entry->nents)
);

TRACE_EVENT(kiumd_hyp_assign_sg_start,

	TP_PROTO(struct sg_table *sgt),

	TP_ARGS(sgt),

	TP_STRUCT__entry(
		__field(unsigned int, nents)
	),

	TP_fast_assign(
		__entry->nents = sgt->nents;
	),

	TP_printk("nents=%d", __entry->nents)
);

TRACE_EVENT(kiumd_hyp_assign_sg_end,

	TP_PROTO(struct sg_table *sgt),

	TP_ARGS(sgt),

	TP_STRUCT__entry(
		__field(unsigned int, nents)
	),

	TP_fast_assign(
		__entry->nents = sgt->nents;
	),

	TP_printk("nents=%d", __entry->nents)
);

#else    // TRACE_SAFELINUX_COMMON

TRACE_EVENT(kiumd_perprocess_pt_alloc_start,

	TP_PROTO(int vfio_fd),

	TP_ARGS(vfio_fd),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
	),

	TP_printk("vfio_fd=%d", __entry->vfio_fd)
);

TRACE_EVENT(kiumd_perprocess_pt_alloc_end,

	TP_PROTO(int vfio_fd, long pgtbl_ops_ptr, __u64 ttbr0, __u16 asid),

	TP_ARGS(vfio_fd, pgtbl_ops_ptr, ttbr0, asid),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
		__field(long, pgtbl_ops_ptr)
		__field(__u64, ttbr0)
		__field(__u16, asid)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
		__entry->pgtbl_ops_ptr = pgtbl_ops_ptr;
		__entry->ttbr0 = ttbr0;
		__entry->asid = asid;
	),

	TP_printk("vfio_fd=%d, pgtbl_ops_ptr=0x%lx, ttbr0=0x%llx, asid=%u",
		  __entry->vfio_fd, __entry->pgtbl_ops_ptr, __entry->ttbr0,
		  __entry->asid)
);

TRACE_EVENT(kiumd_global_pgtble_set_start,

	TP_PROTO(int vfio_fd),

	TP_ARGS(vfio_fd),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
	),

	TP_printk("vfio_fd=%d", __entry->vfio_fd)
);

TRACE_EVENT(kiumd_global_pgtble_set_end,

	TP_PROTO(int vfio_fd),

	TP_ARGS(vfio_fd),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
	),

	TP_printk("vfio_fd=%d", __entry->vfio_fd)
);

TRACE_EVENT(kiumd_perprocess_pgtble_set_start,

	TP_PROTO(int vfio_fd, long pgtbl_ops_ptr, __u64 ttbr0, __u16 asid),

	TP_ARGS(vfio_fd, pgtbl_ops_ptr, ttbr0, asid),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
		__field(long, pgtbl_ops_ptr)
		__field(__u64, ttbr0)
		__field(__u16, asid)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
		__entry->pgtbl_ops_ptr = pgtbl_ops_ptr;
		__entry->ttbr0 = ttbr0;
		__entry->asid = asid;
	),

	TP_printk("vfio_fd=%d, pgtbl_ops_ptr=0x%lx, ttbr0=0x%llx, asid=%u",
		  __entry->vfio_fd, __entry->pgtbl_ops_ptr, __entry->ttbr0,
		  __entry->asid)
);

TRACE_EVENT(kiumd_perprocess_pgtble_set_end,

	TP_PROTO(int vfio_fd),

	TP_ARGS(vfio_fd),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
	),

	TP_printk("vfio_fd=%d", __entry->vfio_fd)
);

TRACE_EVENT(kiumd_perprocess_pgtble_free_start,

	TP_PROTO(int vfio_fd, long pgtbl_ops_ptr, __u64 ttbr0, __u16 asid),

	TP_ARGS(vfio_fd, pgtbl_ops_ptr, ttbr0, asid),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
		__field(long, pgtbl_ops_ptr)
		__field(__u64, ttbr0)
		__field(__u16, asid)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
		__entry->pgtbl_ops_ptr = pgtbl_ops_ptr;
		__entry->ttbr0 = ttbr0;
		__entry->asid = asid;
	),

	TP_printk("vfio_fd=%d, pgtbl_ops_ptr=0x%lx, ttbr0=0x%llx, asid=%u",
		  __entry->vfio_fd, __entry->pgtbl_ops_ptr, __entry->ttbr0,
		  __entry->asid)
);

TRACE_EVENT(kiumd_perprocess_pgtble_free_end,

	TP_PROTO(int vfio_fd),

	TP_ARGS(vfio_fd),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
	),

	TP_printk("vfio_fd=%d", __entry->vfio_fd)
);

TRACE_EVENT(kiumd_dmabuf_custom_iova_init_start,

	TP_PROTO(int vfio_fd),

	TP_ARGS(vfio_fd),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
	),

	TP_printk("vfio_fd=%d", __entry->vfio_fd)
);

TRACE_EVENT(kiumd_dmabuf_custom_iova_init_end,

	TP_PROTO(int vfio_fd),

	TP_ARGS(vfio_fd),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
	),

	TP_printk("vfio_fd=%d", __entry->vfio_fd)
);

TRACE_EVENT(kiumd_dmabuf_vfio_map_start,

	TP_PROTO(const char *device_name, int vfio_fd, int dma_buf_fd, int dma_attr,
		int dma_direction, int ptselect, int is_iova_zero, u64 size, void *kiumd_ctx),

	TP_ARGS(device_name, vfio_fd, dma_buf_fd, dma_attr, dma_direction, ptselect,
		is_iova_zero, size, kiumd_ctx),

	TP_STRUCT__entry(
		__string(str, device_name)
		__field(int, vfio_fd)
		__field(int, dma_buf_fd)
		__field(int, dma_attr)
		__field(int, dma_direction)
		__field(int, ptselect)
		__field(int, is_iova_zero)
		__field(u64, size)
		__field(void*, kiumd_ctx)
	),

	TP_fast_assign(
		__assign_str(str, device_name);
		__entry->vfio_fd = vfio_fd;
		__entry->dma_buf_fd = dma_buf_fd;
		__entry->dma_attr = dma_attr;
		__entry->dma_direction = dma_direction;
		__entry->ptselect = ptselect;
		__entry->is_iova_zero = is_iova_zero;
		__entry->size = size;
		__entry->kiumd_ctx = kiumd_ctx;
	),

	TP_printk("device_name=%s, vfio_fd=%d, dma_buf_fd=%d, dma_attr=%d, dma_direction=%d, ptselect=%d, is_iova_zero=%d, size=%llu, kiumd_ctx=%p",
		   __get_str(str), __entry->vfio_fd, __entry->dma_buf_fd, __entry->dma_attr,
		   __entry->dma_direction, __entry->ptselect, __entry->is_iova_zero,
		   __entry->size, __entry->kiumd_ctx)
);

TRACE_EVENT(kiumd_dmabuf_vfio_map_end,

	TP_PROTO(int vfio_fd, int id, unsigned long dma_addr),

	TP_ARGS(vfio_fd, id, dma_addr),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
		__field(int, id)
		__field(unsigned long, dma_addr)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
		__entry->id = id;
		__entry->dma_addr = dma_addr;
	),

	TP_printk("vfio_fd=%d,id=%d, dma_addr=0x%lx", __entry->vfio_fd,
		   __entry->id, __entry->dma_addr)
);

TRACE_EVENT(kiumd_dmabuf_map_debug,

	TP_PROTO(const char *device_name, int dma_buf_fd, u64 size, int is_priv_map,
		 int is_fixed_map, int is_ctrl_fixed_map, int is_iova_zero),

	TP_ARGS(device_name, dma_buf_fd, size, is_priv_map, is_fixed_map,
		is_ctrl_fixed_map, is_iova_zero),

	TP_STRUCT__entry(
		__string(str, device_name)
		__field(int, dma_buf_fd)
		__field(u64, size)
		__field(int, is_priv_map)
		__field(int, is_fixed_map)
		__field(int, is_ctrl_fixed_map)
		__field(int, is_iova_zero)
	),

	TP_fast_assign(
		__assign_str(str, device_name);
		__entry->dma_buf_fd = dma_buf_fd;
		__entry->size = size;
		__entry->is_priv_map = is_priv_map;
		__entry->is_fixed_map = is_fixed_map;
		__entry->is_ctrl_fixed_map = is_ctrl_fixed_map;
		__entry->is_iova_zero = is_iova_zero;
	),

	TP_printk("dev=%s fd=%d size=%llu priv=%d fixed=%d ctrl_fixed=%d zero=%d",
		   __get_str(str), __entry->dma_buf_fd, __entry->size,
		   __entry->is_priv_map, __entry->is_fixed_map,
		   __entry->is_ctrl_fixed_map, __entry->is_iova_zero)
);

TRACE_EVENT(kiumd_dmabuf_map_addr_debug,

	TP_PROTO(const char *device_name, int vfio_fd, int id, unsigned long dma_addr),

	TP_ARGS(device_name, vfio_fd, id, dma_addr),

	TP_STRUCT__entry(
		__string(str, device_name)
		__field(int, vfio_fd)
		__field(int, id)
		__field(unsigned long, dma_addr)
	),

	TP_fast_assign(
		__assign_str(str, device_name);
		__entry->vfio_fd = vfio_fd;
		__entry->id = id;
		__entry->dma_addr = dma_addr;
	),

	TP_printk("dev=%s vfio_fd=%d id=%d dma_addr=0x%lx", __get_str(str),
		   __entry->vfio_fd, __entry->id, __entry->dma_addr)
);

TRACE_EVENT(kiumd_dmabuf_unmap_debug,

	TP_PROTO(const char *device_name, int id, u64 size, unsigned long fixed_iova,
		 int is_priv_map, int is_fixed_map, int is_ctrl_fixed_map,
		 int is_iova_zero, int is_kgsl_map, int is_kgsl_ctx),

	TP_ARGS(device_name, id, size, fixed_iova, is_priv_map, is_fixed_map,
		is_ctrl_fixed_map, is_iova_zero, is_kgsl_map, is_kgsl_ctx),

	TP_STRUCT__entry(
		__string(str, device_name)
		__field(int, id)
		__field(u64, size)
		__field(unsigned long, fixed_iova)
		__field(int, is_priv_map)
		__field(int, is_fixed_map)
		__field(int, is_ctrl_fixed_map)
		__field(int, is_iova_zero)
		__field(int, is_kgsl_map)
		__field(int, is_kgsl_ctx)
	),

	TP_fast_assign(
		__assign_str(str, device_name);
		__entry->id = id;
		__entry->size = size;
		__entry->fixed_iova = fixed_iova;
		__entry->is_priv_map = is_priv_map;
		__entry->is_fixed_map = is_fixed_map;
		__entry->is_ctrl_fixed_map = is_ctrl_fixed_map;
		__entry->is_iova_zero = is_iova_zero;
		__entry->is_kgsl_map = is_kgsl_map;
		__entry->is_kgsl_ctx = is_kgsl_ctx;
	),

	TP_printk("dev=%s id=%d size=%llu fixed_iova=0x%lx priv=%d fixed=%d ctrl_fixed=%d zero=%d kgsl_map=%d kgsl_ctx=%d",
		   __get_str(str), __entry->id, __entry->size, __entry->fixed_iova,
		   __entry->is_priv_map, __entry->is_fixed_map,
		   __entry->is_ctrl_fixed_map, __entry->is_iova_zero,
		   __entry->is_kgsl_map, __entry->is_kgsl_ctx)
);

TRACE_EVENT(kiumd_dmabuf_vfio_unmap_start,

	TP_PROTO(const char *device_name, int id, unsigned long dma_addr),

	TP_ARGS(device_name, id, dma_addr),

	TP_STRUCT__entry(
		__string(str, device_name)
		__field(int, id)
		__field(unsigned long, dma_addr)
	),

	TP_fast_assign(
		__assign_str(str, device_name);
		__entry->id = id;
		__entry->dma_addr = dma_addr;
	),

	TP_printk("device_name=%s, map_id=%d, dma_addr=0x%lx",
		   __get_str(str), __entry->id, __entry->dma_addr)
);

TRACE_EVENT(kiumd_dmabuf_vfio_unmap_end,

	TP_PROTO(const char *device_name, int id, unsigned long dma_addr),

	TP_ARGS(device_name, id, dma_addr),

	TP_STRUCT__entry(
		__string(str, device_name)
		__field(int, id)
		__field(unsigned long, dma_addr)
	),

	TP_fast_assign(
		__assign_str(str, device_name);
		__entry->id = id;
		__entry->dma_addr = dma_addr;
	),

	TP_printk("device_name=%s, map_id=%d, dma_addr=0x%lx",
		   __get_str(str), __entry->id, __entry->dma_addr)
);

TRACE_EVENT(kiumd_iova_ctrl_start,

	TP_PROTO(int vfio_fd, int iova_flag, unsigned long iova),

	TP_ARGS(vfio_fd, iova_flag, iova),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
		__field(int, iova_flag)
		__field(unsigned long, iova)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
		__entry->iova_flag = iova_flag;
		__entry->iova = iova;
	),

	TP_printk("vfio_fd=%d, iova_flag=%d, iova=0x%lx", __entry->vfio_fd,
		  __entry->iova_flag, __entry->iova)
);

TRACE_EVENT(kiumd_iova_ctrl_end,

	TP_PROTO(int vfio_fd),

	TP_ARGS(vfio_fd),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
	),

	TP_printk("vfio_fd=%d", __entry->vfio_fd)
);

TRACE_EVENT(kiumd_fd_dmabuf_handler_start,

	TP_PROTO(int handle, int dma_buf_fd),

	TP_ARGS(handle, dma_buf_fd),

	TP_STRUCT__entry(
		__field(int, handle)
		__field(int, dma_buf_fd)
	),

	TP_fast_assign(
		__entry->handle = handle;
		__entry->dma_buf_fd = dma_buf_fd;
	),

	TP_printk("handle=%d, dma_buf_fd=%d", __entry->handle, __entry->dma_buf_fd)
);

TRACE_EVENT(kiumd_fd_dmabuf_handler_fd_to_handle,

	TP_PROTO(int dma_buf_fd, int handle, int handle_refcount),

	TP_ARGS(dma_buf_fd, handle, handle_refcount),

	TP_STRUCT__entry(
		__field(int, dma_buf_fd)
		__field(int, handle)
		__field(int, handle_refcount)
	),

	TP_fast_assign(
		__entry->dma_buf_fd = dma_buf_fd;
		__entry->handle = handle;
		__entry->handle_refcount = handle_refcount;
	),

	TP_printk("dma_buf_fd=%d, handle=%d, handle_refcount=%d",
		__entry->dma_buf_fd, __entry->handle, __entry->handle_refcount)
);

TRACE_EVENT(kiumd_fd_dmabuf_handler_handle_to_fd,

	TP_PROTO(int handle, int dma_buf_fd, int handle_refcount),

	TP_ARGS(handle, dma_buf_fd, handle_refcount),

	TP_STRUCT__entry(
		__field(int, handle)
		__field(int, dma_buf_fd)
		__field(int, handle_refcount)
	),

	TP_fast_assign(
		__entry->handle = handle;
		__entry->dma_buf_fd = dma_buf_fd;
		__entry->handle_refcount = handle_refcount;
	),

	TP_printk("handle=%d, dma_buf_fd=%d, handle_refcount=%d",
		__entry->handle, __entry->dma_buf_fd, __entry->handle_refcount)
);

TRACE_EVENT(kiumd_fd_dmabuf_handler_end,

	TP_PROTO(int handle, int dma_buf_fd, int ret),

	TP_ARGS(handle, dma_buf_fd, ret),

	TP_STRUCT__entry(
		__field(int, handle)
		__field(int, dma_buf_fd)
		__field(int, ret)
	),

	TP_fast_assign(
		__entry->handle = handle;
		__entry->dma_buf_fd = dma_buf_fd;
		__entry->ret = ret;
	),

	TP_printk("handle=%d, dma_buf_fd=%d, ret=%d", __entry->handle,
					__entry->dma_buf_fd, __entry->ret)
);

TRACE_EVENT(kiumd_dmabuf_vfio_secure_map_start,

	TP_PROTO(int vfio_fd, int dma_buf_fd, size_t size),

	TP_ARGS(vfio_fd, dma_buf_fd, size),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
		__field(int, dma_buf_fd)
		__field(int, size)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
		__entry->dma_buf_fd = dma_buf_fd;
		__entry->size = size;
	),

	TP_printk("vfio_fd=%d, dma_buf_fd=%d, size=%d", __entry->vfio_fd,
		  __entry->dma_buf_fd, __entry->size)
);

TRACE_EVENT(kiumd_dmabuf_vfio_secure_map_end,

	TP_PROTO(int vfio_fd, int id, unsigned long dma_addr),

	TP_ARGS(vfio_fd, id, dma_addr),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
		__field(int, id)
		__field(unsigned long, dma_addr)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
		__entry->id = id;
		__entry->dma_addr = dma_addr;
	),

	TP_printk("vfio_fd=%d, id=%d, dma_addr=0x%lx", __entry->vfio_fd, __entry->id,
		  __entry->dma_addr)
);

TRACE_EVENT(kiumd_dmabuf_vfio_secure_unmap_start,

	TP_PROTO(int vfio_fd, int dma_buf_fd, int ptselect, unsigned long dma_addr, int id),

	TP_ARGS(vfio_fd, dma_buf_fd, ptselect, dma_addr, id),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
		__field(int, dma_buf_fd)
		__field(int, ptselect)
		__field(unsigned long, dma_addr)
		__field(int, id)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
		__entry->dma_buf_fd = dma_buf_fd;
		__entry->ptselect = ptselect;
		__entry->dma_addr = dma_addr;
		__entry->id = id;
	),

	TP_printk("vfio_fd=%d, dma_buf_fd=%d, ptselect=%d, dma_addr=0x%lx, id=%d",
		  __entry->vfio_fd, __entry->dma_buf_fd, __entry->ptselect, __entry->dma_addr,
		  __entry->id)
);

TRACE_EVENT(kiumd_dmabuf_vfio_secure_unmap_end,

	TP_PROTO(int vfio_fd, int dma_buf_fd),

	TP_ARGS(vfio_fd, dma_buf_fd),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
		__field(int, dma_buf_fd)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
		__entry->dma_buf_fd = dma_buf_fd;
	),

	TP_printk("vfio_fd=%d, dma_buf_fd=%d", __entry->vfio_fd, __entry->dma_buf_fd)
);

TRACE_EVENT(kiumd_mmio_smmu_map_start,

	TP_PROTO(int vfio_fd, __u8 fixed_iova, __u64 iova),

	TP_ARGS(vfio_fd, fixed_iova, iova),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
		__field(__u8, fixed_iova)
		__field(__u64, iova)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
		__entry->fixed_iova = fixed_iova;
		__entry->iova = iova;
	),

	TP_printk("vfio_fd=%d, fixed_iova=%u, iova=0x%llx", __entry->vfio_fd,
		  __entry->fixed_iova, __entry->iova)
);

TRACE_EVENT(kiumd_mmio_smmu_map_end,

	TP_PROTO(char *reg_name, int vfio_fd, int id, __u64 iova, __u64 reg_len),

	TP_ARGS(reg_name, vfio_fd, id, iova, reg_len),


	TP_STRUCT__entry(
		__string(str, reg_name)
		__field(int, vfio_fd)
		__field(int, id)
		__field(__u64, iova)
		__field(__u64, reg_len)
	),

	TP_fast_assign(
		__assign_str(str, reg_name);
		__entry->vfio_fd = vfio_fd;
		__entry->id = id;
		__entry->iova = iova;
		__entry->reg_len = reg_len;
	),

	TP_printk("reg_name=%s, vfio_fd=%d, id=%d, iova=%llx, reg_len=%llx",
		  __get_str(str), __entry->vfio_fd, __entry->id, __entry->iova,
		  __entry->reg_len)
);

TRACE_EVENT(kiumd_mmio_smmu_unmap_start,

	TP_PROTO(int id),

	TP_ARGS(id),

	TP_STRUCT__entry(
		__field(int, id)
	),

	TP_fast_assign(
		__entry->id = id;
	),

	TP_printk("map_id = %d", __entry->id)
);

TRACE_EVENT(kiumd_mmio_smmu_unmap_end,

	TP_PROTO(int id),

	TP_ARGS(id),

	TP_STRUCT__entry(
		__field(int, id)
	),

	TP_fast_assign(
		__entry->id = id;
	),

	TP_printk("map_id = %d", __entry->id)
);

TRACE_EVENT(kiumd_vfio_ctx_init_start,

	TP_PROTO(int vfio_fd),

	TP_ARGS(vfio_fd),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
	),

	TP_printk("vfio_fd=%d", __entry->vfio_fd)
);

TRACE_EVENT(kiumd_vfio_ctx_init_end,

	TP_PROTO(int vfio_fd),

	TP_ARGS(vfio_fd),

	TP_STRUCT__entry(
		__field(int, vfio_fd)
	),

	TP_fast_assign(
		__entry->vfio_fd = vfio_fd;
	),

	TP_printk("vfio_fd=%d", __entry->vfio_fd)
);


TRACE_EVENT(umd_kgsl_dmabuf_map,

	TP_PROTO(const char *dev_name,
		u64 iova,
		u64 size,
		int ptselect,
		int pt_id),

	TP_ARGS(dev_name, iova, size, ptselect, pt_id),

	TP_STRUCT__entry(
		__string(dev_name, dev_name)
		__field(u64, iova)
		__field(u64, size)
		__field(int, ptselect)
		__field(int, pt_id)
	),

	TP_fast_assign(
		__assign_str(dev_name, dev_name);
		__entry->iova = iova;
		__entry->size = size;
		__entry->ptselect = ptselect;
		__entry->pt_id = pt_id;
	),

	TP_printk("dev=%s iova=0x%llx size=0x%llx ptselect=%d pt_id=%d",
		__get_str(dev_name),
		__entry->iova,
		__entry->size,
		__entry->ptselect,
		__entry->pt_id)
);


TRACE_EVENT(umd_kgsl_dmabuf_unmap,

	TP_PROTO(const char *dev_name,
		unsigned long dma_addr,
		u64 size,
		int ptselect,
		int pt_id),

	TP_ARGS(dev_name, dma_addr, size, ptselect, pt_id),

	TP_STRUCT__entry(
		__string(dev_name, dev_name)
		__field(unsigned long, dma_addr)
		__field(u64, size)
		__field(int, ptselect)
		__field(int, pt_id)
	),

	TP_fast_assign(
		__assign_str(dev_name, dev_name);
		__entry->dma_addr = dma_addr;
		__entry->size = size;
		__entry->ptselect = ptselect;
		__entry->pt_id = pt_id;
	),

	TP_printk("dev=%s dma_addr=0x%lx size=0x%llx ptselect=%d pt_id=%d",
		__get_str(dev_name),
		__entry->dma_addr,
		__entry->size,
		__entry->ptselect,
		__entry->pt_id)
);

TRACE_EVENT(umd_kgsl_process_pt_alloc,

	TP_PROTO(const char *dev_name, int pt_id),

	TP_ARGS(dev_name, pt_id),

	TP_STRUCT__entry(
		__string(dev_name, dev_name)
		__field(int, pt_id)
	),

	TP_fast_assign(
		__assign_str(dev_name, dev_name);
		__entry->pt_id = pt_id;
	),

	TP_printk("dev=%s pt_id=%d",
		__get_str(dev_name),
		__entry->pt_id)
);

TRACE_EVENT(umd_kgsl_perprocess_pgtble_set,

	TP_PROTO(const char *dev_name, int pt_id),

	TP_ARGS(dev_name, pt_id),

	TP_STRUCT__entry(
		__string(dev_name, dev_name)
		__field(int, pt_id)
	),

	TP_fast_assign(
		__assign_str(dev_name, dev_name);
		__entry->pt_id = pt_id;
	),

	TP_printk("dev=%s pt_id=%d",
		__get_str(dev_name),
		__entry->pt_id)
);


#endif    // TRACE_SAFELINUX_COMMON

#if defined(TRACE_SAFELINUX_IOMMU_FAULTS)
TRACE_EVENT(iommu_fault,
	TP_PROTO(const char *dev_name, const char *event,
		 u64 iova, u32 fsr, u32 fsynr1, int flags),
	TP_ARGS(dev_name, event, iova, fsr, fsynr1, flags),
	TP_STRUCT__entry(
		__string(dev_name,	dev_name)
		__string(event,		event)
		__field(u64,		iova)
		__field(u32,		fsr)
		__field(u32,		fsynr1)
		__field(int,		flags)
	),
	TP_fast_assign(
		__assign_str(dev_name, dev_name);
		__assign_str(event,    event);
		__entry->iova   = iova;
		__entry->fsr    = fsr;
		__entry->fsynr1 = fsynr1;
		__entry->flags  = flags;
	),
	TP_printk("dev=%s event=%s iova=0x%llx fsr=0x%08x fsynr1=0x%08x flags=0x%x",
		  __get_str(dev_name), __get_str(event),
		  __entry->iova, __entry->fsr, __entry->fsynr1, __entry->flags)
);
#endif /* TRACE_SAFELINUX_IOMMU_FAULTS */
#endif /* TRACE_SAFELINUX_MODULES */

/* This part must be outside protection */
#undef TRACE_INCLUDE_PATH
#define TRACE_INCLUDE_PATH .
#undef TRACE_INCLUDE_FILE
#define TRACE_INCLUDE_FILE safelinux_modules_trace

#include <trace/define_trace.h>

